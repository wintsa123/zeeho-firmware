// 功能：实现 BIO_set_callback_arg：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：BIO_set_callback_arg
// 地址：0x1b6254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_set_callback_arg(BIO *b,char *arg)

{
  b->cb_arg = arg;
  return;
}
