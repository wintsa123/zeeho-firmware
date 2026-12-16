// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_X509_REQ、X509_REQ_get_pubkey、X509_REQ_verify、X509_REQ_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b27cc
// 地址：0xb27cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

X509_REQ * FUN_000b27cc(int param_1)

{
  X509_REQ *req;
  EVP_PKEY *r;
  int iVar1;
  uchar *local_c;

  local_c = *(uchar **)(param_1 + 8);
  req = d2i_X509_REQ((X509_REQ **)0x0,&local_c,*(long *)(param_1 + 4));
  if ((req != (X509_REQ *)0x0) &&
     ((r = X509_REQ_get_pubkey(req), r == (EVP_PKEY *)0x0 ||
      (iVar1 = X509_REQ_verify(req,r), iVar1 != 1)))) {
    X509_REQ_free(req);
    req = (X509_REQ *)0x0;
  }
  return req;
}
