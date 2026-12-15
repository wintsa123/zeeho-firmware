// 功能：实现 BN_mpi2bn：处理相关业务逻辑；调用 ERR_put_error、BN_new、BN_bin2bn、BN_num_bits、BN_clear_bit，使用字符串 "crypto/bn/bn_mpi.c"，根据条件分支处理，返回处理结果。
// 名称：BN_mpi2bn
// 地址：0x91cc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_mpi2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;
  BIGNUM *ret_00;
  int iVar2;
  uint uVar3;

  if (len < 4) {
    ERR_put_error(3,0x70,0x6a,"crypto/bn/bn_mpi.c",0x31);
  }
  else {
    uVar3 = *(uint *)s;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    if (uVar3 + 4 != len) {
      ERR_put_error(3,0x70,0x68,"crypto/bn/bn_mpi.c",0x37);
      return (BIGNUM *)0x0;
    }
    ret_00 = ret;
    if ((ret != (BIGNUM *)0x0) || (ret_00 = BN_new(), ret_00 != (BIGNUM *)0x0)) {
      if (uVar3 == 0) {
        ret_00->neg = 0;
        ret_00->top = 0;
        return ret_00;
      }
      if ((char)s[4] < '\0') {
        pBVar1 = BN_bin2bn(s + 4,uVar3,ret_00);
        if (pBVar1 != (BIGNUM *)0x0) {
          ret_00->neg = 1;
          iVar2 = BN_num_bits(ret_00);
          BN_clear_bit(ret_00,iVar2 + -1);
          return ret_00;
        }
      }
      else {
        pBVar1 = BN_bin2bn(s + 4,uVar3,ret_00);
        if (pBVar1 != (BIGNUM *)0x0) {
          ret_00->neg = 0;
          return ret_00;
        }
      }
      if (ret == (BIGNUM *)0x0) {
        BN_free(ret_00);
        return (BIGNUM *)0x0;
      }
    }
  }
  return (BIGNUM *)0x0;
}
