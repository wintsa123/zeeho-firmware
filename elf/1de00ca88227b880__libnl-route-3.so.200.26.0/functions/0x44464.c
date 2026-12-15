// 功能：实现 rtnl_qdisc_dsmark_set_indices：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_dsmark_set_indices
// 地址：0x44464
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_dsmark_set_indices(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)rtnl_tc_data();
  if (puVar1 == (undefined2 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_2;
  *(uint *)(puVar1 + 4) = *(uint *)(puVar1 + 4) | 1;
  return 0;
}
