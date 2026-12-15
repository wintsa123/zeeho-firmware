// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、ASN1_TYPE_unpack_sequence、RSA_PSS_PARAMS_free、FUN_0013747c、EVP_MD_type，操作全局量 LAB_001375f2，根据条件分支处理，返回处理结果。
// 名称：FUN_0013758c
// 地址：0x13758c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013758c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  RSA_PSS_PARAMS *a;
  int iVar2;
  undefined4 uVar3;
  RSA_PSS_PARAMS *a_00;
  X509_ALGOR *pXVar4;
  undefined4 uVar5;
  int local_24;
  EVP_MD *local_20;
  EVP_MD *local_1c;

  local_20 = (EVP_MD *)0x0;
  local_1c = (EVP_MD *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  if (iVar1 != 0x390) {
    return 0;
  }
  a = (RSA_PSS_PARAMS *)ASN1_TYPE_unpack_sequence(RSA_PSS_PARAMS_it,param_2[1]);
  a_00 = a;
  if ((a != (RSA_PSS_PARAMS *)0x0) && (pXVar4 = a->maskGenAlgorithm, pXVar4 != (X509_ALGOR *)0x0)) {
    iVar1 = OBJ_obj2nid(pXVar4->algorithm);
    if (iVar1 == 0x38f) {
      pXVar4 = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,pXVar4->parameter);
      a[1].hashAlgorithm = pXVar4;
      if (pXVar4 != (X509_ALGOR *)0x0) goto LAB_001375f2;
    }
    else {
      a[1].hashAlgorithm = (X509_ALGOR *)0x0;
    }
    a_00 = (RSA_PSS_PARAMS *)0x0;
    RSA_PSS_PARAMS_free(a);
  }
LAB_001375f2:
  iVar1 = FUN_0013747c(a_00,&local_1c,&local_20,&local_24);
  if (iVar1 == 0) {
    RSA_PSS_PARAMS_free(a_00);
    uVar3 = 0;
  }
  else {
    iVar1 = EVP_MD_type(local_1c);
    if (((iVar1 - 0x2a0U < 3) && (iVar2 = EVP_MD_type(local_20), iVar2 == iVar1)) &&
       (iVar2 = EVP_MD_size(local_1c), iVar2 == local_24)) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    uVar3 = 1;
    iVar2 = EVP_MD_size(local_1c);
    X509_SIG_INFO_set(param_1,iVar1,0x390,iVar2 << 2,uVar5);
    RSA_PSS_PARAMS_free(a_00);
  }
  return uVar3;
}
