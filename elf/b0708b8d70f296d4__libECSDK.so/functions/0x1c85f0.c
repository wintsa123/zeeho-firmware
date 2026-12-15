// 功能：实现 i2o_ECPublicKey：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_point2oct、CRYPTO_malloc、CRYPTO_free，使用字符串 "ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：i2o_ECPublicKey
// 地址：0x1c85f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  size_t len;
  size_t sVar1;
  uchar *buf;

  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0x97,0x43,"ec_asn1.c",0x565);
    return 0;
  }
  len = EC_POINT_point2oct(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),
                           *(point_conversion_form_t *)(key + 0x14),(uchar *)0x0,0,(BN_CTX *)0x0);
  if (!(out == (uchar **)0x0 || len == 0)) {
    if (*out == (uchar *)0x0) {
      buf = CRYPTO_malloc(len,"ec_asn1.c",0x571);
      *out = buf;
      if (buf == (uchar *)0x0) {
        ERR_put_error(0x10,0x97,0x41,"ec_asn1.c",0x572);
        len = 0;
      }
      else {
        sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),
                                   *(point_conversion_form_t *)(key + 0x14),buf,len,(BN_CTX *)0x0);
        if (sVar1 == 0) {
          ERR_put_error(0x10,0x97,0x10,"ec_asn1.c",0x579);
          CRYPTO_free(*out);
          *out = (uchar *)0x0;
          len = 0;
        }
      }
    }
    else {
      sVar1 = EC_POINT_point2oct(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),
                                 *(point_conversion_form_t *)(key + 0x14),*out,len,(BN_CTX *)0x0);
      if (sVar1 != 0) {
        *out = *out + len;
        return len;
      }
      ERR_put_error(0x10,0x97,0x10,"ec_asn1.c",0x579);
      len = 0;
    }
  }
  return len;
}
