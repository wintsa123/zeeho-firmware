// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002d044、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003641c
// 地址：0x3641c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003641c(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)(iVar2 + 0x3c);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0002d044(piVar1);
    }
  } while (piVar1 != (int *)(iVar2 + 0x5c));
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
