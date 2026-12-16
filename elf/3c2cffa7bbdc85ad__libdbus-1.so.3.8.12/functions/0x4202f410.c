// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202f230、memset、strlen、strncpy、connect，使用字符串 "Failed to connect to socket %s: %s"，并访问全局量 LAB_4202f48a，根据条件分支处理。
// 名称：FUN_4202f410
// 地址：0x4202f410
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f410(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_8c;
  sockaddr local_88 [7];

  iVar1 = FUN_4202f230(&local_8c,1);
  if (iVar1 == 0) {
    return -1;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  __n = strlen(param_1);
  if (param_2 == 0) {
    if (__n < 100) {
      strncpy(local_88[0].sa_data,param_1,__n);
      iVar1 = connect(local_8c,local_88,__n + 2);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        uVar3 = FUN_42031990(*piVar2);
        uVar4 = FUN_4202eac8(*piVar2);
        dbus_set_error(param_3,uVar3,"Failed to connect to socket %s: %s",param_1,uVar4);
        FUN_4202f2a0(local_8c,0);
        return -1;
      }
      iVar1 = FUN_4202f388(local_8c,param_3);
      if (iVar1 != 0) {
        return local_8c;
      }
      goto LAB_4202f48a;
    }
    pcVar6 = "Socket name too long\n";
    pcVar5 = "org.freedesktop.DBus.Error.BadAddress";
  }
  else {
    pcVar6 = "Operating system does not support abstract socket namespace\n";
    pcVar5 = "org.freedesktop.DBus.Error.NotSupported";
  }
  dbus_set_error(param_3,pcVar5,pcVar6);
LAB_4202f48a:
  FUN_4202f2a0(local_8c,0);
  return -1;
}
