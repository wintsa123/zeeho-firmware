// 功能：通过过程链接表转发对 pthread_setspecific 的调用。
// 名称：pthread_setspecific
// 地址：0x420cf3f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;

  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}
