// 功能：通过过程链接表转发对 mempcpy 的调用。
// 名称：mempcpy
// 地址：0x188b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = mempcpy(__dest,__src,__n);
  return pvVar1;
}
