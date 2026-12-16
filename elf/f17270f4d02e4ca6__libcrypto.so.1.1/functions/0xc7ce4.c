// 功能：实现 d2i_ECParameters：处理相关业务逻辑；调用 ERR_put_error、EC_KEY_new、d2i_ECPKParameters、EC_KEY_free，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c7d04，根据条件分支处理。
// 名称：d2i_ECParameters
// 地址：0xc7ce4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECParameters(EC_KEY **key,uchar **in,long len)

{
  EC_GROUP *pEVar1;
  EC_KEY *key_00;

  if ((in == (uchar **)0x0) || (*in == (uchar *)0x0)) {
    ERR_put_error(0x10,0x90,0x43,"crypto/ec/ec_asn1.c",0x421);
    return (EC_KEY *)0x0;
  }
  if ((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) {
    key_00 = EC_KEY_new();
    if (key_00 == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0x90,0x41,"crypto/ec/ec_asn1.c",0x427);
      return (EC_KEY *)0x0;
    }
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 0xc),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
      if (key == (EC_KEY **)0x0) {
        return key_00;
      }
      goto LAB_000c7d04;
    }
    ERR_put_error(0x10,0x90,0x10,"crypto/ec/ec_asn1.c",0x42e);
    if (key == (EC_KEY **)0x0) goto LAB_000c7d64;
  }
  else {
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 0xc),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
LAB_000c7d04:
      *key = key_00;
      return key_00;
    }
    ERR_put_error(0x10,0x90,0x10,"crypto/ec/ec_asn1.c",0x42e);
  }
  if (*key == key_00) {
    return (EC_KEY *)0x0;
  }
LAB_000c7d64:
  EC_KEY_free(key_00);
  return (EC_KEY *)0x0;
}
