// 功能：初始化 RFCOMM 模块：清空会话/信道/服务链表与全局会话计数、安装 L2CAP 与 CRC 相关全局状态。
// 名称：Blueware_Rfcomm_Init
// 地址：0x6d014
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Blueware_Rfcomm_Init(void)

{
  DAT_00162e60 = 2;
  _DAT_00162e54 = 0;
  DAT_00162e50 = 0;
  DAT_00162e5c = 0;
  return;
}
