// 功能：读取 H1 连接同步标志，返回 (flags & 3) >> 1，即是否由对端发起关闭
// 名称：FUN_00429f14
// 地址：0x429f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00429f14(int param_1)

{
  byte bVar1;

  aws_h1_connection_lock_synced_data(param_1);
  bVar1 = *(byte *)(param_1 + 0x1a4);
  aws_h1_connection_unlock_synced_data(param_1);
  return (bVar1 & 3) >> 1;
}
