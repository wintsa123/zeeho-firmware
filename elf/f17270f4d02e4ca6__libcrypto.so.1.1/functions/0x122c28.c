// 功能：调用 X509v3_get_ext 并返回其结果。
// 名称：OCSP_BASICRESP_get_ext
// 地址：0x122c28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_BASICRESP_get_ext(OCSP_BASICRESP *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509v3_get_ext((stack_st_X509_EXTENSION *)x[1].signatureAlgorithm,loc);
  return pXVar1;
}
