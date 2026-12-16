// 功能：通过过程链接表转发对 lseek64 的调用。
// 名称：lseek64
// 地址：0x1e43c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;

  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}
