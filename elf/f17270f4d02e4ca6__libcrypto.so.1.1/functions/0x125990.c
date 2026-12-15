// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_EC_PUBKEY
// 地址：0x125990
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * PEM_read_EC_PUBKEY(FILE *fp,EC_KEY **x,undefined1 *cb,void *u)

{
  EC_KEY *pEVar1;

  pEVar1 = PEM_ASN1_read(d2i_EC_PUBKEY + 1,"PUBLIC KEY",fp,x,cb,u);
  return pEVar1;
}
