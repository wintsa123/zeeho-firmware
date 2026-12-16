// 功能：将调用转交给 ASN1_item_new。
// 名称：SCRYPT_PARAMS_new
// 地址：0x71378
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCRYPT_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)SCRYPT_PARAMS_it);
  return;
}
