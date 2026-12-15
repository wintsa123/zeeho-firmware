// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：X509_getm_notBefore
// 地址：0x15c8d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_getm_notBefore(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
