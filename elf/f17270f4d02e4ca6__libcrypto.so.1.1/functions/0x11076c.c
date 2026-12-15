// 功能：实现 EVP_PKEY_new_mac_key：初始化、分配或创建对象并建立所需关联；调用 EVP_PKEY_CTX_new_id、EVP_PKEY_keygen_init、EVP_PKEY_CTX_ctrl、EVP_PKEY_keygen、EVP_PKEY_CTX_free，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_new_mac_key
// 地址：0x11076c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKEY_new_mac_key(int type,ENGINE *e,uchar *key,int keylen)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  EVP_PKEY *pEVar2;
  EVP_PKEY *local_14;

  local_14 = (EVP_PKEY *)0x0;
  ctx = EVP_PKEY_CTX_new_id(type,e);
  pEVar2 = (EVP_PKEY *)0x0;
  if (ctx != (EVP_PKEY_CTX *)0x0) {
    iVar1 = EVP_PKEY_keygen_init(ctx);
    if (0 < iVar1) {
      iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,4,6,keylen,key);
      if (0 < iVar1) {
        EVP_PKEY_keygen(ctx,&local_14);
      }
    }
    EVP_PKEY_CTX_free(ctx);
    pEVar2 = local_14;
  }
  return pEVar2;
}
