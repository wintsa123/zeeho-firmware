// 功能：实现 RSA_meth_set_verify：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：RSA_meth_set_verify
// 地址：0x1397b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_set_verify(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 1;
}
