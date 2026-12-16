// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_pkey_ctx、RSA_pkey_ctx_ctrl、FUN_00137324、ASN1_STRING_dup、ASN1_STRING_free，根据条件分支处理，返回处理结果。
// 名称：FUN_001373f8
// 地址：0x1373f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001373f8(void)

{
  undefined4 uVar1;
  int iVar2;
  ASN1_STRING *a;
  ASN1_STRING *pval;
  ASN1_OBJECT *pAVar3;
  X509_ALGOR *in_r3;
  X509_ALGOR *in_stack_00000000;
  int local_14;

  uVar1 = EVP_MD_CTX_pkey_ctx();
  iVar2 = RSA_pkey_ctx_ctrl(uVar1,0xffffffff,0x1006,0,&local_14);
  if (0 < iVar2) {
    if (local_14 != 6) {
      return 2;
    }
    a = (ASN1_STRING *)FUN_00137324(uVar1);
    if (a != (ASN1_STRING *)0x0) {
      if (in_stack_00000000 != (X509_ALGOR *)0x0) {
        pval = ASN1_STRING_dup(a);
        if (pval == (ASN1_STRING *)0x0) {
          ASN1_STRING_free(a);
          return 0;
        }
        pAVar3 = OBJ_nid2obj(0x390);
        X509_ALGOR_set0(in_stack_00000000,pAVar3,0x10,pval);
      }
      pAVar3 = OBJ_nid2obj(0x390);
      X509_ALGOR_set0(in_r3,pAVar3,0x10,a);
      return 3;
    }
  }
  return 0;
}
