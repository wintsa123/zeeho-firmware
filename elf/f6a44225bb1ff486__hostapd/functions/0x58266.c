// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sendto、__errno_location、strerror、send、FUN_000337a0，使用字符串 "l2_packet_send - sendto: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058266
// 地址：0x58266
// 组件：hostapd
// 反编译器：Ghidra 12.2

ssize_t FUN_00058266(int *param_1,char *param_2,uint param_3,void *param_4,size_t param_5)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  sockaddr local_24;
  undefined2 local_14;
  undefined2 uStack_12;

  if (param_1 == (int *)0x0) {
    sVar1 = -1;
  }
  else {
    if (param_1[0xb] == 0) {
      local_24.sa_family = 0x11;
      local_24.sa_data._0_2_ = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
      local_24.sa_data._2_4_ = param_1[6];
      local_24.sa_data[6] = '\0';
      local_24.sa_data[7] = '\0';
      local_24.sa_data[8] = '\0';
      local_24.sa_data[9] = '\x06';
      local_24.sa_data._10_4_ = *(undefined4 *)param_2;
      uStack_12 = 0;
      local_14 = *(undefined2 *)(param_2 + 4);
      sVar1 = sendto(*param_1,param_4,param_5,0,&local_24,0x14);
      if (-1 < sVar1) {
        return sVar1;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "l2_packet_send - sendto: %s";
    }
    else {
      sVar1 = send(*param_1,param_4,param_5,0);
      if (-1 < sVar1) {
        return sVar1;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "l2_packet_send - send: %s";
    }
    FUN_000337a0(5,pcVar4,pcVar3);
  }
  return sVar1;
}
