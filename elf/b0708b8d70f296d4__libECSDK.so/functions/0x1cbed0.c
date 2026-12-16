// 功能：实现 d2i_DSAPrivateKey：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_DSAPrivateKey
// 地址：0x1cbed0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPrivateKey(DSA **a,uchar **pp,long length)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)ASN1_item_d2i((ASN1_VALUE **)a,pp,length,(ASN1_ITEM *)DSAPrivateKey_it);
  return pDVar1;
}
