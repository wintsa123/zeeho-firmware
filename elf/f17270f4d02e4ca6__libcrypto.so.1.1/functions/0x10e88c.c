// 功能：实现 EVP_PKEY_id：处理相关业务逻辑；返回处理结果。
// 名称：EVP_PKEY_id
// 地址：0x10e88c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_id(EVP_PKEY *pkey)

{
  return pkey->type;
}
