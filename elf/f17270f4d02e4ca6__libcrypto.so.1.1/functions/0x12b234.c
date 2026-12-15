// 功能：返回表达式 *(int *)(param_1 + 4) != 0 的值。
// 名称：PKCS12_mac_present
// 地址：0x12b234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool PKCS12_mac_present(int param_1)

{
  return *(int *)(param_1 + 4) != 0;
}
