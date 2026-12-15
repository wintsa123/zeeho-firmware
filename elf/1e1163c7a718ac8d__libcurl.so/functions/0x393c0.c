// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cf90、FUN_00035148，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000393c0
// 地址：0x393c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000393c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_0001cf90(iVar1,param_1,param_3,param_4,param_4);
    FUN_00035148(iVar1 + 0x1cc,param_1 + 0x1c,0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
