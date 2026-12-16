// 功能：锁定 H1 连接同步数据：先由 FUN_00431f58 从编码器上下文取连接对象，再调用 aws_h1_connection_lock_synced_data
// 名称：FUN_00431f70
// 地址：0x431f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431f70(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00431f58(param_1);
  aws_h1_connection_lock_synced_data(uVar1);
  return;
}
