// 功能：若 H1 连接尚未记录错误，则在同步锁内把错误码 offset 0x1a0 置为 0x80a
// 名称：FUN_00429ee0
// 地址：0x429ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00429ee0(int param_1)

{
  aws_h1_connection_lock_synced_data(param_1);
  if (*(int *)(param_1 + 0x1a0) == 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0x80a;
  }
  aws_h1_connection_unlock_synced_data(param_1);
  return;
}
