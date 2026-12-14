// 功能：实现 CoreLayerContext_CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext_Real::CreateWindow、DirectFB::ILayerContext_Requestor::CreateWindow，操作全局量 PTR_GetPrimaryRegion_000bd958、PTR_GetPrimaryRegion_000bd8fc，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerContext_CreateWindow
// 地址：0x3e778
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_CreateWindow
               (undefined4 param_1,DFBWindowDescription *param_2,__DFB_CoreWindow **param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::CreateWindow((ILayerContext_Real *)&local_1c,param_2,param_3);
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::CreateWindow
            ((ILayerContext_Requestor *)&local_1c,param_2,param_3);
  return;
}
