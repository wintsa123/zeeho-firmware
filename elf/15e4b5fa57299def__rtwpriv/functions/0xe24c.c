// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78，操作全局量 DAT_0003d7a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e24c
// 地址：0xe24c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e24c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14) << 0x1e;
  if (iVar1 < 0) {
    FUN_00008f78(*(undefined4 *)(param_1 + 0x10),0,0x250,iVar1,param_4);
  }
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 4) = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = DAT_0003d7a8;
  return;
}
