// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_00094330
// 地址：0x94330
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00094330(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *param4;
  char acStack_74 [100];

  param4 = (char *)FUN_000942d0(param_2);
  snprintf(acStack_74,100,"Expected numeric type for item %d in formatted transfer, got %s",
           *(int *)(param_1 + 0xa0) + -1,param4);
  FUN_0008b868(param_1,param_3,acStack_74);
  return 1;
}
