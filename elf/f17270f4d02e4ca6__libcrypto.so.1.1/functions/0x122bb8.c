// 功能：调用 X509v3_get_ext_count 并返回其结果。
// 名称：OCSP_ONEREQ_get_ext_count
// 地址：0x122bb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_ONEREQ_get_ext_count(OCSP_ONEREQ *x)

{
  int iVar1;

  iVar1 = X509v3_get_ext_count(x->singleRequestExtensions);
  return iVar1;
}
