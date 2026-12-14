// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d7da、FT_Init_FreeType，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d884
// 地址：0x1d884
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001d884(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001d7da();
  if (*piVar1 == 0) {
    FT_Init_FreeType();
  }
  return *piVar1;
}
