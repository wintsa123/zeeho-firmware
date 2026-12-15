// 功能：实现 rtnl_htb_set_rate2quantum：设置、写入或发送数据；调用 rtnl_tc_data_check，操作全局量 DAT_000724e4，根据条件分支处理，返回处理结果。
// 名称：rtnl_htb_set_rate2quantum
// 地址：0x453a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_htb_set_rate2quantum(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_000724e4,&local_c);
  if (puVar1 == (undefined4 *)0x0) {
    return local_c;
  }
  *puVar1 = param_2;
  puVar1[2] = puVar1[2] | 1;
  return 0;
}
