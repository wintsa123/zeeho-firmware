// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、BIO_puts、ASN1_TYPE_unpack_sequence、RSA_PSS_PARAMS_free、FUN_00136868，使用字符串 " "，并访问全局量 LAB_001370f6，根据条件分支处理。
// 名称：FUN_001370d8
// 地址：0x1370d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001370d8(BIO *param_1,undefined4 *param_2,ASN1_STRING *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  RSA_PSS_PARAMS *a;
  int iVar3;
  X509_ALGOR *pXVar4;
  RSA_PSS_PARAMS *a_00;

  iVar3 = param_4;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  if (iVar1 != 0x390) {
    if (param_3 == (ASN1_STRING *)0x0) {
      iVar3 = BIO_puts(param_1,"\n");
      return (uint)(0 < iVar3);
    }
    goto LAB_001370f6;
  }
  a = (RSA_PSS_PARAMS *)ASN1_TYPE_unpack_sequence(RSA_PSS_PARAMS_it,param_2[1]);
  a_00 = a;
  if ((a != (RSA_PSS_PARAMS *)0x0) && (pXVar4 = a->maskGenAlgorithm, pXVar4 != (X509_ALGOR *)0x0)) {
    iVar1 = OBJ_obj2nid(pXVar4->algorithm);
    if (iVar1 == 0x38f) {
      pXVar4 = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,pXVar4->parameter);
      a[1].hashAlgorithm = pXVar4;
      if (pXVar4 != (X509_ALGOR *)0x0) goto LAB_0013713c;
    }
    else {
      a[1].hashAlgorithm = (X509_ALGOR *)0x0;
    }
    a_00 = (RSA_PSS_PARAMS *)0x0;
    RSA_PSS_PARAMS_free(a);
  }
LAB_0013713c:
  iVar3 = FUN_00136868(param_1,0,a_00,param_4,iVar3);
  RSA_PSS_PARAMS_free(a_00);
  uVar2 = 0;
  if (iVar3 != 0) {
    if (param_3 != (ASN1_STRING *)0x0) {
LAB_001370f6:
      uVar2 = X509_signature_dump(param_1,param_3,param_4);
      return uVar2;
    }
    uVar2 = 1;
  }
  return uVar2;
}
