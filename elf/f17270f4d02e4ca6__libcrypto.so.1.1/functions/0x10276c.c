// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、EVP_MD_CTX_md、EVP_MD_size、EVP_DigestUpdate、EVP_DigestFinal_ex，根据条件分支处理，返回处理结果。
// 名称：FUN_0010276c
// 地址：0x10276c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010276c(BIO *param_1)

{
  int *piVar1;
  EVP_MD *md;
  int iVar2;
  int iVar3;
  uint cnt;
  EVP_MD_CTX *ctx;

  piVar1 = (int *)BIO_get_data();
  ctx = (EVP_MD_CTX *)piVar1[6];
  md = EVP_MD_CTX_md(ctx);
  iVar2 = EVP_MD_size(md);
  cnt = *piVar1 - 4;
  piVar1[9] = cnt * 0x1000000 | (cnt >> 8 & 0xff) << 0x10 | (cnt >> 0x10 & 0xff) << 8 | cnt >> 0x18;
  iVar3 = EVP_DigestUpdate(ctx,piVar1 + 10,cnt);
  if ((iVar3 == 0) ||
     (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)(*piVar1 + 0x24 + (int)piVar1),(uint *)0x0),
     iVar3 == 0)) {
    BIO_clear_flags(param_1,0xf);
    return 0;
  }
  piVar1[7] = 1;
  *piVar1 = *piVar1 + iVar2;
  return 1;
}
