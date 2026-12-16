// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00080c10
// 地址：0x80c10
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00080c10(void)

{
  void *__s;

  __s = (void *)FUN_00029df8(0x20,"x509_vpm.c",0x5b);
  memset(__s,0,0x20);
  FUN_00080bb2(__s);
  return __s;
}
