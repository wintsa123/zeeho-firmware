// 功能：实现 EC_POINT_point2bn：处理相关业务逻辑；调用 EC_POINT_point2oct、CRYPTO_malloc、BN_bin2bn、CRYPTO_free，使用字符串 "ec_print.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_point2bn
// 地址：0x21f4bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * EC_POINT_point2bn(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                          BIGNUM *param_4,BN_CTX *param_5)

{
  size_t len;
  uchar *buf;
  size_t sVar1;
  BIGNUM *pBVar2;

  len = EC_POINT_point2oct(param_1,param_2,form,(uchar *)0x0,0,param_5);
  if ((len == 0) || (buf = CRYPTO_malloc(len,"ec_print.c",0x47), buf == (uchar *)0x0)) {
    return (BIGNUM *)0x0;
  }
  sVar1 = EC_POINT_point2oct(param_1,param_2,form,buf,len,param_5);
  pBVar2 = (BIGNUM *)0x0;
  if (sVar1 != 0) {
    pBVar2 = BN_bin2bn(buf,len,param_4);
  }
  CRYPTO_free(buf);
  return pBVar2;
}
