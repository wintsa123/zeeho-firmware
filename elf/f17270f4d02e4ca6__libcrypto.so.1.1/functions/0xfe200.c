// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、SHA1_Final。
// 名称：FUN_000fe200
// 地址：0xfe200
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fe200(undefined4 param_1,uchar *param_2)

{
  SHA_CTX *c;

  c = (SHA_CTX *)EVP_MD_CTX_md_data();
  SHA1_Final(param_2,c);
  return;
}
