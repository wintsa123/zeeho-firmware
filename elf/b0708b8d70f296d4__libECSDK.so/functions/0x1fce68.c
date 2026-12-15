// 功能：实现 BN_bntest_rand：处理相关业务逻辑；调用 BN_set_word、CRYPTO_malloc、ERR_put_error、time、RAND_add，使用字符串 "bn_rand.c"，并访问全局量 LAB_001fcfa4，根据条件分支处理。
// 名称：BN_bntest_rand
// 地址：0x1fce68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_bntest_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  size_t len;
  byte *buf;
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte local_2d;
  time_t atStack_2c [2];

  if (bits == 0) {
    if (bottom == 0 && top == -1) {
      BN_set_word(rnd,0);
      return 1;
    }
  }
  else if ((-1 < bits) && (top < 1 || bits != 1)) {
    len = bits + 7 >> 3;
    buf = CRYPTO_malloc(len,"bn_rand.c",0x89);
    if (buf == (byte *)0x0) {
      ERR_put_error(3,0x7f,0x41,"bn_rand.c",0x8b);
      return 0;
    }
    time(atStack_2c);
    RAND_add(atStack_2c,4,0.0);
    iVar1 = RAND_bytes(buf,len);
    iVar2 = 0;
    if (0 < iVar1) {
      if (0 < (int)len) {
        pbVar5 = buf;
        do {
          iVar2 = RAND_pseudo_bytes(&local_2d,1);
          if (iVar2 < 0) {
            iVar2 = 0;
            goto LAB_001fcfa4;
          }
          if ((int)((uint)local_2d << 0x18) < 0) {
            if (buf != pbVar5) {
              *pbVar5 = pbVar5[-1];
            }
          }
          else if (local_2d < 0x2a) {
            *pbVar5 = 0;
          }
          else if (local_2d < 0x54) {
            *pbVar5 = 0xff;
          }
          pbVar5 = pbVar5 + 1;
        } while (buf + len != pbVar5);
      }
      uVar6 = bits - 1U & 7;
      if (top < 0) {
        bVar4 = *buf;
      }
      else if (top == 0) {
        bVar4 = *buf | (byte)(1 << uVar6);
      }
      else if (uVar6 == 0) {
        bVar4 = 1;
        buf[1] = buf[1] | 0x80;
      }
      else {
        bVar4 = (byte)(3 << (uVar6 - 1 & 0xff)) | *buf;
      }
      *buf = bVar4 & ~(byte)(0xff << uVar6 + 1);
      if (bottom != 0) {
        buf[len - 1] = buf[len - 1] | 1;
      }
      pBVar3 = BN_bin2bn(buf,len,rnd);
      iVar2 = 0;
      if (pBVar3 != (BIGNUM *)0x0) {
        iVar2 = 1;
      }
    }
LAB_001fcfa4:
    OPENSSL_cleanse(buf,len);
    CRYPTO_free(buf);
    return iVar2;
  }
  ERR_put_error(3,0x7f,0x76,"bn_rand.c",199);
  return 0;
}
