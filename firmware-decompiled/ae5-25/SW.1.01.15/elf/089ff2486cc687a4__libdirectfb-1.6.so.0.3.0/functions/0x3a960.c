// 功能：功能未能确认；可见对 DirectFB::IGraphicsState_Real::StretchBlit、DirectFB::IGraphicsState_Requestor::StretchBlit 的调用。
// 名称：CoreGraphicsState_StretchBlit
// 地址：0x3a960
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_StretchBlit
               (undefined4 param_1,DFBRectangle *param_2,DFBRectangle *param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::StretchBlit
              ((IGraphicsState_Real *)&local_1c,param_2,param_3,param_4);
    return;
  }
  local_1c = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::StretchBlit
            ((IGraphicsState_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
