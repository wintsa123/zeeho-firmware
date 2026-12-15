// 功能：实现 OCSP_resp_get1_id：查询、读取或获取所需数据；调用 X509_NAME_dup、ASN1_OCTET_STRING_dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OCSP_resp_get1_id
// 地址：0x1228ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OCSP_resp_get1_id(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ASN1_STRING *pAVar1;
  X509_NAME *pXVar2;

  if (*(int *)(param_1 + 4) == 0) {
    pXVar2 = X509_NAME_dup(*(X509_NAME **)(param_1 + 8));
    *param_3 = pXVar2;
    *param_2 = 0;
    pAVar1 = (ASN1_STRING *)0x0;
    if (pXVar2 != (X509_NAME *)0x0) {
      return true;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 1) {
      return false;
    }
    pAVar1 = ASN1_OCTET_STRING_dup(*(ASN1_STRING **)(param_1 + 8));
    *param_2 = pAVar1;
    *param_3 = 0;
  }
  return pAVar1 != (ASN1_STRING *)0x0;
}
