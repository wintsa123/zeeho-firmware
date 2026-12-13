// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00328e10
// address: 0x328e10
// body: available
// range: 0x328e10-0x32969b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00328e10(char *param_1,char *param_2,char *param_3,undefined4 param_4,int param_5,
                long *param_6)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  size_t __n;
  size_t __n_00;
  long lVar8;
  ulong uVar9;
  long local_4c8;
  long local_4c0;
  long *local_4b8;
  char local_4b0 [7];
  undefined1 local_4a9;
  undefined1 auStack_4a6 [590];
  char local_258 [8];
  undefined1 auStack_250 [592];
  
  builtin_strncpy(local_258,"unknown",8);
  memset(auStack_250,0,0x250);
  sVar5 = strlen(param_3);
  lVar8 = *param_6;
  iVar4 = (int)param_6[0x27];
  uVar1 = *(undefined4 *)((long)param_6 + (long)param_5 * 4 + 0x270);
  uVar9 = *(ulong *)(lVar8 + 0x6a8);
  if ((*(byte *)((long)param_6 + 0x38c) >> 6 & 1) != 0) {
    FUN_0033cca8(lVar8,"SOCKS5: connecting to HTTP proxy %s port %d\n",param_3,param_4);
  }
  bVar2 = iVar4 != 5 && 0xff < sVar5;
  if (iVar4 != 5 && 0xff < sVar5) {
    FUN_0033cca8(*param_6,
                 "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n"
                 ,sVar5);
    lVar6 = FUN_00322480(lVar8,0,1);
  }
  else {
    bVar2 = iVar4 == 5;
    lVar6 = FUN_00322480(lVar8,0,1);
  }
  if (lVar6 < 0) {
    FUN_0033cde0(lVar8,"Connection time-out");
    return 0x1c;
  }
  FUN_003298d0(uVar1,1);
  uVar3 = FUN_00327ee0(0xffffffff,0xffffffff,uVar1,lVar6);
  if (uVar3 == 0xffffffff) {
    FUN_0033cde0(*param_6,"SOCKS5: no connection here");
    return 7;
  }
  if (uVar3 == 0) {
    FUN_0033cde0(*param_6,"SOCKS5: connection timeout");
    return 0x1c;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_0033cde0(*param_6,"SOCKS5: error occurred during connection");
    return 7;
  }
  if ((uVar9 & 0xfffffffffffffffa) != 0) {
    FUN_0033cca8(*param_6,"warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %lu\n",uVar9);
  }
  if ((uVar9 & 1) == 0) {
    param_1 = (char *)0x0;
    local_4b0[1] = 1;
  }
  else if (param_1 == (char *)0x0) {
    local_4b0[1] = 1;
  }
  else {
    local_4b0[1] = 2;
    local_4b0[3] = 2;
  }
  local_4b0[2] = 0;
  local_4b0[0] = '\x05';
  FUN_003298d0(uVar1,0);
  FUN_0033cca8(lVar8,"SOCKS5 communication to %s:%d\n",param_3,param_4);
  iVar4 = FUN_0033d040(param_6,uVar1,local_4b0,(ulong)(byte)local_4b0[1] + 2,&local_4c0);
  if ((iVar4 != 0) || ((ulong)(byte)local_4b0[1] + 2 != local_4c0)) {
    FUN_0033cde0(lVar8,"Unable to send initial SOCKS5 request.");
    return 7;
  }
  FUN_003298d0(uVar1,1);
  uVar3 = FUN_00327ee0(uVar1,0xffffffff,0xffffffff,lVar6);
  if (uVar3 == 0xffffffff) {
    FUN_0033cde0(*param_6,"SOCKS5 nothing to read");
    return 7;
  }
  if (uVar3 == 0) {
    FUN_0033cde0(*param_6,"SOCKS5 read timeout");
    return 0x1c;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_0033cde0(*param_6,"SOCKS5 read error occurred");
    return 0x38;
  }
  FUN_003298d0(uVar1,0);
  iVar4 = FUN_003287d8(param_6,uVar1,local_4b0,2,&local_4c8);
  if ((iVar4 != 0) || (local_4c8 != 2)) {
    FUN_0033cde0(lVar8,"Unable to receive initial SOCKS5 response.");
    return 7;
  }
  if (local_4b0[0] != '\x05') {
    FUN_0033cde0(lVar8,"Received invalid version in initial SOCKS5 response.");
    return 7;
  }
  if (local_4b0[1] != 0) {
    if (local_4b0[1] != 2) {
      if (local_4b0[1] == 1) {
        FUN_0033cde0(lVar8,"SOCKS5 GSSAPI per-message authentication is not supported.");
        return 7;
      }
      if (local_4b0[1] != 0xff) {
        FUN_0033cde0(lVar8,"Undocumented SOCKS5 mode attempted to be used by server.");
        return 7;
      }
      if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
        FUN_0033cde0(lVar8,
                     "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)"
                    );
        return 7;
      }
      FUN_0033cde0(lVar8,"No authentication method was acceptable.");
      return 7;
    }
    if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
      lVar6 = 3;
      local_4b0[0] = '\x01';
      local_4b0[1] = '\0';
      local_4b0[2] = 0;
    }
    else {
      __n = strlen(param_1);
      __n_00 = strlen(param_2);
      local_4b0[1] = (char)__n;
      local_4b0[0] = 1;
      if (__n != 0) {
        if (0xfe < __n) {
          FUN_0033cde0(lVar8,"Excessive user name length for proxy auth");
          return 0x2b;
        }
        memcpy(local_4b0 + 2,param_1,__n);
      }
      lVar6 = __n + 3;
      local_4b0[__n + 2] = (char)__n_00;
      if (__n_00 != 0) {
        if (0xff < __n_00) {
          FUN_0033cde0(lVar8,"Excessive password length for proxy auth");
          return 0x2b;
        }
        memcpy(local_4b0 + lVar6,param_2,__n_00);
        lVar6 = lVar6 + __n_00;
      }
    }
    iVar4 = FUN_0033d040(param_6,uVar1,local_4b0,lVar6,&local_4c0);
    if ((iVar4 != 0) || (local_4c0 != lVar6)) {
      FUN_0033cde0(lVar8,"Failed to send SOCKS5 sub-negotiation request.");
      return 7;
    }
    iVar4 = FUN_003287d8(param_6,uVar1,local_4b0,2,&local_4c8);
    if ((iVar4 != 0) || (local_4c8 != 2)) {
      FUN_0033cde0(lVar8,"Unable to receive SOCKS5 sub-negotiation response.");
      return 7;
    }
    if (local_4b0[1] != '\0') {
      FUN_0033cde0(lVar8,"User was rejected by the SOCKS5 server (%d %d).",local_4b0[0]);
      return 7;
    }
  }
  local_4b0[0] = '\x05';
  local_4b0[1] = '\x01';
  local_4b0[2] = 0;
  if (bVar2) {
    iVar4 = FUN_00333c88(param_6,param_3,param_4,0,&local_4b8);
    if (iVar4 == -1) {
      return 6;
    }
    if ((iVar4 == 1) && (iVar4 = FUN_0032ab20(param_6,&local_4b8), iVar4 != 0)) {
      return iVar4;
    }
    if ((local_4b8 == (long *)0x0) || (lVar6 = *local_4b8, lVar6 == 0)) {
LAB_00329330:
      FUN_0033cde0(lVar8,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
      return 6;
    }
    lVar7 = FUN_00333308(lVar6,local_258,600);
    if (lVar7 == 0) {
      builtin_strncpy(local_258,"unknown",8);
    }
    else {
      sVar5 = strlen(local_258);
      FUN_00320010(local_258 + sVar5,600 - sVar5,&DAT_00429ca8,param_4);
    }
    if (*(int *)(lVar6 + 4) != 2) {
      FUN_0033cde0(lVar8,"SOCKS5 connection to %s not supported\n",local_258);
      FUN_003336f0(lVar8,local_4b8);
      goto LAB_00329330;
    }
    local_4b0[3] = '\x01';
    lVar7 = *(long *)(lVar6 + 0x20);
    lVar6 = 8;
    local_4b0[4] = *(byte *)(lVar7 + 4);
    local_4b0[5] = *(undefined1 *)(lVar7 + 5);
    local_4b0[6] = *(undefined1 *)(lVar7 + 6);
    local_4a9 = *(undefined1 *)(lVar7 + 7);
    FUN_0033cca8(lVar8,"SOCKS5 connect to IPv4 %s (locally resolved)\n",local_258);
    FUN_003336f0(lVar8,local_4b8);
  }
  else {
    local_4b0[3] = '\x03';
    local_4b0[4] = (char)sVar5;
    memcpy(local_4b0 + 5,param_3,sVar5);
    FUN_00320010(local_258,600,"%s:%d",param_3,param_4);
    lVar6 = sVar5 + 5;
    FUN_0033cca8(lVar8,"SOCKS5 connect to %s (remotely resolved)\n",local_258);
  }
  local_4b0[lVar6] = (char)((uint)param_4 >> 8);
  local_4b0[lVar6 + 1] = (char)param_4;
  iVar4 = FUN_0033d040(param_6,uVar1,local_4b0,lVar6 + 2,&local_4c0);
  if ((iVar4 != 0) || (local_4c0 != lVar6 + 2)) {
    FUN_0033cde0(lVar8,"Failed to send SOCKS5 connect request.");
    return 7;
  }
  iVar4 = FUN_003287d8(param_6,uVar1,local_4b0,10,&local_4c8);
  if ((iVar4 == 0) && (local_4c8 == 10)) {
    if (local_4b0[0] != '\x05') {
      FUN_0033cde0(lVar8,"SOCKS5 reply has wrong version, version should be 5.");
      return 7;
    }
    if (local_4b0[3] == '\x03') {
      if (10 < (byte)local_4b0[4] + 7) {
        lVar6 = (long)(int)((byte)local_4b0[4] + 7);
        goto LAB_00329544;
      }
    }
    else if (local_4b0[3] == '\x04') {
      lVar6 = 0x16;
LAB_00329544:
      iVar4 = FUN_003287d8(param_6,uVar1,auStack_4a6,lVar6 + -10,&local_4c8);
      if ((iVar4 != 0) || (lVar6 + -10 != local_4c8)) goto LAB_00329570;
    }
    if (local_4b0[1] == '\0') {
      FUN_0033cca8(lVar8,"SOCKS5 request granted.\n");
      FUN_003298d0(uVar1,1);
      iVar4 = 0;
    }
    else {
      iVar4 = 7;
      FUN_0033cde0(lVar8,&DAT_00429058,local_258);
    }
  }
  else {
LAB_00329570:
    iVar4 = 7;
    FUN_0033cde0(lVar8,"Failed to receive SOCKS5 connect request ack.");
  }
  return iVar4;
}

