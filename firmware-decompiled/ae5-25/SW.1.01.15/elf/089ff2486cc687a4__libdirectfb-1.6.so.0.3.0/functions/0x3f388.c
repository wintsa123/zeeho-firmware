// 功能：实现 CorePalette_SetEntries：设置、写入或发送数据；调用 DirectFB::IPalette_Real::SetEntries、DirectFB::IPalette_Requestor::SetEntries，操作全局量 PTR_SetEntries_000bda40、PTR_SetEntries_000bda24，根据条件分支处理，读写参数对象字段。
// 名称：CorePalette_SetEntries
// 地址：0x3f388
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CorePalette_SetEntries(undefined4 param_1,DFBColor *param_2,uint param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetEntries_000bda40;
    DirectFB::IPalette_Real::SetEntries((IPalette_Real *)&local_1c,param_2,param_3,param_4);
    return;
  }
  local_1c = &PTR_SetEntries_000bda24;
  DirectFB::IPalette_Requestor::SetEntries((IPalette_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
