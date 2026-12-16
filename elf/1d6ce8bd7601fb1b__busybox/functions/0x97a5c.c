// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081958、FUN_0009c61e，根据条件分支处理。
// 名称：FUN_00097a5c
// 地址：0x97a5c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097a5c(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_00081958();
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (piVar1[1] == 0)) {
    FUN_0009c61e();
    *piVar1 = 0;
  }
  return;
}
