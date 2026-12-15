// 功能：AG 断开 HF 的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTPhoneMgr_BTPhone_AG_disconnectHF
// 地址：0x36d80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_BTPhone_AG_disconnectHF(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_AG_disconnectHF",in_r3,in_r3);
  return 0;
}
