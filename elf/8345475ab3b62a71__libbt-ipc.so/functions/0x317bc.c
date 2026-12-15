// 功能：创建 PTY 主设备并把 /dev/bw_serial 符号链接指向其从端，作为 host control 串口通道。
// 名称：host_control_uart_open_prepare
// 地址：0x317bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void host_control_uart_open_prepare(void)

{
  int __fd;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  termios local_5c;

  if (DAT_000d7624 < 0) {
    memset(&DAT_000d8138,0,0x60);
    DAT_000d8178 = 0xffffffff;
    __fd = open("/dev/ptmx",0x902);
    if (__fd < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"BTERR:%s,%d,%s","host_control_uart_open_prepare",0x19c,pcVar4);
      return;
    }
    iVar1 = grantpt(__fd);
    if (((iVar1 < 0) || (iVar1 = unlockpt(__fd), iVar1 < 0)) ||
       (iVar1 = ptsname_r(__fd,&DAT_000d8138,0x40), iVar1 < 0)) {
      close(__fd);
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"BTERR:%s,%d,%s","host_control_uart_open_prepare",0x1a4,pcVar4);
      return;
    }
    DAT_000d8177 = 0;
    iVar1 = open(&DAT_000d8138,2);
    if (iVar1 < 0) {
      close(__fd);
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"BTERR:%s,%d,%s","host_control_uart_open_prepare",0x1ab,pcVar4);
    }
    else {
      iVar2 = tcgetattr(__fd,&local_5c);
      if (-1 < iVar2) {
        cfmakeraw(&local_5c);
        local_5c.c_cflag = local_5c.c_cflag & 0x7ffffebf | 0x8b0;
        local_5c.c_iflag = local_5c.c_iflag & 0xffffe3ff;
        local_5c.c_cc[5] = '\0';
        local_5c.c_cc[6] = '\x01';
        iVar2 = tcsetattr(__fd,0,&local_5c);
        if ((-1 < iVar2) && (iVar2 = FUN_00031030(__fd,"BTSrv_GattSetEventMask"), -1 < iVar2)) {
          chmod(&DAT_000d8138,0x1ff);
          unlink("/dev/bw_serial");
          symlink(&DAT_000d8138,"/dev/bw_serial");
          bw_debug(0,"symlink:%s->%s",&DAT_000d8138,"/dev/bw_serial");
          DAT_000d7624 = __fd;
          return;
        }
      }
      close(__fd);
      close(iVar1);
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"BTERR:%s,%d,%s","host_control_uart_open_prepare",0x1b2,pcVar4);
    }
  }
  return;
}
