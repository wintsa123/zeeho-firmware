// 功能：将调用转交给 FUN_000327a0。
// 名称：core_log_get_timestamp
// 地址：0x32b68
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log_get_timestamp(int param_1)

{
  FUN_000327a0(*(undefined4 *)(param_1 + 8));
  return;
}
