// 功能：实现 eventFirmwareCompleteCallback：处理相关业务逻辑；调用 driver_get_log_level、fprintf、vendor_send_hci_cmd，使用字符串 "[GOC-D] %s isPatchDone:%d%s"，根据条件分支处理。
// 名称：eventFirmwareCompleteCallback
// 地址：0x29fd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void eventFirmwareCompleteCallback(int param_1)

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
