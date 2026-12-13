// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_420f4ef0
// 地址：0x420f4ef0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f4ef0(int *param_1)

{
  int iVar1;
  int *piVar2;

  DataMemoryBarrier(0x1b);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  DataMemoryBarrier(0x1b);
  DAT_421142dc = 0;
  return;
}
