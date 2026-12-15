// 功能：发送 HFP ATA 接听 AT 命令的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTPhoneMgr_SendATCmd_ATA
// 地址：0x36c60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_SendATCmd_ATA(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_SendATCmd_ATA",in_r3,in_r3);
  return 0;
}
