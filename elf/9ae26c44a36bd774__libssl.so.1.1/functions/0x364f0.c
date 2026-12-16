// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md、EVP_MD_size、FUN_00042048、EVP_MD_CTX_free、EVP_MD_CTX_new，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000364f0
// 地址：0x364f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000364f0(int param_1,uchar *param_2,uint param_3,uint *param_4)

{
  EVP_MD *md;
  uint uVar1;
  EVP_MD_CTX *out;
  int iVar2;
  EVP_MD_CTX *ctx;

  ctx = *(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8);
  md = EVP_MD_CTX_md(ctx);
  uVar1 = EVP_MD_size(md);
  if (param_3 < uVar1 || (int)uVar1 < 0) {
    FUN_00042048(param_1,0x50,0x230,0x44,"ssl/ssl_lib.c",0x1138);
    EVP_MD_CTX_free(0);
    return 0;
  }
  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    EVP_MD_CTX_free(0);
    return 0;
  }
  iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
  if ((iVar2 == 0) || (iVar2 = EVP_DigestFinal_ex(out,param_2,(uint *)0x0), iVar2 < 1)) {
    FUN_00042048(param_1,0x50,0x230,0x44,"ssl/ssl_lib.c",0x1143);
    EVP_MD_CTX_free(out);
    return 0;
  }
  *param_4 = uVar1;
  EVP_MD_CTX_free(out);
  return 1;
}
