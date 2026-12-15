// 功能：逐字节比较两段内存 并返回调用结果。
// 名称：lzo_memcmp
// 地址：0x22d54
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int lzo_memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}
