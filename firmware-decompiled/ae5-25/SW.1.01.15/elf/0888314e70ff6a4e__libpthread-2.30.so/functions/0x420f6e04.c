// 功能：功能未能确认。
// 名称：pthread_setconcurrency
// 地址：0x420f6e04
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setconcurrency(int __level)

{
  if (__level < 0) {
    return 0x16;
  }
  DAT_42114364 = __level;
  return 0;
}
