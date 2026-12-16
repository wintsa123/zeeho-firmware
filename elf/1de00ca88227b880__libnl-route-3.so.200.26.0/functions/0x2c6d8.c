// 功能：实现 rtnl_u32_del_mark：处理相关业务逻辑；调用 rtnl_tc_data、nl_data_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_del_mark
// 地址：0x2c6d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_del_mark(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if ((*(int *)(iVar1 + 0x34) == 0) || (-1 < *(int *)(iVar1 + 0x34) << 0x16)) {
    return 0xfffffff9;
  }
  nl_data_free(*(undefined4 *)(iVar1 + 0x18));
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0xfffffdff;
  return 0;
}
