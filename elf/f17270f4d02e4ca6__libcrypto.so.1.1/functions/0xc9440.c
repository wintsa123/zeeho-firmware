// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：EC_KEY_METHOD_set_keygen
// 地址：0xc9440
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_set_keygen(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
