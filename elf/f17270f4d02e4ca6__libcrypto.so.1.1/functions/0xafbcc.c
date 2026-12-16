// 功能：实现 DSA_meth_set_finish：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：DSA_meth_set_finish
// 地址：0xafbcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_set_finish(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
