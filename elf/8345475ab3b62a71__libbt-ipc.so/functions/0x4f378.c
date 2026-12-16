// 功能：判断当前是否正在下载电话本/通话记录（状态4且类型在2..6之间）。
// 名称：pbapc_is_callhistory_downloading
// 地址：0x4f378
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool pbapc_is_callhistory_downloading(void)

{
  if (DAT_001393d8 == 4) {
    return DAT_001393f4 - 2U < 5;
  }
  return false;
}
