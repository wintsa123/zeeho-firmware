// 功能：通过过程链接表转发对 fmemopen 的调用。
// 名称：fmemopen
// 地址：0x1801c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  FILE *pFVar1;

  pFVar1 = fmemopen(__s,__len,__modes);
  return pFVar1;
}
