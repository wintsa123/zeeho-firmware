// 功能：实现 CoreLayerContext_GetPrimaryRegion：查询、读取或获取所需数据；调用 DirectFB::ILayerContext_Real::GetPrimaryRegion、DirectFB::ILayerContext_Requestor::GetPrimaryRegion，操作全局量 PTR_GetPrimaryRegion_000bd958、PTR_GetPrimaryRegion_000bd8fc，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerContext_GetPrimaryRegion
// 地址：0x3e214
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_GetPrimaryRegion
               (undefined4 param_1,__DFB_CoreLayerRegion **param_2,__DFB_CoreLayerRegion **param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::GetPrimaryRegion(SUB41(&local_1c,0),param_2);
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::GetPrimaryRegion
            ((ILayerContext_Requestor *)&local_1c,SUB41(param_2,0),param_3);
  return;
}
