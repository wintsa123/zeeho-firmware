// 功能：实现 ASN1_template_free：清理、释放相关资源或注销对象；调用 asn1_item_combine_free、sk_num、sk_value、sk_free，根据条件分支处理，包含循环遍历。
// 名称：ASN1_template_free
// 地址：0x1da0fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_template_free(ASN1_VALUE **pval,ASN1_TEMPLATE *tt)

{
  int iVar1;
  int iVar2;
  _STACK *p_Var3;
  void *local_1c;

  if ((tt->flags & 6) == 0) {
    asn1_item_combine_free(pval,tt->item,tt->flags & 0x400);
    return;
  }
  p_Var3 = (_STACK *)*pval;
  iVar2 = 0;
  while( true ) {
    iVar1 = sk_num(p_Var3);
    if (iVar1 <= iVar2) break;
    local_1c = sk_value(p_Var3,iVar2);
    asn1_item_combine_free(&local_1c,tt->item,0);
    iVar2 = iVar2 + 1;
  }
  sk_free(p_Var3);
  *pval = (ASN1_VALUE *)0x0;
  return;
}
