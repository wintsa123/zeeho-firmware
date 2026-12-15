// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_420f4f8c
// 地址：0x420f4f8c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f4f8c(int *param_1,int *param_2)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  iVar1 = *param_2;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  *(int **)(iVar1 + 4) = param_1;
  DataMemoryBarrier(0x1b);
  *param_2 = (int)param_1;
  DataMemoryBarrier(0x1b);
  DAT_421142dc = 0;
  return;
}
