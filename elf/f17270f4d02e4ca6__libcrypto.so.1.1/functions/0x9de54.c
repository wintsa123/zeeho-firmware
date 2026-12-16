// 功能：实现 CMS_get1_crls：查询、读取或获取所需数据；调用 OBJ_obj2nid、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_new_null、OPENSSL_sk_push，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 LAB_0009de92，根据条件分支处理。
// 名称：CMS_get1_crls
// 地址：0x9de54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_CRL * CMS_get1_crls(CMS_ContentInfo *cms)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  stack_st_X509_CRL *psVar6;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    puVar5 = (undefined4 *)(*(int *)(cms + 4) + 0x10);
LAB_0009de92:
    psVar6 = (stack_st_X509_CRL *)0x0;
    iVar1 = 0;
    while( true ) {
      iVar2 = OPENSSL_sk_num(*puVar5);
      iVar4 = iVar1 + 1;
      if (iVar2 <= iVar1) break;
      piVar3 = (int *)OPENSSL_sk_value(*puVar5,iVar1);
      iVar1 = iVar4;
      if (*piVar3 == 0) {
        if (psVar6 == (stack_st_X509_CRL *)0x0) {
          psVar6 = (stack_st_X509_CRL *)OPENSSL_sk_new_null();
          if (psVar6 == (stack_st_X509_CRL *)0x0) goto LAB_0009de84;
          iVar2 = OPENSSL_sk_push(psVar6,piVar3[1]);
        }
        else {
          iVar2 = OPENSSL_sk_push(psVar6,piVar3[1]);
        }
        if (iVar2 == 0) {
          OPENSSL_sk_pop_free(psVar6,X509_CRL_free + 1);
          return (stack_st_X509_CRL *)0x0;
        }
        X509_CRL_up_ref(piVar3[1]);
      }
    }
  }
  else {
    if (iVar1 == 0x17) {
      if (*(int *)(*(int *)(cms + 4) + 4) != 0) {
        puVar5 = (undefined4 *)(*(int *)(*(int *)(cms + 4) + 4) + 4);
        goto LAB_0009de92;
      }
    }
    else {
      ERR_put_error(0x2e,0x84,0x98,"crypto/cms/cms_lib.c",0x1ae);
    }
LAB_0009de84:
    psVar6 = (stack_st_X509_CRL *)0x0;
  }
  return psVar6;
}
