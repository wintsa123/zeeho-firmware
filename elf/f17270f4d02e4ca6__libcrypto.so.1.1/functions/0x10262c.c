// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、EVP_MD_CTX_free、BIO_set_data、BIO_set_init，根据条件分支处理，返回处理结果。
// 名称：FUN_0010262c
// 地址：0x10262c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0010262c(int param_1)

{
  if (param_1 != 0) {
    BIO_get_data();
    EVP_MD_CTX_free();
    BIO_set_data(param_1,0);
    BIO_set_init(param_1,0);
  }
  return param_1 != 0;
}
