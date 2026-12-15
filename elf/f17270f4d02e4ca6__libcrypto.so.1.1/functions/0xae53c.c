// 功能：实现 d2i_DSAPrivateKey：处理相关业务逻辑；调用 ASN1_item_d2i，操作全局量 DAT_001c85f4，返回处理结果。
// 名称：d2i_DSAPrivateKey
// 地址：0xae53c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPrivateKey(DSA **a,uchar **pp,long length)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)ASN1_item_d2i((ASN1_VALUE **)a,pp,length,(ASN1_ITEM *)&DAT_001c85f4);
  return pDVar1;
}
