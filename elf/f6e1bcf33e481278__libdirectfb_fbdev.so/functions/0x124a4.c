// 功能：通过过程链接表转发对 pread 的调用。
// 名称：pread
// 地址：0x124a4
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  ssize_t sVar1;

  sVar1 = pread(__fd,__buf,__nbytes,__offset);
  return sVar1;
}
