// 功能：实现 asn1_enc_restore：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：asn1_enc_restore
// 地址：0x1de830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_enc_restore(int *len,uchar **out,ASN1_VALUE **pval,ASN1_ITEM *it)

{
  void *pvVar1;
  ASN1_VALUE *pAVar2;
  ASN1_VALUE *pAVar3;

  if (pval == (ASN1_VALUE **)0x0) {
    return 0;
  }
  pAVar3 = *pval;
  if ((pAVar3 != (ASN1_VALUE *)0x0) && (pvVar1 = it->funcs, pvVar1 != (void *)0x0)) {
    if ((*(uint *)((int)pvVar1 + 4) & 2) == 0) {
      return 0;
    }
    pAVar2 = pAVar3 + *(int *)((int)pvVar1 + 0x14);
    if ((pAVar2 != (ASN1_VALUE *)0x0) && (*(int *)(pAVar2 + 8) == 0)) {
      if (out != (uchar **)0x0) {
        memcpy(*out,*(void **)(pAVar3 + *(int *)((int)pvVar1 + 0x14)),*(size_t *)(pAVar2 + 4));
        *out = *out + *(int *)(pAVar2 + 4);
      }
      if (len == (int *)0x0) {
        return 1;
      }
      *len = *(int *)(pAVar2 + 4);
      return 1;
    }
  }
  return 0;
}
