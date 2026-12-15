// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socket、__errno_location、strerror、FUN_00017cdc、memset，使用字符串 "<3>init: Failed to open socket \'%s\': %s "，并访问全局量 LAB_00014dfa，根据条件分支处理。
// 名称：FUN_00014d78
// 地址：0x14d78
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00014d78(char *param_1,int param_2,undefined4 param_3,__uid_t param_4,__gid_t param_5)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  sockaddr local_90 [7];

  __fd = socket(1,param_2,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_00017cdc(3,"<3>init: Failed to open socket \'%s\': %s\n",param_1,pcVar2);
    return -1;
  }
  pcVar2 = local_90[0].sa_data;
  memset(local_90,0,0x6e);
  local_90[0].sa_family = 1;
  snprintf(pcVar2,0x6c,"/dev/socket/%s",param_1);
  iVar3 = unlink(pcVar2);
  if (iVar3 != 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 2) {
      pcVar2 = strerror(*piVar1);
      FUN_00017cdc(3,"<3>init: Failed to unlink old socket \'%s\': %s\n",param_1,pcVar2);
      goto LAB_00014dfa;
    }
  }
  iVar3 = bind(__fd,local_90,0x6e);
  if (iVar3 == 0) {
    chown(pcVar2,param_4,param_5);
    FUN_00017cdc(6,"<6>init: Created socket \'%s\' with mode \'%o\', user \'%d\', group \'%d\'\n",
                 pcVar2,param_3,param_4,param_5);
    return __fd;
  }
  piVar1 = __errno_location();
  pcVar4 = strerror(*piVar1);
  FUN_00017cdc(3,"<3>init: Failed to bind socket \'%s\': %s\n",param_1,pcVar4);
  unlink(pcVar2);
LAB_00014dfa:
  close(__fd);
  return -1;
}
