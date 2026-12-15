// 功能：实现 EVP_PKEY_CTX_get_cb：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_CTX_get_cb
// 地址：0x110738
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined1 * EVP_PKEY_CTX_get_cb(EVP_PKEY_CTX *ctx)

{
  return *(undefined1 **)(ctx + 0x1c);
}
