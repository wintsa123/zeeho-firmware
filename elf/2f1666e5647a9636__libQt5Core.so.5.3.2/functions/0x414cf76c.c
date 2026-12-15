// 功能：通过过程链接表转发对 pthread_setcancelstate 的调用。
// 名称：pthread_setcancelstate
// 地址：0x414cf76c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;

  iVar1 = pthread_setcancelstate(__state,__oldstate);
  return iVar1;
}
