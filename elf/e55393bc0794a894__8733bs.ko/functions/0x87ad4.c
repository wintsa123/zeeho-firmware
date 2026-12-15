// 功能：实现 proc_get_tx_aclt_force_val：查询、读取或获取所需数据；调用 dump_tx_aclt_force_val，读写参数对象字段。
// 名称：proc_get_tx_aclt_force_val
// 地址：0x87ad4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_tx_aclt_force_val(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_tx_aclt_force_val(param_1,*(undefined4 *)(iVar1 + 0x14),param_3,iVar1,param_4);
  return 0;
}
