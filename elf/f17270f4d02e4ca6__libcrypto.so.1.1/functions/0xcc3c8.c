// 功能：实现 EC_POINT_bn2point：处理相关业务逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、BN_bn2bin、CRYPTO_free，使用字符串 "crypto/ec/ec_print.c"，并访问全局量 LAB_000cc45e，根据条件分支处理。
// 名称：EC_POINT_bn2point
// 地址：0xcc3c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_bn2point(EC_GROUP *param_1,BIGNUM *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  uchar *to;
  int iVar2;
  size_t len;

  iVar1 = BN_num_bits(param_2);
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  len = iVar2 >> 3;
  if (len == 0) {
    param_3 = (EC_POINT *)0x0;
  }
  else {
    to = CRYPTO_malloc(len,"crypto/ec/ec_print.c",0x2b);
    if (to == (uchar *)0x0) {
      ERR_put_error(0x10,0x118,0x41,"crypto/ec/ec_print.c",0x2c);
      param_3 = (EC_POINT *)0x0;
    }
    else {
      iVar2 = BN_bn2bin(param_2,to);
      if (iVar2 == 0) {
        CRYPTO_free(to);
        param_3 = (EC_POINT *)0x0;
      }
      else {
        if (param_3 == (EC_POINT *)0x0) {
          param_3 = EC_POINT_new(param_1);
          if (param_3 == (EC_POINT *)0x0) {
            CRYPTO_free(to);
            return (EC_POINT *)0x0;
          }
          iVar2 = EC_POINT_oct2point(param_1,param_3,to,len,param_4);
          if (iVar2 == 0) {
            EC_POINT_clear_free(param_3);
            goto LAB_000cc45e;
          }
        }
        else {
          iVar2 = EC_POINT_oct2point(param_1,param_3,to,len,param_4);
          if (iVar2 == 0) {
LAB_000cc45e:
            CRYPTO_free(to);
            return (EC_POINT *)0x0;
          }
        }
        CRYPTO_free(to);
      }
    }
  }
  return param_3;
}
