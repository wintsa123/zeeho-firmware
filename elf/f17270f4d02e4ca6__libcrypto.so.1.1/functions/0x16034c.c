// 功能：将 param_2 写入 param_1 偏移 0x1c 处的字段。
// 名称：X509_VERIFY_PARAM_set_auth_level
// 地址：0x16034c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_auth_level(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}
