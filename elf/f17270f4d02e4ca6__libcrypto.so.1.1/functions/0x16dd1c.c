// 功能：实现 d2i_PROXY_POLICY：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PROXY_POLICY
// 地址：0x16dd1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PROXY_POLICY * d2i_PROXY_POLICY(PROXY_POLICY **a,uchar **in,long len)

{
  PROXY_POLICY *pPVar1;

  pPVar1 = (PROXY_POLICY *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PROXY_POLICY_it);
  return pPVar1;
}
