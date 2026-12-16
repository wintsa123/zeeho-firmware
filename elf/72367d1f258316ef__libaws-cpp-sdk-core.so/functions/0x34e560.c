// 功能：调用 pthread_self 并返回其结果。
// 名称：FUN_0034e560
// 地址：0x34e560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

pthread_t FUN_0034e560(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
