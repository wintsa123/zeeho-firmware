// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、MD5_Update、SHA1_Update，根据条件分支处理。
// 名称：FUN_0010cad4
// 地址：0x10cad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cad4(undefined4 param_1,void *param_2,size_t param_3)

{
  MD5_CTX *c;
  int iVar1;

  c = (MD5_CTX *)EVP_MD_CTX_md_data();
  iVar1 = MD5_Update(c,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  SHA1_Update((SHA_CTX *)(c + 1),param_2,param_3);
  return;
}
