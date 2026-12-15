// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：BN_BLINDING_set_thread_id
// 地址：0x1c4710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_BLINDING_set_thread_id(BN_BLINDING *param_1,ulong param_2)

{
  *(ulong *)(param_1 + 0x10) = param_2;
  return;
}
