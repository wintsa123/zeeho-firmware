// 功能：实现 BtUart_setBaudRate：设置、写入或发送数据；调用 FUN_00010990、tcgetattr、logsystem_get_level、puts、tcflush，使用字符串 "[Bt_Stack][bt_uart]can not get standard input…"，并访问全局量 LAB_00010aac，根据条件分支处理。
// 名称：BtUart_setBaudRate
// 地址：0x10a58
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

int BtUart_setBaudRate(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  speed_t __speed;
  termios local_54;

  iVar1 = FUN_00010990(param_2);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = tcgetattr(param_1,&local_54);
  if (iVar2 == -1) {
    uVar3 = logsystem_get_level();
    if (uVar3 < 3) {
      return -1;
    }
    puts("[Bt_Stack][bt_uart]can not get standard input description.");
    return -1;
  }
  tcflush(param_1,2);
  if (iVar1 == 0x70800) {
    cfsetispeed(&local_54,0x1004);
    __speed = 0x1004;
  }
  else if (iVar1 < 0x70801) {
    if (iVar1 == 0x1c200) {
      cfsetispeed(&local_54,0x1002);
      __speed = 0x1002;
    }
    else {
      if (iVar1 != 0x38400) {
LAB_00010aac:
        uVar3 = logsystem_get_level();
        if (2 < uVar3) {
          puts("[Bt_Stack][bt_uart]Unkown baude!");
        }
        goto LAB_00010aee;
      }
      cfsetispeed(&local_54,0x1003);
      __speed = 0x1003;
    }
  }
  else if (iVar1 == 0x8ca00) {
    cfsetispeed(&local_54,0x1006);
    __speed = 0x1006;
  }
  else {
    if (iVar1 != 0xe1000) goto LAB_00010aac;
    cfsetispeed(&local_54,0x1007);
    __speed = 0x1007;
  }
  cfsetospeed(&local_54,__speed);
LAB_00010aee:
  uVar3 = logsystem_get_level();
  if (5 < uVar3) {
    printf("[Bt_Stack][bt_uart]c_iflag:%x , c_oflag:%x , c_lflag:%x\n",local_54.c_iflag,
           local_54.c_oflag,local_54.c_lflag);
  }
  iVar1 = tcsetattr(param_1,0,&local_54);
  if ((iVar1 != 0) && (uVar3 = logsystem_get_level(), 2 < uVar3)) {
    puts("[Bt_Stack][bt_uart]tcsetattr fd1");
  }
  tcflush(param_1,2);
  return iVar1;
}
