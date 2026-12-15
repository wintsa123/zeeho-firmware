// 功能：实现 EVP_MD_meth_set_app_datasize：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：EVP_MD_meth_set_app_datasize
// 地址：0x10c44c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_meth_set_app_datasize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 1;
}
