// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：uuid_has_bluetooth_prefix
// 地址：0x54704
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool uuid_has_bluetooth_prefix(int param_1)

{
  int iVar1;

  iVar1 = memcmp((void *)(param_1 + 4),&DAT_0009ef1c,0xc);
  return iVar1 == 0;
}
