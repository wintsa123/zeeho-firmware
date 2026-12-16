// 功能：判断连接状态与消息类型组合是否特殊：仅当连接偏移 +0xac 的状态字节为 0x22 且 param_2 为 0x14 或 0x15 时返回 1。
// 名称：FUN_004c6668
// 地址：0x4c6668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004c6668(int param_1,char param_2)

{
  undefined1 uVar1;

  if ((*(char *)(param_1 + 0xac) == '\"') && ((param_2 == '\x15' || (param_2 == '\x14')))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
