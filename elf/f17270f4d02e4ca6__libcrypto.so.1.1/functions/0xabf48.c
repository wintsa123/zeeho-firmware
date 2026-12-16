// 功能：实现 d2i_DHparams：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_DHparams
// 地址：0xabf48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * d2i_DHparams(DH **a,uchar **pp,long length)

{
  DH *pDVar1;

  pDVar1 = (DH *)ASN1_item_d2i((ASN1_VALUE **)a,pp,length,(ASN1_ITEM *)DHparams_it);
  return pDVar1;
}
