// 功能：实现 proc_get_dump_tx_rate_bmp：输出日志或调试信息；调用 dump_tx_rate_bmp，读写参数对象字段。
// 名称：proc_get_dump_tx_rate_bmp
// 地址：0x88fb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_dump_tx_rate_bmp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_tx_rate_bmp(param_1,*(undefined4 *)(iVar1 + 0x14),param_3,iVar1,param_4);
  return 0;
}
