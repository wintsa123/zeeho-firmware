// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：OPENSSL_LH_set_down_load
// 地址：0x1153b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_set_down_load(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
