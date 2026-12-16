// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_get_log_level、driver_get_baudrate、fprintf、driver_change_baudrate_by_bandrate_parity_flow、send_hci_cmd，使用字符串 "[GOC-D] Download firmware Over, So is ChangeB…"，并访问全局量 DAT_0013143c，根据条件分支处理。
// 名称：FUN_00035654
// 地址：0x35654
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00035654(void)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = driver_get_log_level();
  param0 = stdout;
  if (1 < iVar1) {
    iVar1 = driver_get_baudrate();
    fprintf(param0,"[GOC-D] Download firmware Over, So is ChangeBaudrate:%d%s",iVar1,"\n");
  }
  uVar2 = driver_get_baudrate();
  driver_change_baudrate_by_bandrate_parity_flow(uVar2,0);
  DAT_0013143c = 0xfffffffd;
  send_hci_cmd(0x1001,0);
  return;
}
