// 功能：通过过程链接表转发对 __mempcpy 的调用。
// 名称：__mempcpy
// 地址：0x420f462c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = __mempcpy(__dest,__src,__n);
  return pvVar1;
}
