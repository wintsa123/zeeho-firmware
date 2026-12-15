// 功能：调用 PEM_ASN1_write_bio 并返回其结果。
// 名称：PEM_write_bio_EC_PUBKEY
// 地址：0x1259c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_EC_PUBKEY(BIO *bp,EC_KEY *x)

{
  int iVar1;

  iVar1 = PEM_ASN1_write_bio(i2d_EC_PUBKEY + 1,"PUBLIC KEY",bp,x,(EVP_CIPHER *)0x0,(uchar *)0x0,0,
                             (undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
