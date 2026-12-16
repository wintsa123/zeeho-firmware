// 功能：通过过程链接表转发对 memcmp 的调用。
// 名称：memcmp
// 地址：0x41c95d18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}
