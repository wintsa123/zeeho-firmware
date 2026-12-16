// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_set_flags 的调用。
// 名称：X509_VERIFY_PARAM_set_flags
// 地址：0x2eb8e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_VERIFY_PARAM_set_flags(X509_VERIFY_PARAM *param,ulong flags)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set_flags(param,flags);
  return iVar1;
}
