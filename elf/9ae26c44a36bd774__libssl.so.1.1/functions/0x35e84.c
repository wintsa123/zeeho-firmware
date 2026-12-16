// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_free，读写参数对象字段。
// 名称：FUN_00035e84
// 地址：0x35e84
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035e84(undefined4 *param_1)

{
  EVP_MD_CTX_free(*param_1);
  *param_1 = 0;
  return;
}
