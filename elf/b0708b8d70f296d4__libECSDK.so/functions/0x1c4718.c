// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：BN_BLINDING_get_flags
// 地址：0x1c4718
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BN_BLINDING_get_flags(BN_BLINDING *param_1)

{
  return *(ulong *)(param_1 + 0x20);
}
