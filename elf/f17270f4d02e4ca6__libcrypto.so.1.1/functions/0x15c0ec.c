// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：X509_LOOKUP_meth_get_shutdown
// 地址：0x15c0ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_get_shutdown(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
