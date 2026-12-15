// 功能：实现 ASN1_item_i2d_bio：处理相关业务逻辑；调用 ASN1_item_i2d、ERR_put_error、BIO_write、CRYPTO_free，使用字符串 "crypto/asn1/a_i2d_fp.c"，并访问全局量 LAB_00066a9e，根据条件分支处理。
// 名称：ASN1_item_i2d_bio
// 地址：0x66a64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_item_i2d_bio(ASN1_ITEM *it,BIO *out,void *x)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uchar *local_1c [2];

  iVar3 = 0;
  local_1c[0] = (uchar *)0x0;
  iVar1 = ASN1_item_i2d(x,local_1c,it);
  if (local_1c[0] == (uchar *)0x0) {
    ERR_put_error(0xd,0xc0,0x41,"crypto/asn1/a_i2d_fp.c",0x5e);
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = BIO_write(out,local_1c[0] + iVar3,iVar1);
      bVar4 = iVar1 == iVar2;
      iVar3 = iVar3 + iVar2;
      iVar1 = iVar1 - iVar2;
      if (bVar4) {
        iVar1 = 1;
        goto LAB_00066a9e;
      }
    } while (0 < iVar2);
    iVar1 = 0;
LAB_00066a9e:
    CRYPTO_free(local_1c[0]);
  }
  return iVar1;
}
