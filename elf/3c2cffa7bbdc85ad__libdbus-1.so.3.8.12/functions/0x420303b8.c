// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getsockname、inet_ntop、FUN_4202d7dc、FUN_4202d504、FUN_42016038，使用字符串 "tcp:family=ipv4,host=%s,port=%u"，并访问全局量 LAB_4203042e，根据条件分支处理。
// 名称：FUN_420303b8
// 地址：0x420303b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420303b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  socklen_t local_dc;
  undefined1 auStack_d8 [16];
  char acStack_c8 [48];
  sockaddr local_98 [8];

  local_dc = 0x80;
  iVar1 = getsockname(param_1,local_98,&local_dc);
  if (iVar1 == 0) {
    if (local_98[0].sa_family == 2) {
      pcVar3 = inet_ntop(2,local_98[0].sa_data + 2,acStack_c8,0x2e);
      if (pcVar3 == (char *)0x0) goto LAB_4203042e;
      iVar1 = FUN_4202d7dc(param_2,"tcp:family=ipv4,host=%s,port=%u",acStack_c8,
                           local_98[0].sa_data._0_2_ << 8 | (ushort)local_98[0].sa_data._0_2_ >> 8);
    }
    else if (local_98[0].sa_family == 10) {
      FUN_4202d504(auStack_d8,acStack_c8);
      pcVar3 = inet_ntop(10,local_98[0].sa_data + 6,acStack_c8,0x2e);
      if ((pcVar3 == (char *)0x0) ||
         (iVar1 = FUN_4202d7dc(param_2,"tcp:family=ipv6,port=%u,host=",
                               local_98[0].sa_data._0_2_ << 8 |
                               (ushort)local_98[0].sa_data._0_2_ >> 8), iVar1 == 0))
      goto LAB_4203042e;
      iVar1 = FUN_42016038(param_2,auStack_d8);
    }
    else {
      if (local_98[0].sa_family != 1) {
        uVar2 = FUN_42031990(0x16);
        dbus_set_error(param_3,uVar2,"Failed to read address from socket: Unknown socket type.");
        return 0;
      }
      if (local_98[0].sa_data[0] == '\0') {
        FUN_4202d504(auStack_d8,local_98[0].sa_data + 1);
        iVar1 = FUN_4202d6d0(param_2,"unix:abstract=");
      }
      else {
        FUN_4202d504(auStack_d8,local_98[0].sa_data);
        iVar1 = FUN_4202d6d0(param_2,"unix:path=");
      }
      if (iVar1 == 0) goto LAB_4203042e;
      iVar1 = FUN_42016038(param_2,auStack_d8);
    }
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_4203042e:
  piVar4 = __errno_location();
  uVar2 = FUN_42031990(*piVar4);
  uVar5 = FUN_4202eac8(*piVar4);
  dbus_set_error(param_3,uVar2,"Failed to open socket: %s",uVar5);
  return 0;
}
