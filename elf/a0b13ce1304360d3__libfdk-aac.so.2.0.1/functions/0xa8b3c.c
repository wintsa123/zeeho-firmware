// 功能：将调用转发给外部函数 memcmp，用于逐字节比较两段内存。
// 名称：memcmp
// 地址：0xa8b3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}
