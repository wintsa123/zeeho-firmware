// 功能：实现 BN_pseudo_rand：处理相关业务逻辑；调用 BN_set_word、CRYPTO_malloc、ERR_put_error、RAND_bytes、BN_bin2bn，使用字符串 "crypto/bn/bn_rand.c"，根据条件分支处理，返回处理结果。
// 名称：BN_pseudo_rand
// 地址：0x953e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_pseudo_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  byte *buf;
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int num;

  if (bits == 0) {
    if (bottom == 0 && top == -1) {
      BN_set_word(rnd,0);
      return 1;
    }
  }
  else if ((-1 < bits) && (top < 1 || bits != 1)) {
    num = bits + 7 >> 3;
    buf = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0x27);
    if (buf == (byte *)0x0) {
      ERR_put_error(3,0x7f,0x41,"crypto/bn/bn_rand.c",0x29);
      iVar5 = 0;
    }
    else {
      iVar1 = RAND_bytes(buf,num);
      iVar5 = 0;
      if (0 < iVar1) {
        uVar3 = bits - 1U & 7;
        if (top < 0) {
          bVar4 = *buf;
        }
        else if (top == 0) {
          bVar4 = *buf | (byte)(1 << uVar3);
        }
        else if (uVar3 == 0) {
          bVar4 = 1;
          buf[1] = buf[1] | 0x80;
        }
        else {
          bVar4 = (byte)(3 << (uVar3 - 1 & 0xff)) | *buf;
        }
        *buf = bVar4 & ~(byte)(0xff << uVar3 + 1);
        if (bottom != 0) {
          buf[num + -1] = buf[num + -1] | 1;
        }
        pBVar2 = BN_bin2bn(buf,num,rnd);
        iVar5 = 0;
        if (pBVar2 != (BIGNUM *)0x0) {
          iVar5 = 1;
        }
      }
    }
    CRYPTO_clear_free(buf,num,"crypto/bn/bn_rand.c",0x58);
    return iVar5;
  }
  ERR_put_error(3,0x7f,0x76,"crypto/bn/bn_rand.c",0x5d);
  return 0;
}
