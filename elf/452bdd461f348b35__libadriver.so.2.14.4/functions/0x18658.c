// 功能：通过过程链接表转发对 lseek 的调用。
// 名称：lseek
// 地址：0x18658
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;

  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}
