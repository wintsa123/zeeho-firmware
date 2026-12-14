// 功能：实现 CoreGraphicsState_TileBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::TileBlit、DirectFB::IGraphicsState_Requestor::TileBlit，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd6e4，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsState_TileBlit
// 地址：0x3a9bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_TileBlit
               (undefined4 param_1,DFBRectangle *param_2,DFBPoint *param_3,DFBPoint *param_4,
               uint param_5)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_1c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_24 = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::TileBlit
              ((IGraphicsState_Real *)&local_24,param_2,param_3,param_4,param_5);
    return;
  }
  local_24 = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::TileBlit
            ((IGraphicsState_Requestor *)&local_24,param_2,param_3,param_4,param_5);
  return;
}
