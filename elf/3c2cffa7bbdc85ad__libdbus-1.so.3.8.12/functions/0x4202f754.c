// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、dbus_set_error、getaddrinfo、FUN_4202f230、freeaddrinfo，使用字符串 "ipv4"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202f754
// 地址：0x4202f754
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f754(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  addrinfo *paVar7;
  int local_60;
  addrinfo *local_5c;
  undefined1 auStack_58 [16];
  addrinfo local_48;

  local_48.ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_48.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48.ai_flags = 0;
  local_60 = -1;
  local_48.ai_addrlen = 0;
  local_48.ai_canonname = (char *)0x0;
  local_48.ai_addr = (sockaddr *)local_48.ai_family;
  local_48.ai_next = (addrinfo *)local_48.ai_family;
  if (param_3 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = strcmp(param_3,"ipv4");
    if (iVar1 == 0) {
      local_48.ai_family = 2;
      iVar1 = local_48.ai_family;
    }
    else {
      iVar1 = strcmp(param_3,"ipv6");
      if (iVar1 != 0) {
        dbus_set_error(param_5,"org.freedesktop.DBus.Error.BadAddress","Unknown address family %s",
                       param_3);
        return -1;
      }
      local_48.ai_family = 10;
      iVar1 = local_48.ai_family;
    }
  }
  local_48.ai_family = iVar1;
  local_48.ai_socktype = 1;
  local_48.ai_protocol = 6;
  local_48.ai_flags = 0x20;
  iVar1 = getaddrinfo(param_1,param_2,&local_48,&local_5c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_5c != (addrinfo *)0x0) {
      paVar7 = local_5c;
      do {
        iVar2 = FUN_4202f230(&local_60,paVar7->ai_family,param_5);
        if (iVar2 == 0) {
          freeaddrinfo(local_5c);
          return -1;
        }
        iVar2 = connect(local_60,paVar7->ai_addr,paVar7->ai_addrlen);
        if (-1 < iVar2) break;
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        FUN_4202f2a0(local_60,0);
        paVar7 = paVar7->ai_next;
        local_60 = -1;
      } while (paVar7 != (addrinfo *)0x0);
    }
    freeaddrinfo(local_5c);
    iVar2 = local_60;
    if (local_60 == -1) {
      uVar5 = FUN_42031990(iVar1);
      uVar6 = FUN_4202eac8(iVar1);
      dbus_set_error(param_5,uVar5,"Failed to connect to socket \"%s:%s\" %s",param_1,param_2,uVar6)
      ;
    }
    else {
      if (param_4 != 0) {
        FUN_4202d504(auStack_58,param_4);
        iVar1 = FUN_42025470(local_60,auStack_58,param_5);
        FUN_4202d520(auStack_58);
        if (iVar1 == 0) {
          FUN_4202f2a0(local_60,0);
          return -1;
        }
      }
      iVar1 = FUN_4202f388(local_60,param_5);
      iVar2 = local_60;
      if (iVar1 == 0) {
        FUN_4202f2a0(local_60,0);
        iVar2 = -1;
      }
    }
  }
  else {
    piVar3 = __errno_location();
    iVar2 = -1;
    uVar5 = FUN_42031990(*piVar3);
    pcVar4 = gai_strerror(iVar1);
    dbus_set_error(param_5,uVar5,"Failed to lookup host/port: \"%s:%s\": %s (%d)",param_1,param_2,
                   pcVar4,iVar1);
  }
  return iVar2;
}
