// 功能：调用 pthread_self 并返回其结果。
// 名称：BT_GL_getTid
// 地址：0x1331a
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t BT_GL_getTid(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
