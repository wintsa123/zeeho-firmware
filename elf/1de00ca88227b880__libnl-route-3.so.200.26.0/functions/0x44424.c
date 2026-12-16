// 功能：实现 rtnl_class_dsmark_set_value：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_class_dsmark_set_value
// 地址：0x44424
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_class_dsmark_set_value(undefined4 param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined1 *)(iVar1 + 1) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 2;
  return 0;
}
