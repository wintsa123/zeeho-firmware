// 功能：实现 DSA_verify：检查条件或比较数据并返回判断结果；调用 DSA_SIG_new、d2i_DSA_SIG、i2d_DSA_SIG、memcmp、DSA_do_verify，根据条件分支处理，返回处理结果。
// 名称：DSA_verify
// 地址：0x1cbfb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_verify(int type,uchar *dgst,int dgst_len,uchar *sigbuf,int siglen,DSA *dsa)

{
  DSA_SIG *pDVar1;
  size_t __n;
  int iVar2;
  DSA_SIG *local_24;
  uchar *local_20;
  uchar *local_1c [2];

  local_1c[0] = (uchar *)0x0;
  local_20 = sigbuf;
  local_24 = DSA_SIG_new();
  if (local_24 == (DSA_SIG *)0x0) {
    iVar2 = -1;
  }
  else {
    pDVar1 = d2i_DSA_SIG(&local_24,&local_20,siglen);
    if (pDVar1 == (DSA_SIG *)0x0) {
      iVar2 = -1;
    }
    else {
      __n = i2d_DSA_SIG(local_24,local_1c);
      if ((siglen == __n) && (iVar2 = memcmp(sigbuf,local_1c[0],__n), iVar2 == 0)) {
        iVar2 = DSA_do_verify(dgst,dgst_len,local_24,dsa);
      }
      else {
        iVar2 = -1;
      }
      if (0 < (int)__n) {
        OPENSSL_cleanse(local_1c[0],__n);
        CRYPTO_free(local_1c[0]);
      }
    }
    DSA_SIG_free(local_24);
  }
  return iVar2;
}
