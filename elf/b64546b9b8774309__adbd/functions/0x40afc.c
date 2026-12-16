// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409f8，根据条件分支处理。
// 名称：FUN_00040afc
// 地址：0x40afc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00040afc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_000409f8();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (*(code *)*piVar1)(param_1,param_2);
  }
  return;
}
