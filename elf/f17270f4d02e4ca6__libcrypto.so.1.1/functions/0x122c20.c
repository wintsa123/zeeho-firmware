// 功能：实现 OCSP_BASICRESP_get_ext_by_critical：查询、读取或获取所需数据；调用 X509v3_get_ext_by_critical，返回处理结果。
// 名称：OCSP_BASICRESP_get_ext_by_critical
// 地址：0x122c20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_BASICRESP_get_ext_by_critical(OCSP_BASICRESP *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_critical
                    ((stack_st_X509_EXTENSION *)x[1].signatureAlgorithm,crit,lastpos);
  return iVar1;
}
