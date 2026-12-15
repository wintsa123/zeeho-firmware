// 功能：通过过程链接表转发对 memchr 的调用。
// 名称：memchr
// 地址：0x30fb34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memchr(__s,__c,__n);
  return pvVar1;
}
