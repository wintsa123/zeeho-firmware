// 功能：实现 BIO_set_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：BIO_set_callback
// 地址：0x7ce7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_callback(BIO *b,callback *callback)

{
  b->callback = (_func_745 *)callback;
  return;
}
