// 功能：实现 CoreLayerContext_SetFieldParity：设置、写入或发送数据；调用 DirectFB::ILayerContext_Real::SetFieldParity、DirectFB::ILayerContext_Requestor::SetFieldParity，操作全局量 PTR_GetPrimaryRegion_000bd958、PTR_GetPrimaryRegion_000bd8fc，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerContext_SetFieldParity
// 地址：0x3e6c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_SetFieldParity(undefined4 param_1,uint param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::SetFieldParity((uint)&local_1c);
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::SetFieldParity((ILayerContext_Requestor *)&local_1c,param_2);
  return;
}
