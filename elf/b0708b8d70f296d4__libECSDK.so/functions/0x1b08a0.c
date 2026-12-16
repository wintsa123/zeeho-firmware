// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624dc、DAT_003624e0，根据条件分支处理，返回处理结果。
// 名称：FUN_001b08a0
// 地址：0x1b08a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_001b08a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*DAT_003624dc)(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*DAT_003624dc)(param_1[3]);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      (*DAT_003624e0)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = (int)param_1;
      (*(code *)*param_1)();
    }
  }
  return piVar1;
}
