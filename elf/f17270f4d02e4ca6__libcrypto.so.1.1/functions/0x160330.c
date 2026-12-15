// 功能：实现 X509_VERIFY_PARAM_set_inh_flags：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：X509_VERIFY_PARAM_set_inh_flags
// 地址：0x160330
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_set_inh_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return 1;
}
