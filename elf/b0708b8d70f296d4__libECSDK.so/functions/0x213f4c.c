// 功能：实现 ASN1_seq_pack：转换、编码或序列化数据；调用 i2d_ASN1_SET、ERR_put_error、CRYPTO_malloc，使用字符串 "asn_pack.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_seq_pack
// 地址：0x213f4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * ASN1_seq_pack(stack_st_OPENSSL_BLOCK *safes,undefined1 *i2d,uchar **buf,int *len)

{
  int num;
  uchar *puVar1;
  uchar *local_2c [2];

  num = i2d_ASN1_SET(safes,(uchar **)0x0,i2d,0x10,0,0);
  if (num == 0) {
    ERR_put_error(0xd,0x7e,0x70,"asn_pack.c",0x5f);
    puVar1 = (uchar *)0x0;
  }
  else {
    puVar1 = CRYPTO_malloc(num,"asn_pack.c",0x62);
    if (puVar1 == (uchar *)0x0) {
      ERR_put_error(0xd,0x7e,0x41,"asn_pack.c",99);
    }
    else {
      local_2c[0] = puVar1;
      i2d_ASN1_SET(safes,local_2c,i2d,0x10,0,0);
      if (len != (int *)0x0) {
        *len = num;
      }
      if (buf != (uchar **)0x0) {
        *buf = puVar1;
      }
    }
  }
  return puVar1;
}
