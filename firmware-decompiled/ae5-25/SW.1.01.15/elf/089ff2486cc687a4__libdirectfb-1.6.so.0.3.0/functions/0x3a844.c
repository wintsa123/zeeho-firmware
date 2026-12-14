// 功能：实现 CoreGraphicsState_FillSpans：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::FillSpans、DirectFB::IGraphicsState_Requestor::FillSpans，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd6e4，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsState_FillSpans
// 地址：0x3a844
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_FillSpans(undefined4 param_1,int param_2,DFBSpan *param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::FillSpans
              ((IGraphicsState_Real *)&local_1c,param_2,param_3,param_4);
    return;
  }
  local_1c = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::FillSpans
            ((IGraphicsState_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
