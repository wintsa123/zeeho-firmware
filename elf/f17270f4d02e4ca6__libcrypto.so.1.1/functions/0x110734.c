// 功能：实现 EVP_PKEY_CTX_set_cb：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_CTX_set_cb
// 地址：0x110734
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_set_cb(EVP_PKEY_CTX *ctx,undefined1 *cb)

{
  *(undefined1 **)(ctx + 0x1c) = cb;
  return;
}
