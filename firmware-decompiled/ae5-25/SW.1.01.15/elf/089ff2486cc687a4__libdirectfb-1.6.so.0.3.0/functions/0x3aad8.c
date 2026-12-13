// 功能：功能未能确认；可见对 DirectFB::IGraphicsState_Real::ReleaseSource、DirectFB::IGraphicsState_Requestor::ReleaseSource 的调用。
// 名称：CoreGraphicsState_ReleaseSource
// 地址：0x3aad8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_ReleaseSource(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::ReleaseSource((IGraphicsState_Real *)&local_14);
    return;
  }
  local_14 = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::ReleaseSource((IGraphicsState_Requestor *)&local_14);
  return;
}
