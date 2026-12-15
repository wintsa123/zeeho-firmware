// 功能：实现 DSA_meth_set_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：DSA_meth_set_flags
// 地址：0xafb6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_set_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return 1;
}
