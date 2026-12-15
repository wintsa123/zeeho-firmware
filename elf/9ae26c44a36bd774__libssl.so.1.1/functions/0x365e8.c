// 功能：实现 SSL_set_security_callback：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x100。
// 名称：SSL_set_security_callback
// 地址：0x365e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_security_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x404) + 0x100) = param_2;
  return;
}
