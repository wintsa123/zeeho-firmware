// 功能：实现 X509_LOOKUP_meth_set_get_by_issuer_serial：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：X509_LOOKUP_meth_set_get_by_issuer_serial
// 地址：0x15c108
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_set_get_by_issuer_serial(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
