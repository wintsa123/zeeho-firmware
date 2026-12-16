// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：X509_STORE_set_check_revocation
// 地址：0x15bff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_set_check_revocation(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
