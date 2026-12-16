// 功能：实现 rtnl_htb_get_rate2quantum：查询、读取或获取所需数据；调用 rtnl_tc_data_check，操作全局量 DAT_000724e4，根据条件分支处理。
// 名称：rtnl_htb_get_rate2quantum
// 地址：0x45384
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_htb_get_rate2quantum
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)rtnl_tc_data_check(param_1,&DAT_000724e4,0,param_4,param_4);
  uVar2 = 0;
  if ((puVar1 != (undefined4 *)0x0) && (uVar2 = 0, (puVar1[2] & 1) != 0)) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
