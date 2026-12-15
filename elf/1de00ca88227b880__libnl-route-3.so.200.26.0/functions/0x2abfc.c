// 功能：实现 rtnl_ematch_set_name：设置、写入或发送数据；调用 rtnl_ematch_lookup_ops_by_name、rtnl_ematch_set_ops，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_ematch_set_name
// 地址：0x2abfc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_set_name(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(short *)(param_1 + 2) != 0) {
    return 0xfffffffa;
  }
  iVar1 = rtnl_ematch_lookup_ops_by_name(param_2);
  if (iVar1 == 0) {
    return 0xfffffff6;
  }
  rtnl_ematch_set_ops(param_1,iVar1);
  return 0;
}
