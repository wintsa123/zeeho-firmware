// 功能：实现 BIO_meth_set_write：设置、写入或发送数据；操作全局量 LAB_0007da18_1，读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_write
// 地址：0x7db6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_write(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined1 **)(param_1 + 8) = &LAB_0007da18_1;
  return 1;
}
