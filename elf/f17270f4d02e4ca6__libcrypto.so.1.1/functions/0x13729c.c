// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_PSS_PARAMS_new、ASN1_INTEGER_new、ASN1_INTEGER_set、EVP_MD_type、X509_ALGOR_new，操作全局量 LAB_00137302，根据条件分支处理，返回处理结果。
// 名称：FUN_0013729c
// 地址：0x13729c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA_PSS_PARAMS * FUN_0013729c(EVP_MD *param_1,EVP_MD *param_2,int param_3)

{
  RSA_PSS_PARAMS *a;
  ASN1_INTEGER *a_00;
  int iVar1;
  X509_ALGOR *pXVar2;

  a = RSA_PSS_PARAMS_new();
  if (a != (RSA_PSS_PARAMS *)0x0) {
    if (param_3 != 0x14) {
      a_00 = ASN1_INTEGER_new();
      a->saltLength = a_00;
      if ((a_00 == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set(a_00,param_3), iVar1 == 0))
      goto LAB_00137302;
    }
    if ((param_1 != (EVP_MD *)0x0) && (iVar1 = EVP_MD_type(param_1), iVar1 != 0x40)) {
      pXVar2 = X509_ALGOR_new();
      a->hashAlgorithm = pXVar2;
      if (pXVar2 == (X509_ALGOR *)0x0) goto LAB_00137302;
      X509_ALGOR_set_md(pXVar2,param_1);
    }
    if (param_2 == (EVP_MD *)0x0) {
      iVar1 = FUN_00136e68(&a->maskGenAlgorithm,param_1);
      if (iVar1 == 0) goto LAB_00137302;
      if (param_1 == (EVP_MD *)0x0) {
        return a;
      }
    }
    else {
      iVar1 = FUN_00136e68(&a->maskGenAlgorithm,param_2);
      param_1 = param_2;
      if (iVar1 == 0) goto LAB_00137302;
    }
    iVar1 = EVP_MD_type(param_1);
    if (iVar1 == 0x40) {
      return a;
    }
    pXVar2 = X509_ALGOR_new();
    a[1].hashAlgorithm = pXVar2;
    if (pXVar2 != (X509_ALGOR *)0x0) {
      X509_ALGOR_set_md(pXVar2,param_1);
      return a;
    }
  }
LAB_00137302:
  RSA_PSS_PARAMS_free(a);
  return (RSA_PSS_PARAMS *)0x0;
}
