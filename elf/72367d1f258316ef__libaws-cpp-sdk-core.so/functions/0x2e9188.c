// 功能：通过过程链接表转发对 RAND_set_rand_method 的调用。
// 名称：RAND_set_rand_method
// 地址：0x2e9188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_set_rand_method(RAND_METHOD *meth)

{
  int iVar1;

  iVar1 = RAND_set_rand_method(meth);
  return iVar1;
}
