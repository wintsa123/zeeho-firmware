// 功能：通过过程链接表转发对 pthread_testcancel 的调用。
// 名称：pthread_testcancel
// 地址：0x414d17d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_testcancel(void)

{
  pthread_testcancel();
  return;
}
