// 功能：实现 EVP_CIPHER_CTX_set_padding：设置、写入或发送数据；根据条件分支处理，使用常量 0x100、0xfffffeff，返回处理结果。
// 名称：EVP_CIPHER_CTX_set_padding
// 地址：0x10b848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_set_padding(EVP_CIPHER_CTX *c,int pad)

{
  if (pad == 0) {
    c->flags = c->flags | 0x100;
    return 1;
  }
  c->flags = c->flags & 0xfffffeff;
  return 1;
}
