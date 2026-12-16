// 功能：通过过程链接表转发对 fread 的调用。
// 名称：fread
// 地址：0x17724
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;

  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}
