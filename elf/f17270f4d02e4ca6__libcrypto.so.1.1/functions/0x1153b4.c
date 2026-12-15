// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：OPENSSL_LH_get_down_load
// 地址：0x1153b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_get_down_load(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
