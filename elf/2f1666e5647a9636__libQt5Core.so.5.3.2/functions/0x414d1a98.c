// 功能：通过过程链接表转发对 lseek64 的调用。
// 名称：lseek64
// 地址：0x414d1a98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;

  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}
