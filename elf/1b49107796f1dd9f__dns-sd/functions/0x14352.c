// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 DNSServiceRefSockFD、select、FUN_00012d6c、__errno_location、strerror，使用字符串 "select() returned %d errno %d %s "，并访问全局量 DAT_0002a134，根据条件分支处理。
// 名称：FUN_00014352
// 地址：0x14352
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00014352(void)

{
  int *piVar1;
  char *param3;
  uint uVar2;
  uint uVar3;
  int param2;
  timeval local_b4;
  fd_set fStack_ac;
  int local_2c;
  fd_set *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;

  if (DAT_0002a134 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = DNSServiceRefSockFD(DAT_0002a134);
  }
  if (DAT_0002a138 == 0) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = DNSServiceRefSockFD(DAT_0002a138);
  }
  local_14 = local_20 + 1;
  if ((int)local_20 < (int)local_24) {
    local_14 = local_24 + 1;
  }
  do {
    while( true ) {
      if (DAT_0002c154 != 0) {
        return;
      }
      local_28 = &fStack_ac;
      for (local_18 = 0; local_18 < 0x20; local_18 = local_18 + 1) {
        fStack_ac.fds_bits[local_18] = 0;
      }
      if (DAT_0002a134 != 0) {
        uVar2 = local_20 + 0x1f;
        if (-1 < (int)local_20) {
          uVar2 = local_20;
        }
        uVar3 = local_20 & 0x1f;
        if (-1 < (int)-local_20) {
          uVar3 = -(-local_20 & 0x1f);
        }
        fStack_ac.fds_bits[(int)uVar2 >> 5] =
             fStack_ac.fds_bits[(int)uVar2 >> 5] | 1 << (uVar3 & 0xff);
      }
      if (DAT_0002a138 != 0) {
        uVar2 = local_24 + 0x1f;
        if (-1 < (int)local_24) {
          uVar2 = local_24;
        }
        uVar3 = local_24 & 0x1f;
        if (-1 < (int)-local_24) {
          uVar3 = -(-local_24 & 0x1f);
        }
        fStack_ac.fds_bits[(int)uVar2 >> 5] =
             fStack_ac.fds_bits[(int)uVar2 >> 5] | 1 << (uVar3 & 0xff);
      }
      local_b4.tv_sec = DAT_0002a114;
      local_b4.tv_usec = 0;
      local_2c = select(local_14,&fStack_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
      if (0 < local_2c) break;
      if (local_2c == 0) {
        FUN_00012d6c();
      }
      else {
        piVar1 = __errno_location();
        param2 = *piVar1;
        piVar1 = __errno_location();
        param3 = strerror(*piVar1);
        printf("select() returned %d errno %d %s\n",local_2c,param2,param3);
        piVar1 = __errno_location();
        if (*piVar1 != 4) {
          DAT_0002c154 = 1;
        }
      }
    }
    local_1c = 0;
    if (DAT_0002a134 == 0) {
LAB_00014540:
      if (DAT_0002a138 != 0) {
        uVar2 = local_24 + 0x1f;
        if (-1 < (int)local_24) {
          uVar2 = local_24;
        }
        uVar3 = local_24 & 0x1f;
        if (-1 < (int)-local_24) {
          uVar3 = -(-local_24 & 0x1f);
        }
        if ((1 << (uVar3 & 0xff) & fStack_ac.fds_bits[(int)uVar2 >> 5]) != 0) {
          local_1c = DNSServiceProcessResult(DAT_0002a138);
        }
      }
    }
    else {
      uVar2 = local_20 + 0x1f;
      if (-1 < (int)local_20) {
        uVar2 = local_20;
      }
      uVar3 = local_20 & 0x1f;
      if (-1 < (int)-local_20) {
        uVar3 = -(-local_20 & 0x1f);
      }
      if ((1 << (uVar3 & 0xff) & fStack_ac.fds_bits[(int)uVar2 >> 5]) == 0) goto LAB_00014540;
      local_1c = DNSServiceProcessResult(DAT_0002a134);
    }
    if (local_1c != 0) {
      FUN_00011f44(stderr);
      fprintf(stderr,"DNSServiceProcessResult returned %d\n",local_1c);
      DAT_0002c154 = 1;
    }
  } while( true );
}
