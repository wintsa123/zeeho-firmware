// 功能：实现 ECDSA_verify：检查条件或比较数据并返回判断结果；调用 ECDSA_SIG_new、d2i_ECDSA_SIG、i2d_ECDSA_SIG、memcmp、ECDSA_do_verify，根据条件分支处理，返回处理结果。
// 名称：ECDSA_verify
// 地址：0x209694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_verify(int type,uchar *dgst,int dgstlen,uchar *sig,int siglen,EC_KEY *eckey)

{
  ECDSA_SIG *pEVar1;
  size_t __n;
  int iVar2;
  ECDSA_SIG *local_24;
  uchar *local_20;
  uchar *local_1c [2];

  local_1c[0] = (uchar *)0x0;
  local_20 = sig;
  local_24 = ECDSA_SIG_new();
  if (local_24 == (ECDSA_SIG *)0x0) {
    iVar2 = -1;
  }
  else {
    pEVar1 = d2i_ECDSA_SIG(&local_24,&local_20,siglen);
    if (pEVar1 == (ECDSA_SIG *)0x0) {
      iVar2 = -1;
    }
    else {
      __n = i2d_ECDSA_SIG(local_24,local_1c);
      if ((siglen == __n) && (iVar2 = memcmp(sig,local_1c[0],__n), iVar2 == 0)) {
        iVar2 = ECDSA_do_verify(dgst,dgstlen,local_24,eckey);
      }
      else {
        iVar2 = -1;
      }
      if (0 < (int)__n) {
        OPENSSL_cleanse(local_1c[0],__n);
        CRYPTO_free(local_1c[0]);
      }
    }
    ECDSA_SIG_free(local_24);
  }
  return iVar2;
}
