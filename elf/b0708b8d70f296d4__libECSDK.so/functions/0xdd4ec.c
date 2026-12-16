// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_inherit 的调用。
// 名称：X509_VERIFY_PARAM_inherit
// 地址：0xdd4ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_inherit(to,from);
  return iVar1;
}
