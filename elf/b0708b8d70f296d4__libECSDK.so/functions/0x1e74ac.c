// 功能：实现 X509_STORE_get_by_subject：设置、写入或发送数据；调用 CRYPTO_lock、X509_OBJECT_retrieve_by_subject、sk_num、sk_value、X509_LOOKUP_by_subject，使用字符串 "x509_lu.c"，并访问全局量 LAB_001e7540，根据条件分支处理。
// 名称：X509_STORE_get_by_subject
// 地址：0x1e74ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_get_by_subject(X509_STORE_CTX *vs,int type,X509_NAME *name,X509_OBJECT *ret)

{
  X509_OBJECT *pXVar1;
  X509_LOOKUP *ctx;
  int iVar2;
  char *pcVar3;
  int iVar4;
  X509_STORE *pXVar5;
  X509_OBJECT local_30;

  pXVar5 = vs->ctx;
  if (pXVar5 == (X509_STORE *)0x0) {
    return 0;
  }
  CRYPTO_lock(9,0xb,"x509_lu.c",0x13d);
  pXVar1 = X509_OBJECT_retrieve_by_subject(pXVar5->objs,type,name);
  CRYPTO_lock(10,0xb,"x509_lu.c",0x140);
  if (type == 2 || pXVar1 == (X509_OBJECT *)0x0) {
    iVar4 = vs->current_method;
    do {
      iVar2 = sk_num(&pXVar5->get_cert_methods->stack);
      if (iVar2 <= iVar4) {
        vs->current_method = 0;
        if (pXVar1 == (X509_OBJECT *)0x0) {
          return 0;
        }
        goto LAB_001e7540;
      }
      ctx = sk_value(&pXVar5->get_cert_methods->stack,iVar4);
      iVar2 = X509_LOOKUP_by_subject(ctx,type,name,&local_30);
      if (iVar2 < 0) {
        vs->current_method = iVar2;
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 == 0);
    vs->current_method = 0;
    pXVar1 = &local_30;
  }
LAB_001e7540:
  pcVar3 = (pXVar1->data).ptr;
  ret->type = pXVar1->type;
  (ret->data).ptr = pcVar3;
  X509_OBJECT_up_ref_count(ret);
  return 1;
}
