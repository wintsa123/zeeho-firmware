// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0002f95c、FUN_0000a2b6、FUN_0002793c，操作全局量 DAT_0003ef14、DAT_0003ef1c。
// 名称：FUN_00027984
// 地址：0x27984
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027984(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  FUN_0000a172(&DAT_0003ef14);
  iVar1 = FUN_0002f95c(param_2,DAT_0003ef1c);
  DAT_0003eef4 = DAT_0003eef4 - iVar1;
  FUN_0000a2b6(&DAT_0003ef14);
  FUN_0002793c(param_1,param_2,extraout_r2,param_4);
  return;
}
