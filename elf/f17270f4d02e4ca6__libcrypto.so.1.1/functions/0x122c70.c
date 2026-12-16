// 功能：调用 X509v3_get_ext_by_critical 并返回其结果。
// 名称：OCSP_SINGLERESP_get_ext_by_critical
// 地址：0x122c70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_SINGLERESP_get_ext_by_critical(OCSP_SINGLERESP *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_critical(x->singleExtensions,crit,lastpos);
  return iVar1;
}
