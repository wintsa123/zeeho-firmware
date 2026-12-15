// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3a7c，操作全局量 DAT_003624e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a4f08
// 地址：0x1a4f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a4f08(int param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + -4);
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x400));
  do {
    piVar2 = piVar2 + 1;
    piVar1 = (int *)*piVar2;
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      FUN_001a3a7c();
    }
  } while (piVar2 != (int *)(param_1 + 0x3fc));
  (*DAT_003624e0)(param_1);
  return;
}
