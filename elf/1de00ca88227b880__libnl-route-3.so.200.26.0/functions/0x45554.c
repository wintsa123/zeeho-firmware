// 功能：实现 rtnl_htb_get_ceil64：查询、读取或获取所需数据；调用 rtnl_tc_data_check，操作全局量 DAT_00072518，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_htb_get_ceil64
// 地址：0x45554
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_htb_get_ceil64(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data_check(param_1,&DAT_00072518,0);
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x34) << 0x1d < 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    *param_2 = *(undefined4 *)(iVar1 + 0x18);
    param_2[1] = uVar2;
    return 0;
  }
  return 0xfffffff3;
}
