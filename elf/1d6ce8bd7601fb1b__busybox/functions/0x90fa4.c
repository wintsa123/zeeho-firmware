// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096eb2、FUN_0008074c，根据条件分支处理。
// 名称：FUN_00090fa4
// 地址：0x90fa4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090fa4(undefined4 param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_00096eb2();
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    FUN_0008074c(param_1);
    return;
  }
  return;
}
