// 功能：实现 RSA_meth_set_multi_prime_keygen：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：RSA_meth_set_multi_prime_keygen
// 地址：0x1397d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set_multi_prime_keygen(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return 1;
}
