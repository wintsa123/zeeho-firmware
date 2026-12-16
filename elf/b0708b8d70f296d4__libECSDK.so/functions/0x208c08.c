// 功能：将 param_2 写入 *param_1。
// 名称：ECDSA_METHOD_set_name
// 地址：0x208c08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECDSA_METHOD_set_name(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}
