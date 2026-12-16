// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：ECDSA_METHOD_get_app_data
// 地址：0x208c1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ECDSA_METHOD_get_app_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
