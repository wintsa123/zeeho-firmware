// 功能：实现 EVP_PKEY_asn1_set_public：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_public
// 地址：0x6c344
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_public
               (EVP_PKEY_ASN1_METHOD *ameth,pub_decode *pub_decode,pub_encode *pub_encode,
               pub_cmp *pub_cmp,pub_print *pub_print,pkey_size *pkey_size,pkey_bits *pkey_bits)

{
  *(ulonglong *)(ameth + 0x14) = CONCAT44(pub_encode,pub_decode);
  *(ulonglong *)(ameth + 0x1c) = CONCAT44(pub_print,pub_cmp);
  *(pkey_size **)(ameth + 0x30) = pkey_size;
  *(pkey_bits **)(ameth + 0x34) = pkey_bits;
  return;
}
