// 功能：实现 ASN1_primitive_free：清理、释放相关资源或注销对象；调用 ASN1_OBJECT_free、CRYPTO_free、ASN1_STRING_free，按多分支选择处理路径，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：ASN1_primitive_free
// 地址：0x1d9e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_primitive_free(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  ASN1_OBJECT *a;
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  ASN1_VALUE *pAVar2;

  if (it == (ASN1_ITEM *)0x0) {
    pAVar2 = *pval;
    a = *(ASN1_OBJECT **)(pAVar2 + 4);
    if (a == (ASN1_OBJECT *)0x0) {
      return;
    }
    pval = (ASN1_VALUE **)(pAVar2 + 4);
    switch(*(undefined4 *)pAVar2) {
    case 1:
      *(undefined4 *)(pAVar2 + 4) = 0xffffffff;
      return;
    case 5:
      goto switchD_001d9eae_caseD_5;
    case 6:
switchD_001d9eae_caseD_6:
      ASN1_OBJECT_free(a);
      goto switchD_001d9eae_caseD_5;
    case 0xfffffffc:
switchD_001d9eae_caseD_fffffffc:
      ASN1_primitive_free(pval,(ASN1_ITEM *)0x0);
      CRYPTO_free(*pval);
      goto switchD_001d9eae_caseD_5;
    }
  }
  else {
    if ((it->funcs != (void *)0x0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)((int)it->funcs + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001d9e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (it->itype == '\x05') {
      a = (ASN1_OBJECT *)*pval;
      if (a == (ASN1_OBJECT *)0x0) {
        return;
      }
    }
    else {
      iVar1 = it->utype;
      if (iVar1 == 1) {
        *pval = (ASN1_VALUE *)it->size;
        return;
      }
      a = (ASN1_OBJECT *)*pval;
      if (a == (ASN1_OBJECT *)0x0) {
        return;
      }
      if (iVar1 == 5) goto switchD_001d9eae_caseD_5;
      if (iVar1 == 6) goto switchD_001d9eae_caseD_6;
      if (iVar1 == -4) goto switchD_001d9eae_caseD_fffffffc;
    }
  }
  ASN1_STRING_free((ASN1_STRING *)a);
  *pval = (ASN1_VALUE *)0x0;
switchD_001d9eae_caseD_5:
  *pval = (ASN1_VALUE *)0x0;
  return;
}
