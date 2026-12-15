// 功能：实现 asn1_get_choice_selector：查询、读取或获取所需数据；返回处理结果。
// 名称：asn1_get_choice_selector
// 地址：0x1de71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_get_choice_selector(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  return *(int *)(*pval + it->utype);
}
