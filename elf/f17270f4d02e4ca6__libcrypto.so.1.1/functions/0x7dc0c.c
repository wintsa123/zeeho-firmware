// 功能：实现 BIO_meth_set_callback_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_callback_ctrl
// 地址：0x7dc0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_callback_ctrl(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 1;
}
