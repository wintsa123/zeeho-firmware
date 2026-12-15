// 功能：通过过程链接表转发对 munmap 的调用。
// 名称：munmap
// 地址：0x10f64
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}
