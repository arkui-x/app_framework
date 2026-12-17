/*
 * Copyright (c) 2023-2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "platform/common/rs_system_properties.h"

#include "transaction/rs_render_service_client.h"

namespace OHOS {
namespace Rosen {
const GpuApiType RSSystemProperties::systemGpuApiType_ =
    Drawing::SystemProperties::CheckVulkanEnable() ? GpuApiType::VULKAN : GpuApiType::OPENGL;

int RSSystemProperties::GetDumpFrameNum()
{
    return 0;
}

int RSSystemProperties::GetRecordingEnabled()
{
    return 0;
}

bool RSSystemProperties::GetCacheEnabledForRotation()
{
    return {};
}

void RSSystemProperties::SetRecordingDisenabled()
{
    return;
}

std::string RSSystemProperties::GetRecordingFile()
{
    return "";
}

bool RSSystemProperties::GetUniRenderEnabled()
{
    return isUniRenderEnabled_;
}

bool RSSystemProperties::GetRenderNodeTraceEnabled()
{
    return {};
}

bool RSSystemProperties::GetAnimationTraceEnabled()
{
    return {};
}

bool RSSystemProperties::GetTestModeEnabled()
{
    return false;
}

bool RSSystemProperties::GetAnimationDelayOptimizeEnabled()
{
    return false;
}

bool RSSystemProperties::GetRSClientMultiInstanceEnabled()
{
    return true;
}

bool RSSystemProperties::GetRenderNodePurgeEnabled()
{
    return false;
}

bool RSSystemProperties::GetBackgroundRebuildEnabled()
{
    return false;
}

bool RSSystemProperties::GetDrawOpTraceEnabled()
{
    return false;
}

bool RSSystemProperties::IsSceneBoardEnabled()
{
    return {};
}

DirtyRegionDebugType RSSystemProperties::GetDirtyRegionDebugType()
{
    return {};
}

AdvancedDirtyRegionType RSSystemProperties::GetAdvancedDirtyRegionEnabled()
{
    return {};
}

PartialRenderType RSSystemProperties::GetPartialRenderEnabled()
{
    return {};
}

PartialRenderType RSSystemProperties::GetUniPartialRenderEnabled()
{
    return {};
}

bool RSSystemProperties::GetRenderNodeLazyLoadEnabled()
{
    return false;
}

bool RSSystemProperties::GetOcclusionEnabled()
{
    return {};
}

bool RSSystemProperties::GetUpdateDisplayListExtEnabled()
{
    return false;
}

std::string RSSystemProperties::GetRSEventProperty(const std::string &paraName)
{
    return {};
}

bool RSSystemProperties::GetHighContrastStatus()
{
    return {};
}

uint32_t RSSystemProperties::GetCorrectionMode()
{
    return {};
}

DumpSurfaceType RSSystemProperties::GetDumpSurfaceType()
{
    return {};
}

long long int RSSystemProperties::GetDumpSurfaceId()
{
    return {};
}

void RSSystemProperties::SetDrawTextAsBitmap(bool flag)
{
}

bool RSSystemProperties::GetDrawTextAsBitmap()
{
    return {};
}

ParallelRenderingType RSSystemProperties::GetParallelRenderingEnabled()
{
    return {};
}

HgmRefreshRates RSSystemProperties::GetHgmRefreshRatesEnabled()
{
    return {};
}

void RSSystemProperties::SetHgmRefreshRateModesEnabled(std::string param)
{
    return;
}

HgmRefreshRateModes RSSystemProperties::GetHgmRefreshRateModesEnabled()
{
    return {};
}

bool RSSystemProperties::GetHardCursorEnabled()
{
    return false;
}

bool RSSystemProperties::GetSkipForAlphaZeroEnabled()
{
    return {};
}

bool RSSystemProperties::GetSkipGeometryNotChangeEnabled()
{
    return {};
}

bool RSSystemProperties::GetAnimationCacheEnabled()
{
    return {};
}

float RSSystemProperties::GetAnimationScale()
{
    return 1.f;
}

bool RSSystemProperties::GetProxyNodeDebugEnabled()
{
    return false;
}

bool RSSystemProperties::GetCacheOptimizeRotateEnable()
{
    return false;
}

bool RSSystemProperties::GetFilterCacheEnabled()
{
    return false;
}

int RSSystemProperties::GetFilterCacheUpdateInterval()
{
    return 0;
}

int RSSystemProperties::GetFilterCacheSizeThreshold()
{
    return 0;
}

bool RSSystemProperties::GetKawaseEnabled()
{
    return false;
}

bool RSSystemProperties::GetHpsBlurEnabled()
{
    return false;
}

float RSSystemProperties::GetHpsBlurNoiseFactor()
{
    return 0.f;
}

bool RSSystemProperties::GetMESABlurFuzedEnabled()
{
    return false;
}

bool RSSystemProperties::GetForceKawaseDisabled()
{
    return false;
}

bool RSSystemProperties::GetBoolSystemProperty(const char* name, bool defaultValue)
{
    return {};
}

int RSSystemProperties::WatchSystemProperty(const char* name, OnSystemPropertyChanged func, void* context)
{
    return {};
}

int RSSystemProperties::RemoveWatchSystemProperty(const char* name, OnSystemPropertyChanged func, void* context)
{
    return {};
}

bool RSSystemProperties::GetAFBCEnabled()
{
    return {};
}

bool RSSystemProperties::GetASTCEnabled()
{
    return false;
}

bool RSSystemProperties::GetImageGpuResourceCacheEnable(int, int)
{
    return false;
}

float RSSystemProperties::GetKawaseRandomColorFactor()
{
    return 0.f;
}

bool RSSystemProperties::GetRandomColorEnabled()
{
    return false;
}

bool RSSystemProperties::GetKawaseOriginalEnabled()
{
    return false;
}

bool RSSystemProperties::GetBlurEnabled()
{
    return true;
}

bool RSSystemProperties::GetFgBlenderEnabled()
{
    return true;
}

bool RSSystemProperties::GetForegroundFilterEnabled()
{
    return true;
}


const std::vector<float>& RSSystemProperties::GetAiInvertCoef()
{
    // Configure AiInvertCoef: Low, High, Threshold, Opacity, Saturation, Filter Radius.
    std::vector<float> aiInvertCoef = {0.0, 1.0, 0.55, 0.4, 1.6, 45.0};
    return aiInvertCoef;
}

bool RSSystemProperties::GetDebugTraceEnabled()
{
    return false;
}

int RSSystemProperties::GetDebugTraceLevel()
{
    return 0;
}

bool RSSystemProperties::GetSyncTransactionEnabled()
{
    return false;
}

int RSSystemProperties::GetSyncTransactionWaitDelay()
{
    return 0;
}

bool RSSystemProperties::GetSingleFrameComposerEnabled()
{
    return false;
}

bool RSSystemProperties::GetSingleDrawableLockerEnabled()
{
    return false;
}

bool RSSystemProperties::GetSingleFrameComposerCanvasNodeEnabled()
{
    return false;
}

bool RSSystemProperties::GetDrawFilterWithoutSnapshotEnabled()
{
    return false;
}

bool RSSystemProperties::GetBlurExtraFilterEnabled()
{
    return false;
}

bool RSSystemProperties::GetDiscardCanvasBeforeFilterEnabled()
{
    return false;
}

bool RSSystemProperties::GetMaskLinearBlurEnabled(){
    return false;
}

bool RSSystemProperties::GetMotionBlurEnabled()
{
    return true;
}

bool RSSystemProperties::GetDynamicBrightnessEnabled()
{
    return true;
}

bool RSSystemProperties::GetEffectMergeEnabled()
{
    return true;
}

bool RSSystemProperties::GetDumpUICaptureEnabled()
{
    return false;
}

bool RSSystemProperties::GetDumpUIPixelmapEnabled()
{
    return false;
}

bool RSSystemProperties::GetColorPickerDumpEnabled()
{
    return false;
}

SubTreePrepareCheckType RSSystemProperties::GetSubTreePrepareCheckType()
{
    return SubTreePrepareCheckType::ENABLED;
}

bool RSSystemProperties::GetRenderParallelEnabled()
{
    return false;
}

bool RSSystemProperties::GetBatchRemovingOnRemoteDiedEnabled()
{
    return false;
}

bool RSSystemProperties::GetOptBatchRemovingOnRemoteDiedEnabled()
{
    return false;
}

std::string RSSystemProperties::GetVersionType()
{
    return "";
}

bool RSSystemProperties::GetOptimizeParentNodeRegionEnabled()
{
    return true;
}

bool RSSystemProperties::GetOptimizeHwcComposeAreaEnabled()
{
    return true;
}

bool RSSystemProperties::GetOptimizeCanvasDrawRegionEnabled()
{
    return false;
}

bool RSSystemProperties::GetLayerPartRenderEnabled()
{
    return false;
}

bool RSSystemProperties::GetLayerEnabled()
{
    return false;
}

bool RSSystemProperties::GetLayerDebugEnabled()
{
    return false;
}

bool RSSystemProperties::GetFilterCacheMemThresholdEnabled()
{
    return false;
}

bool RSSystemProperties::GetSurfaceOffscreenEnadbled()
{
    return true;
}

bool RSSystemProperties::GetNodeGroupGroupedByUIEnabled()
{
    return false;
}

bool RSSystemProperties::GetWindowKeyFrameEnabled()
{
    return true;
}

bool RSSystemProperties::GetDebugFmtTraceEnabled()
{
    return GetDebugTraceEnabled();
}

bool RSSystemProperties::GetBehindWindowFilterEnabled()
{
    return false;
}

bool RSSystemProperties::GetSubThreadControlFrameRate()
{
    return false;
}

bool RSSystemProperties::ViewDrawNodeType()
{
    return false;
}

int RSSystemProperties::GetEdrGainEnabled()
{
    return false;
}

bool RSSystemProperties::GetWideColorSpaceEnabled()
{
    return true;
}

bool RSSystemProperties::GetSupportScreenFreezeEnabled()
{
    return false;
}

bool RSSystemProperties::GetClipRRectOptimizationEnabled()
{
    return false;
}

bool RSSystemProperties::GetBgNodeReleaseEnabled()
{
    return false;
}

bool RSSystemProperties::GetTransactionDataTraceEnabled()
{
    return false;
}

bool RSSystemProperties::GetUnmarshalParallelEnabled()
{
    return false;
}

uint32_t RSSystemProperties::GetUnmarshalParallelMinDataSize()
{
    return 0;
}

bool RSSystemProperties::GetCommandLengthPrefixEnabled()
{
    return false;
}

bool RSSystemProperties::GetRebuildSceneEnabled()
{
    return true;
}

bool RSSystemProperties::IsRenderNodeRebuildEnabled()
{
    return false;
}

bool RSSystemProperties::RebuildDebugEnabled()
{
    return false;
}

bool RSSystemProperties::GetCompositeLayerEnabled()
{
    return false;
}

// The switch are for scheme debugging. After the scheme is stabilizated, the switch will be removed.
bool RSSystemProperties::GetHybridRenderCanvasEnabled()
{
    return false;
}
} // namespace Rosen
} // namespace OHOS
