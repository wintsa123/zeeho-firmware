// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、dbus_set_error、getaddrinfo、FUN_4202f230、setsockopt，使用字符串 "ipv4"，并访问全局量 LAB_4202f994，根据条件分支处理。
// 名称：FUN_4202f910
// 地址：0x4202f910
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f910(char *param_1,char *param_2,char *param_3,undefined4 *param_4,int *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  addrinfo *paVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  char *local_120;
  addrinfo *local_10c;
  undefined4 local_108;
  int local_104;
  socklen_t local_100;
  addrinfo local_fc;
  char acStack_dc [52];
  sockaddr asStack_a8 [8];

  local_fc.ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_fc.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_fc.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_fc.ai_flags = 0;
  local_fc.ai_addrlen = 0;
  *param_5 = 0;
  local_fc.ai_canonname = (char *)0x0;
  local_fc.ai_addr = (sockaddr *)local_fc.ai_family;
  local_fc.ai_next = (addrinfo *)local_fc.ai_family;
  if (param_3 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = strcmp(param_3,"ipv4");
    if (iVar1 == 0) {
      local_fc.ai_family = 2;
      iVar1 = local_fc.ai_family;
    }
    else {
      iVar1 = strcmp(param_3,"ipv6");
      if (iVar1 != 0) {
        dbus_set_error(param_6,"org.freedesktop.DBus.Error.BadAddress","Unknown address family %s",
                       param_3);
        return -1;
      }
      local_fc.ai_family = 10;
      iVar1 = local_fc.ai_family;
    }
  }
  local_fc.ai_family = iVar1;
  iVar1 = 0;
  pcVar6 = "*";
  if (param_1 != (char *)0x0) {
    pcVar6 = param_1;
  }
  local_fc.ai_socktype = 1;
  local_fc.ai_protocol = 6;
  local_fc.ai_flags = 0x21;
  iVar11 = 0;
LAB_4202f994:
  local_10c = (addrinfo *)0x0;
  iVar2 = getaddrinfo(param_1,param_2,&local_fc,&local_10c);
  local_120 = param_1;
  if ((iVar2 == 0) && (local_10c != (addrinfo *)0x0)) {
    paVar8 = local_10c;
    iVar2 = iVar1;
    do {
      local_104 = -1;
      iVar3 = FUN_4202f230(&local_104,paVar8->ai_family,param_6);
      iVar1 = iVar2;
      if (iVar3 == 0) goto LAB_4202fac8;
      local_108 = 1;
      iVar3 = setsockopt(local_104,1,2,&local_108,4);
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        uVar5 = FUN_4202eac8(*piVar4);
        FUN_4202bff8("Failed to set socket option \"%s:%s\": %s",pcVar6,param_2,uVar5);
      }
      iVar3 = bind(local_104,paVar8->ai_addr,paVar8->ai_addrlen);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        FUN_4202f2a0(local_104,0);
        if (iVar3 != 0x62) {
          uVar5 = FUN_42031990(iVar3);
          if (param_1 == (char *)0x0) {
            local_120 = "*";
          }
          uVar7 = FUN_4202eac8(iVar3);
          dbus_set_error(param_6,uVar5,"Failed to bind socket \"%s:%s\": %s",local_120,param_2,uVar7
                        );
          goto LAB_4202fac8;
        }
        paVar8 = paVar8->ai_next;
      }
      else {
        iVar3 = listen(local_104,0x1e);
        if (iVar3 < 0) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          FUN_4202f2a0(local_104,0);
          uVar5 = FUN_42031990(iVar2);
          if (param_1 == (char *)0x0) {
            local_120 = "*";
          }
          uVar7 = FUN_4202eac8(iVar2);
          dbus_set_error(param_6,uVar5,"Failed to listen on socket \"%s:%s\": %s",local_120,param_2,
                         uVar7);
          goto LAB_4202fac8;
        }
        iVar3 = iVar11 + 1;
        iVar1 = dbus_realloc(iVar2,iVar3 * 4);
        if (iVar1 == 0) {
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          FUN_4202f2a0(local_104,0);
          uVar5 = FUN_42031990(iVar1);
          uVar7 = FUN_4202eac8(iVar1);
          dbus_set_error(param_6,uVar5,"Failed to allocate file handle array: %s",uVar7);
          iVar1 = iVar2;
          goto LAB_4202fac8;
        }
        iVar2 = param_4[1];
        *(int *)(iVar1 + iVar3 * 4 + -4) = local_104;
        iVar11 = iVar3;
        if (iVar2 == 0) {
          if ((param_2 == (char *)0x0) || ((*param_2 == '0' && (param_2[1] == '\0'))))
          goto LAB_4202fb38;
          iVar2 = FUN_4202d6d0(param_4,param_2);
          if (iVar2 == 0) {
            dbus_set_error(param_6,"org.freedesktop.DBus.Error.NoMemory",0);
            goto LAB_4202fac8;
          }
        }
        paVar8 = paVar8->ai_next;
        iVar2 = iVar1;
      }
      if (paVar8 == (addrinfo *)0x0) {
        puVar10 = (undefined4 *)(iVar2 + -4);
        freeaddrinfo(local_10c);
        iVar1 = 0;
        puVar9 = puVar10;
        local_10c = (addrinfo *)0x0;
        if (iVar11 != 0) goto LAB_4202fa7e;
        piVar4 = __errno_location();
        *piVar4 = 0x62;
        uVar5 = FUN_42031990();
        if (param_1 == (char *)0x0) {
          local_120 = "*";
        }
        uVar7 = FUN_4202eac8(*piVar4);
        dbus_set_error(param_6,uVar5,"Failed to bind socket \"%s:%s\": %s",local_120,param_2,uVar7);
        if (local_10c != (addrinfo *)0x0) {
          freeaddrinfo(local_10c);
        }
        goto LAB_4202fae8;
      }
    } while( true );
  }
  piVar4 = __errno_location();
  uVar5 = FUN_42031990(*piVar4);
  if (param_1 == (char *)0x0) {
    local_120 = "*";
  }
  pcVar6 = gai_strerror(iVar2);
  dbus_set_error(param_6,uVar5,"Failed to lookup host/port: \"%s:%s\": %s (%d)",local_120,param_2,
                 pcVar6,iVar2);
  goto LAB_4202fac8;
LAB_4202fb38:
  local_100 = 0x80;
  iVar3 = getsockname(local_104,asStack_a8,&local_100);
  iVar2 = 0;
  if (iVar3 == -1) {
LAB_4202fc2a:
    piVar4 = __errno_location();
    uVar5 = FUN_42031990(*piVar4);
    if (param_1 == (char *)0x0) {
      local_120 = "*";
    }
    pcVar6 = gai_strerror(iVar2);
    dbus_set_error(param_6,uVar5,"Failed to resolve port \"%s:%s\": %s (%s)",local_120,param_2,
                   pcVar6,iVar2);
  }
  else {
    iVar2 = getnameinfo(asStack_a8,local_100,(char *)0x0,0,acStack_dc,0x32,1);
    if (iVar2 != 0) goto LAB_4202fc2a;
    iVar2 = FUN_4202d6d0(param_4,acStack_dc);
    if (iVar2 != 0) {
      param_2 = (char *)*param_4;
      freeaddrinfo(local_10c);
      goto LAB_4202f994;
    }
    dbus_set_error(param_6,"org.freedesktop.DBus.Error.NoMemory",0);
  }
LAB_4202fac8:
  iVar2 = iVar1;
  if (local_10c != (addrinfo *)0x0) goto LAB_4202facc;
LAB_4202fad0:
  if (iVar11 == 0) goto LAB_4202fae8;
  puVar10 = (undefined4 *)(iVar2 + -4);
  goto LAB_4202fad6;
LAB_4202fa7e:
  while( true ) {
    puVar9 = puVar9 + 1;
    iVar1 = iVar1 + 1;
    iVar3 = FUN_4202f388(*puVar9,param_6);
    if (iVar3 == 0) break;
    if (iVar11 == iVar1) {
      *param_5 = iVar2;
      return iVar11;
    }
  }
  iVar1 = iVar2;
  if (local_10c != (addrinfo *)0x0) {
LAB_4202facc:
    freeaddrinfo(local_10c);
    iVar2 = iVar1;
    goto LAB_4202fad0;
  }
LAB_4202fad6:
  iVar1 = 0;
  do {
    puVar10 = puVar10 + 1;
    iVar1 = iVar1 + 1;
    FUN_4202f2a0(*puVar10,0);
  } while (iVar1 < iVar11);
LAB_4202fae8:
  dbus_free(iVar2);
  return -1;
}
