// 功能：发送 HFP CHLD 呼叫转移 AT 命令的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTPhoneMgr_SendATCmd_CHLD
// 地址：0x36ca8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_SendATCmd_CHLD(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_SendATCmd_CHLD",in_r3,in_r3);
  return 0;
}
