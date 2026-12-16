// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_00029402、FUN_000293e0，操作全局量 DAT_000e4c24、DAT_000e4c20，根据条件分支处理。
// 名称：FUN_00029488
// 地址：0x29488
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00029488(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (DAT_000e4c24 == (code *)0x0) {
    if (DAT_000e4c20 == (code *)0x0) {
      piVar2 = __errno_location();
      FUN_00029402(param_1,piVar2);
    }
    else {
      uVar1 = (*DAT_000e4c20)();
      FUN_000293e0(param_1,uVar1);
    }
  }
  else {
    (*DAT_000e4c24)(param_1);
  }
  return;
}
