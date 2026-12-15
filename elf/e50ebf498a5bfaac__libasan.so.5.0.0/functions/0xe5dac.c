// 功能：将调用转发给外部函数 pthread_self。
// 名称：pthread_self
// 地址：0xe5dac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
