// 功能：实现 CoreLayerContext_SetColorAdjustment：设置、写入或发送数据；调用 DirectFB::ILayerContext_Real::SetColorAdjustment、DirectFB::ILayerContext_Requestor::SetColorAdjustment，操作全局量 PTR_GetPrimaryRegion_000bd958、PTR_GetPrimaryRegion_000bd8fc，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerContext_SetColorAdjustment
// 地址：0x3e608
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_SetColorAdjustment(undefined4 param_1,DFBColorAdjustment *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::SetColorAdjustment((DFBColorAdjustment *)&local_1c);
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::SetColorAdjustment
            ((ILayerContext_Requestor *)&local_1c,param_2);
  return;
}
