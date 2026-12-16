// 功能：实现 OCSP_basic_sign：转换、编码或序列化数据；调用 EVP_MD_CTX_new、EVP_DigestSignInit、OCSP_basic_sign_ctx、EVP_MD_CTX_free，根据条件分支处理，返回处理结果。
// 名称：OCSP_basic_sign
// 地址：0x124320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_basic_sign(OCSP_BASICRESP *brsp,X509 *signer,EVP_PKEY *key,EVP_MD *dgst,
                   stack_st_X509 *certs,ulong flags)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *local_1c;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_1c = (EVP_PKEY_CTX *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0;
  }
  iVar1 = EVP_DigestSignInit(ctx,&local_1c,dgst,(ENGINE *)0x0,key);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = OCSP_basic_sign_ctx(brsp,signer,ctx,certs,flags);
  }
  EVP_MD_CTX_free(ctx);
  return iVar2;
}
