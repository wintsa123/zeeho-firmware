// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_serial_port、open、driver_get_log_level、fprintf、tcgetattr，使用字符串 "[GOC-D] Mcu_Uart_Open %s fails %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024044
// 地址：0x24044
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00024044(void)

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
