// 功能：实现 d2i_ECDSA_SIG：处理相关业务逻辑；调用 ASN1_item_d2i，操作全局量 DAT_001c8ac8，返回处理结果。
// 名称：d2i_ECDSA_SIG
// 地址：0xc7f18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ECDSA_SIG * d2i_ECDSA_SIG(ECDSA_SIG **sig,uchar **pp,long len)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = (ECDSA_SIG *)ASN1_item_d2i((ASN1_VALUE **)sig,pp,len,(ASN1_ITEM *)&DAT_001c8ac8);
  return pEVar1;
}
