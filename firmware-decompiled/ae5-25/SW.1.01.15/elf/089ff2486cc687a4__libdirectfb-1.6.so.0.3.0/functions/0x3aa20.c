// 功能：功能未能确认；可见对 DirectFB::IGraphicsState_Real::TextureTriangles、DirectFB::IGraphicsState_Requestor::TextureTriangles 的调用。
// 名称：CoreGraphicsState_TextureTriangles
// 地址：0x3aa20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_TextureTriangles(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::TextureTriangles((IGraphicsState_Real *)&local_1c);
    return;
  }
  local_1c = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::TextureTriangles((IGraphicsState_Requestor *)&local_1c);
  return;
}
