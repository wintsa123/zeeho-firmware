// 功能：通过过程链接表转发对 ftello 的调用。
// 名称：ftello
// 地址：0xe3a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t ftello(FILE *__stream)

{
  __off_t _Var1;

  _Var1 = ftello(__stream);
  return _Var1;
}
