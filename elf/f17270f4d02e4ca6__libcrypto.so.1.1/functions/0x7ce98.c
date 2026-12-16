// 功能：实现 BIO_method_type：处理相关业务逻辑；返回处理结果。
// 名称：BIO_method_type
// 地址：0x7ce98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_method_type(BIO *b)

{
  return b->method->type;
}
