// 功能：内嵌驱动 0x14044，按 MCU 串口配置打开设备，使用速率码 0xd 配置输入和输出并提交终端属性。
// 名称：FUN_00335562
// 地址：0x335562
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x24044。
int FUN_00335562(void)

{
  FILE *param0;
  char *pcVar1;
  int iVar2;
  int iVar3;
  termios local_4c;

  pcVar1 = (char *)driver_get_serial_port();
  iVar2 = open(pcVar1,0x902);
  if (iVar2 == -1) {
    iVar2 = driver_get_log_level();
    param0 = stdout;
    if (iVar2 < 2) {
      iVar2 = -1;
    }
    else {
      pcVar1 = (char *)driver_get_serial_port();
      fprintf(param0,"[GOC-D] Mcu_Uart_Open %s fails\n%s",pcVar1,"");
      iVar2 = -1;
    }
  }
  else {
    iVar3 = tcgetattr(iVar2,&local_4c);
    if (iVar3 == 0) {
      cfsetispeed(&local_4c,0xd);
      cfsetospeed(&local_4c,0xd);
      local_4c.c_cflag = local_4c.c_cflag & 0xfffffeff | 0x30;
      local_4c.c_iflag = local_4c.c_iflag & 0xffffffef;
      iVar3 = driver_get_log_level();
      if (1 < iVar3) {
        fprintf(stdout,"[GOC-D] two stop bit%s","\n");
      }
      local_4c.c_cflag = local_4c.c_cflag | 0x8c0;
      local_4c.c_lflag = local_4c.c_lflag & 0xffffffe4;
      local_4c.c_oflag = local_4c.c_oflag & 0xfffffff2;
      local_4c.c_iflag = local_4c.c_iflag & 0xffffe2bf;
      tcflush(iVar2,0);
      local_4c.c_cc[5] = '\0';
      local_4c.c_cc[6] = '\x01';
      iVar3 = tcsetattr(iVar2,0,&local_4c);
      if (iVar3 == 0) {
        tcflush(iVar2,0);
      }
      else {
        iVar2 = driver_get_log_level();
        if (iVar2 < 2) {
          iVar2 = -1;
        }
        else {
          fprintf(stdout,"[GOC-D] tcsetattr fd%s","\n");
          iVar2 = -1;
        }
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        iVar2 = -1;
      }
      else {
        fprintf(stdout,"[GOC-D] SerialIndex tcgetattr fd%s","\n");
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}
