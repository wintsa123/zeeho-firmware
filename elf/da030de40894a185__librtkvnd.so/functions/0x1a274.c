// 功能：实现 userial_vendor_set_baud：设置、写入或发送数据；调用 bw_debug、userial_to_tcio_baud、cfsetospeed、cfsetispeed、tcsetattr，使用字符串 "userial_vendor_set_baud"，并访问全局量 DAT_00046f90，根据条件分支处理。
// 名称：userial_vendor_set_baud
// 地址：0x1a274
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_vendor_set_baud(undefined4 param_1)

{
  int iVar1;
  speed_t local_14 [2];

  bw_debug(stdout,"userial_vendor_set_baud");
  userial_to_tcio_baud(param_1,local_14);
  iVar1 = cfsetospeed((termios *)&DAT_00046f90,local_14[0]);
  if (iVar1 < 0) {
    bw_debug(stdout,"cfsetospeed fail");
  }
  iVar1 = cfsetispeed((termios *)&DAT_00046f90,local_14[0]);
  if (iVar1 < 0) {
    bw_debug(stdout,"cfsetispeed fail");
  }
  iVar1 = tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
  if (iVar1 < 0) {
    bw_debug(stdout,"tcsetattr fail ");
  }
  tcflush(DAT_00046f70,2);
  return;
}
