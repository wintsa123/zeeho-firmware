// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：BN_BLINDING_get_thread_id
// 地址：0x1c470c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BN_BLINDING_get_thread_id(BN_BLINDING *param_1)

{
  return *(ulong *)(param_1 + 0x10);
}
