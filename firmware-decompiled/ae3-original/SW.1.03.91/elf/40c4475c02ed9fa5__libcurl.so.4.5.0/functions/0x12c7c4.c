// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012c7c4
// address: 0x12c7c4
// body: available
// range: 0x12c7c4-0x12cf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012c7c4(char *param_1,char *param_2,char *param_3,undefined4 param_4,int param_5,
                long *param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  long lVar7;
  size_t __n_00;
  size_t __n_01;
  long lVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  char local_2b4;
  long local_2b0;
  long local_2a8;
  long *local_2a0;
  undefined1 auStack_298 [62];
  char acStack_25a [2];
  undefined2 local_258;
  char local_256 [6];
  undefined2 local_250;
  undefined1 local_24e;
  undefined1 local_24d;
  undefined1 local_24c;
  undefined1 local_24b;
  undefined1 local_24a;
  undefined1 local_249;
  undefined1 local_248;
  undefined1 local_247;
  undefined1 local_246;
  undefined1 local_245;
  ushort local_244;
  
  iVar6 = (int)param_6[0x27];
  lVar10 = *param_6;
  uVar1 = *(undefined4 *)((long)param_6 + (long)param_5 * 4 + 600);
  __n = strlen(param_3);
  uVar12 = *(ulong *)(lVar10 + 0x6c0);
  bVar3 = iVar6 != 5 && 0xff < __n;
  if (iVar6 == 5 || 0xff >= __n) {
    bVar3 = iVar6 == 5;
  }
  lVar7 = FUN_0012407c(lVar10,0,1);
  if (lVar7 < 0) {
    pcVar9 = "Connection time-out";
    goto LAB_0012c864;
  }
  FUN_0012d6f0(uVar1,1);
  uVar5 = FUN_0012a6a4(0xffffffff,0xffffffff,uVar1,lVar7);
  if (uVar5 == 0xffffffff) {
    pcVar9 = "SOCKS5: no connection here";
  }
  else {
    if (uVar5 == 0) {
      pcVar9 = "SOCKS5: connection timeout";
LAB_0012c8d8:
      lVar10 = *param_6;
LAB_0012c864:
      FUN_00113d60(lVar10,pcVar9);
      return 0x1c;
    }
    if ((uVar5 >> 2 & 1) == 0) {
      local_256[0] = '\0';
      if ((uVar12 & 1) == 0) {
        param_1 = (char *)0x0;
      }
      if (param_1 == (char *)0x0) {
        cVar4 = '\x03';
      }
      else {
        local_256[1] = '\x02';
        cVar4 = '\x04';
      }
      local_258 = CONCAT11(cVar4 + -2,5);
      FUN_0012d6f0(uVar1,0);
      iVar6 = FUN_00113f6c(param_6,uVar1,&local_258,(ulong)local_258._1_1_ + 2,&local_2a8);
      if ((iVar6 != 0) || ((ulong)local_258._1_1_ + 2 != local_2a8)) {
        pcVar9 = "Unable to send initial SOCKS5 request.";
        goto LAB_0012c8c4;
      }
      FUN_0012d6f0(uVar1,1);
      uVar5 = FUN_0012a6a4(uVar1,0xffffffff,0xffffffff,lVar7);
      if (uVar5 != 0xffffffff) {
        if (uVar5 != 0) {
          if ((uVar5 >> 2 & 1) != 0) {
            FUN_00113d60(*param_6,"SOCKS5 read error occurred");
            return 0x38;
          }
          FUN_0012d6f0(uVar1,0);
          iVar6 = FUN_0012c324(param_6,uVar1,&local_258,2,&local_2b0);
          if ((iVar6 == 0) && (local_2b0 == 2)) {
            if ((char)local_258 != '\x05') {
              pcVar9 = "Received invalid version in initial SOCKS5 response.";
              goto LAB_0012c8c4;
            }
            if (local_258._1_1_ != '\0') {
              if (local_258._1_1_ != '\x02') {
                if (local_258._1_1_ == '\x01') {
                  pcVar9 = "SOCKS5 GSSAPI per-message authentication is not supported.";
                }
                else if (local_258._1_1_ == -1) {
                  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
                    pcVar9 = 
                    "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)"
                    ;
                  }
                  else {
                    pcVar9 = "No authentication method was acceptable.";
                  }
                }
                else {
                  pcVar9 = "Undocumented SOCKS5 mode attempted to be used by server.";
                }
                goto LAB_0012c8c4;
              }
              if (param_1 != (char *)0x0 && param_2 != (char *)0x0) {
                __n_00 = strlen(param_1);
                __n_01 = strlen(param_2);
              }
              else {
                __n_01 = 0;
                __n_00 = 0;
              }
              local_258 = CONCAT11((char)__n_00,1);
              if (__n_00 != 0 && param_1 != (char *)0x0) {
                memcpy(local_256,param_1,__n_00);
              }
              *(char *)((long)&local_258 + __n_00 + 2) = (char)__n_01;
              if (__n_01 != 0 && param_2 != (char *)0x0) {
                memcpy((void *)((long)&local_258 + __n_00 + 3),param_2,__n_01);
              }
              lVar7 = __n_01 + __n_00 + 3;
              iVar6 = FUN_00113f6c(param_6,uVar1,&local_258,lVar7,&local_2a8);
              if ((iVar6 != 0) || (local_2a8 != lVar7)) {
                pcVar9 = "Failed to send SOCKS5 sub-negotiation request.";
                goto LAB_0012c8c4;
              }
              iVar6 = FUN_0012c324(param_6,uVar1,&local_258,2,&local_2b0);
              if ((iVar6 != 0) || (local_2b0 != 2)) {
                pcVar9 = "Unable to receive SOCKS5 sub-negotiation response.";
                goto LAB_0012c8c4;
              }
              if (local_258._1_1_ != '\0') {
                FUN_00113d60(lVar10,"User was rejected by the SOCKS5 server (%d %d).",
                             (char)local_258);
                return 7;
              }
            }
            local_258 = 0x105;
            local_256[0] = '\0';
            if (bVar3) {
              iVar6 = FUN_0010be24(param_6,param_3,param_4,&local_2a0);
              if (iVar6 == -1) {
                return 6;
              }
              if ((iVar6 == 1) && (iVar6 = FUN_0013451c(param_6,&local_2a0), iVar6 != 0)) {
                return iVar6;
              }
              if ((local_2a0 == (long *)0x0) || (lVar7 = *local_2a0, lVar7 == 0)) {
LAB_0012cc94:
                FUN_00113d60(lVar10,"Failed to resolve \"%s\" for SOCKS5 connect.",param_3);
                return 6;
              }
              FUN_0010b6a4(lVar7,auStack_298,0x40);
              if (*(int *)(lVar7 + 4) == 2) {
                local_256[1] = '\x01';
                lVar11 = 8;
                lVar8 = *(long *)(lVar7 + 0x20);
                local_256[2] = *(byte *)(lVar8 + 4);
                local_256[3] = *(undefined1 *)(lVar8 + 5);
                local_256[4] = *(undefined1 *)(lVar8 + 6);
                local_256[5] = *(undefined1 *)(lVar8 + 7);
              }
              else if (*(int *)(lVar7 + 4) == 10) {
                local_256[1] = '\x04';
                lVar11 = 4;
                lVar8 = *(long *)(lVar7 + 0x20);
                do {
                  *(undefined1 *)((long)&local_258 + lVar11) = *(undefined1 *)(lVar8 + lVar11 + 4);
                  lVar11 = lVar11 + 1;
                } while (lVar11 != 0x14);
                lVar11 = 0x14;
              }
              else {
                lVar7 = 0;
                FUN_00113d60(lVar10,"SOCKS5 connection to %s not supported\n",auStack_298);
                lVar11 = 3;
              }
              FUN_0010ba1c(lVar10,local_2a0);
              if (lVar7 == 0) goto LAB_0012cc94;
            }
            else {
              local_256[2] = (char)__n;
              lVar11 = __n + 5;
              local_256[1] = '\x03';
              memcpy(local_256 + 3,param_3,__n);
            }
            local_2b4 = (char)param_4;
            *(char *)((long)&local_258 + lVar11) = (char)((uint)param_4 >> 8);
            local_256[lVar11 + -1] = local_2b4;
            iVar6 = FUN_00113f6c(param_6,uVar1,&local_258,lVar11 + 2,&local_2a8);
            if ((iVar6 != 0) || (local_2a8 != lVar11 + 2)) {
              pcVar9 = "Failed to send SOCKS5 connect request.";
              goto LAB_0012c8c4;
            }
            iVar6 = FUN_0012c324(param_6,uVar1,&local_258,10,&local_2b0);
            if ((iVar6 == 0) && (local_2b0 == 10)) {
              if ((char)local_258 != '\x05') {
                pcVar9 = "SOCKS5 reply has wrong version, version should be 5.";
                goto LAB_0012c8c4;
              }
              if (local_256[1] == '\x03') {
                lVar7 = (long)(int)((byte)local_256[2] + 7);
                if ((byte)local_256[2] + 7 < 0xb) goto LAB_0012cdf4;
              }
              else {
                lVar7 = 10;
                if (local_256[1] != '\x04') goto LAB_0012cdf4;
                lVar7 = 0x16;
              }
              iVar6 = FUN_0012c324(param_6,uVar1,&local_24e,lVar7 + -10,&local_2b0);
              if ((iVar6 == 0) && (lVar7 + -10 == local_2b0)) {
LAB_0012cdf4:
                if (local_258._1_1_ == '\0') {
                  FUN_0012d6f0(uVar1,1);
                  return 0;
                }
                if (local_256[1] == '\x01') {
                  FUN_00113d60(lVar10,"Can\'t complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
                               local_256[2],local_256[3],local_256[4],local_256[5],
                               local_250 >> 8 | local_250 << 8,local_258._1_1_);
                  return 7;
                }
                if (local_256[1] == '\x03') {
                  uVar2 = *(undefined1 *)((long)&local_258 + lVar7 + -2);
                  *(undefined1 *)((long)&local_258 + lVar7 + -2) = 0;
                  FUN_00113d60(lVar10,"Can\'t complete SOCKS5 connection to %s:%d. (%d)",
                               local_256 + 3,CONCAT11(uVar2,acStack_25a[lVar7 + 1]),local_258._1_1_)
                  ;
                  return 7;
                }
                if (local_256[1] == '\x04') {
                  FUN_00113d60(lVar10,
                               "Can\'t complete SOCKS5 connection to %02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%d. (%d)"
                               ,local_256[2],local_256[3],local_256[4],local_256[5],
                               (undefined1)local_250,local_250._1_1_,local_24e,local_24d,local_24c,
                               local_24b,local_24a,local_249,local_248,local_247,local_246,local_245
                               ,local_244 >> 8 | local_244 << 8,local_258._1_1_);
                  return 7;
                }
                return 7;
              }
            }
            pcVar9 = "Failed to receive SOCKS5 connect request ack.";
          }
          else {
            pcVar9 = "Unable to receive initial SOCKS5 response.";
          }
          goto LAB_0012c8c4;
        }
        pcVar9 = "SOCKS5 read timeout";
        goto LAB_0012c8d8;
      }
      pcVar9 = "SOCKS5 nothing to read";
    }
    else {
      pcVar9 = "SOCKS5: error occurred during connection";
    }
  }
  lVar10 = *param_6;
LAB_0012c8c4:
  FUN_00113d60(lVar10,pcVar9);
  return 7;
}

