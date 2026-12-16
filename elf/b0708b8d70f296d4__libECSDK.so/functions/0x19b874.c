// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、memset、strlen、FUN_001a9198、FUN_00196ee0，使用字符串 "unknown"，并访问全局量 LAB_0019bc48，根据条件分支处理。
// 名称：FUN_0019b874
// 地址：0x19b874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0019b874(char *param_1,char *param_2,char *param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r10;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  char *local_4fc;
  char *local_4f8;
  int local_4e4;
  int local_4e0;
  int *local_4dc;
  char local_4d8 [7];
  undefined1 local_4d1;
  undefined1 auStack_4ce [590];
  char local_280 [604];

  builtin_strncpy(local_280,"unknown",8);
  memset(local_280 + 8,0,0x250);
  iVar4 = *param_6;
  iVar5 = param_6[param_5 + 0x69];
  sVar1 = strlen(param_3);
  uVar7 = *(uint *)(iVar4 + 0x594);
  uVar6 = param_6[0x34];
  if ((int)((uint)*(byte *)(param_6 + 0x95) << 0x19) < 0) {
    FUN_001a9198(iVar4,"SOCKS5: connecting to HTTP proxy %s port %d\n",param_3,param_4);
  }
  bVar10 = 4 < uVar6;
  bVar8 = uVar6 != 5;
  if (bVar8) {
    bVar10 = 0xfe < sVar1;
  }
  bVar9 = sVar1 != 0xff;
  if (bVar10 && (bVar8 && bVar9)) {
    unaff_r10 = 1;
  }
  if (!bVar10 || (!bVar8 || !bVar9)) {
    unaff_r10 = 0;
  }
  if (bVar10 && (bVar8 && bVar9)) {
    FUN_001a9198(*param_6,
                 "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n"
                 ,sVar1);
  }
  else {
    unaff_r10 = (uint)(uVar6 == 5);
  }
  lVar11 = FUN_00196ee0(iVar4,0,1);
  if (lVar11 < 0) {
    FUN_001a9238(iVar4,"Connection time-out");
    return 0x1c;
  }
  FUN_0019c068(iVar5,1);
  iVar2 = FUN_0019af08(0xffffffff,0xffffffff,iVar5,(int)lVar11);
  if (iVar2 == -1) {
    FUN_001a9238(*param_6,"SOCKS5: no connection here");
    return 7;
  }
  if (iVar2 == 0) {
    FUN_001a9238(*param_6,"SOCKS5: connection timeout");
    return 0x1c;
  }
  if (iVar2 << 0x1d < 0) {
    FUN_001a9238(*param_6,"SOCKS5: error occurred during connection");
    return 7;
  }
  if ((uVar7 & 0xfffffffa) != 0) {
    FUN_001a9198(*param_6,"warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %lu\n",uVar7);
  }
  if ((uVar7 & 1) == 0) {
    local_4d8[1] = 1;
    local_4fc = (char *)0x0;
  }
  else {
    local_4fc = param_1;
    if (param_1 == (char *)0x0) {
      local_4d8[1] = 1;
    }
    else {
      local_4d8[1] = 2;
      local_4d8[3] = 2;
    }
  }
  local_4f8 = local_4d8;
  local_4d8[2] = 0;
  local_4d8[0] = '\x05';
  FUN_0019c068(iVar5,0);
  FUN_001a9198(iVar4,"SOCKS5 communication to %s:%d\n",param_3,param_4);
  iVar2 = FUN_001a937c(param_6,iVar5,local_4f8,(byte)local_4d8[1] + 2,&local_4e0);
  if ((iVar2 != 0) || ((byte)local_4d8[1] + 2 != local_4e0)) {
    FUN_001a9238(iVar4,"Unable to send initial SOCKS5 request.");
    return 7;
  }
  FUN_0019c068(iVar5,1);
  uVar6 = FUN_0019af08(iVar5,0xffffffff,0xffffffff,(int)lVar11);
  if (uVar6 == 0xffffffff) {
    FUN_001a9238(*param_6,"SOCKS5 nothing to read");
    return 7;
  }
  if (uVar6 == 0) {
    FUN_001a9238(*param_6,"SOCKS5 read timeout");
    return 0x1c;
  }
  if ((uVar6 & 4) != 0) {
    FUN_001a9238(*param_6,"SOCKS5 read error occurred");
    return 0x38;
  }
  FUN_0019c068(iVar5);
  iVar2 = FUN_0019b440(param_6,iVar5,local_4f8,2,&local_4e4);
  if ((iVar2 != 0) || (local_4e4 != 2)) {
    FUN_001a9238(iVar4,"Unable to receive initial SOCKS5 response.");
    return 7;
  }
  if (local_4d8[0] != '\x05') {
    FUN_001a9238(iVar4,"Received invalid version in initial SOCKS5 response.");
    return 7;
  }
  if (local_4d8[1] != 0) {
    if (local_4d8[1] != 2) {
      if (local_4d8[1] == 1) {
        FUN_001a9238(iVar4,"SOCKS5 GSSAPI per-message authentication is not supported.");
        return 7;
      }
      if (local_4d8[1] != 0xff) {
        FUN_001a9238(iVar4,"Undocumented SOCKS5 mode attempted to be used by server.");
        return 7;
      }
      if ((local_4fc == (char *)0x0) || (*local_4fc == '\0')) {
        FUN_001a9238(iVar4,
                     "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)"
                    );
        return 7;
      }
      FUN_001a9238(iVar4,"No authentication method was acceptable.");
      return 7;
    }
    if (local_4fc == (char *)0x0 || param_2 == (char *)0x0) {
      iVar2 = 3;
      local_4d8[2] = 0;
      local_4d8[0] = '\x01';
      local_4d8[1] = '\0';
    }
    else {
      __n = strlen(local_4fc);
      __n_00 = strlen(param_2);
      local_4d8[1] = (char)__n;
      local_4d8[0] = 1;
      if (__n != 0) {
        if (0xfe < __n) {
          FUN_001a9238(iVar4,"Excessive user name length for proxy auth");
          return 0x2b;
        }
        memcpy(local_4d8 + 2,local_4fc,__n);
      }
      iVar2 = __n + 3;
      local_4f8[__n + 2] = (char)__n_00;
      if (__n_00 != 0) {
        if (0xff < __n_00) {
          FUN_001a9238(iVar4,"Excessive password length for proxy auth");
          return 0x2b;
        }
        memcpy(local_4f8 + iVar2,param_2,__n_00);
        iVar2 = __n_00 + iVar2;
      }
    }
    iVar3 = FUN_001a937c(param_6,iVar5,local_4f8,iVar2,&local_4e0);
    if ((iVar3 != 0) || (local_4e0 != iVar2)) {
      FUN_001a9238(iVar4,"Failed to send SOCKS5 sub-negotiation request.");
      return 7;
    }
    iVar2 = FUN_0019b440(param_6,iVar5,local_4f8,2,&local_4e4);
    if ((iVar2 != 0) || (local_4e4 != 2)) {
      FUN_001a9238(iVar4,"Unable to receive SOCKS5 sub-negotiation response.");
      return 7;
    }
    if (local_4d8[1] != '\0') {
      FUN_001a9238(iVar4,"User was rejected by the SOCKS5 server (%d %d).",local_4d8[0]);
      return 7;
    }
  }
  local_4d8[0] = '\x05';
  local_4d8[1] = '\x01';
  local_4d8[2] = 0;
  if (unaff_r10 == 0) {
    local_4d8[3] = '\x03';
    local_4d8[4] = (char)sVar1;
    iVar2 = sVar1 + 5;
    memcpy(local_4d8 + 5,param_3,sVar1);
    FUN_00195738(local_280,600,"%s:%d",param_3,param_4);
    FUN_001a9198(iVar4,"SOCKS5 connect to %s (remotely resolved)\n",local_280);
  }
  else {
    iVar2 = FUN_001a2a70(param_6,param_3,param_4,0,&local_4dc);
    if (iVar2 == -1) {
      return 6;
    }
    if ((iVar2 == 1) && (iVar2 = FUN_0019cff0(param_6,&local_4dc), iVar2 != 0)) {
      return iVar2;
    }
    if ((local_4dc == (int *)0x0) || (iVar2 = *local_4dc, iVar2 == 0)) {
LAB_0019bc48:
      FUN_001a9238(iVar4,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
      return 6;
    }
    iVar3 = FUN_001a243c(iVar2,local_280,600);
    if (iVar3 == 0) {
      builtin_strncpy(local_280,"unknown",8);
    }
    else {
      sVar1 = strlen(local_280);
      FUN_00195738(local_280 + sVar1,600 - sVar1,&DAT_002cfe40,param_4);
    }
    if (*(int *)(iVar2 + 4) != 2) {
      FUN_001a9238(iVar4,"SOCKS5 connection to %s not supported\n",local_280);
      FUN_001a2694(iVar4,local_4dc);
      goto LAB_0019bc48;
    }
    local_4d8[3] = '\x01';
    iVar3 = *(int *)(iVar2 + 0x18);
    iVar2 = 8;
    local_4d8[4] = *(byte *)(iVar3 + 4);
    local_4d8[5] = *(undefined1 *)(iVar3 + 5);
    local_4d8[6] = *(undefined1 *)(iVar3 + 6);
    local_4d1 = *(undefined1 *)(iVar3 + 7);
    FUN_001a9198(iVar4,"SOCKS5 connect to IPv4 %s (locally resolved)\n",local_280);
    FUN_001a2694(iVar4,local_4dc);
  }
  local_4f8[iVar2] = (char)((uint)param_4 >> 8);
  local_4d8[iVar2 + 1] = (char)param_4;
  iVar3 = FUN_001a937c(param_6,iVar5,local_4f8,iVar2 + 2,&local_4e0);
  if ((iVar3 != 0) || (local_4e0 != iVar2 + 2)) {
    FUN_001a9238(iVar4,"Failed to send SOCKS5 connect request.");
    return 7;
  }
  iVar2 = FUN_0019b440(param_6,iVar5,local_4f8,10,&local_4e4);
  if ((iVar2 != 0) || (local_4e4 != 10)) {
    FUN_001a9238(iVar4,"Failed to receive SOCKS5 connect request ack.");
    return 7;
  }
  if (local_4d8[0] != '\x05') {
    FUN_001a9238(iVar4,"SOCKS5 reply has wrong version, version should be 5.");
    return 7;
  }
  if (local_4d8[3] == '\x03') {
    uVar6 = (byte)local_4d8[4] + 7;
    if (uVar6 < 0xb) goto LAB_0019bd1c;
  }
  else {
    if (local_4d8[3] != '\x04') goto LAB_0019bd1c;
    uVar6 = 0x16;
  }
  iVar2 = FUN_0019b440(param_6,iVar5,auStack_4ce,uVar6 - 10,&local_4e4);
  if ((iVar2 != 0) || (uVar6 - 10 != local_4e4)) {
    FUN_001a9238(iVar4,"Failed to receive SOCKS5 connect request ack.");
    return 7;
  }
LAB_0019bd1c:
  if (local_4d8[1] == '\0') {
    FUN_001a9198(iVar4,"SOCKS5 request granted.\n");
    FUN_0019c068(iVar5,1);
    iVar5 = 0;
  }
  else {
    iVar5 = 7;
    FUN_001a9238(iVar4,"Can\'t complete SOCKS5 connection to %s. (%d)",local_280);
  }
  return iVar5;
}
