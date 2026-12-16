// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001952f8
// 地址：0x1952f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001952f8(int *param_1)

{
  uint uVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)*param_1;
    FUN_001952f8(param_1[9]);
    uVar1 = param_1[10];
    if (-1 < (int)(uVar1 << 0x1d)) {
      (*DAT_003624e0)(param_1[1]);
      uVar1 = param_1[10];
    }
    if ((uVar1 & 0x58) == 0) {
      (*DAT_003624e0)(param_1[3]);
    }
    (*DAT_003624e0)(param_1[7]);
    (*DAT_003624e0)(param_1[0xb]);
    (*DAT_003624e0)(param_1);
    param_1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}
