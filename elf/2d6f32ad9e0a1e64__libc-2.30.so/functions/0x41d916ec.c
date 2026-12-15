// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、munmap，根据条件分支处理。
// 名称：FUN_41d916ec
// 地址：0x41d916ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d916ec(undefined4 *param_1)

{
  int iVar1;

  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])();
  }
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    free((void *)param_1[1]);
    iVar1 = param_1[3];
  }
  else if (iVar1 == 1) {
    munmap((void *)param_1[1],param_1[2]);
    iVar1 = param_1[3];
  }
  if (iVar1 != 2) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}
