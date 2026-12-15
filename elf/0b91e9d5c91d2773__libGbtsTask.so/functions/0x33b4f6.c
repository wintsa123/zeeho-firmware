// 功能：内嵌驱动 0x19fd8 eventFirmwareCompleteCallback，完成标志非零时提交 0x1009 的 HCI 请求并将 patch_done 置 1。
// 名称：FUN_0033b4f6
// 地址：0x33b4f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x29fd8。
void FUN_0033b4f6(int param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s isPatchDone:%d%s","eventFirmwareCompleteCallback",param_1,"\n");
  }
  if (param_1 != 0) {
    vendor_send_hci_cmd(0x1009,0);
    patch_done = 1;
  }
  return;
}
