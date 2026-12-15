// 功能：实现 CoreLayerRegion_GetSurface：查询、读取或获取所需数据；调用 DirectFB::ILayerRegion_Real::GetSurface、DirectFB::ILayerRegion_Requestor::GetSurface，操作全局量 PTR_GetSurface_000bd9ec、PTR_GetSurface_000bd9cc，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerRegion_GetSurface
// 地址：0x3eef0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerRegion_GetSurface(undefined4 param_1,__DFB_CoreSurface **param_2)

{
  __DFB_CoreSurface *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = (__DFB_CoreSurface *)&PTR_GetSurface_000bd9ec;
    DirectFB::ILayerRegion_Real::GetSurface(&local_1c);
    return;
  }
  local_1c = (__DFB_CoreSurface *)&PTR_GetSurface_000bd9cc;
  DirectFB::ILayerRegion_Requestor::GetSurface((ILayerRegion_Requestor *)&local_1c,param_2);
  return;
}
