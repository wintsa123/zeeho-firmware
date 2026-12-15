// 功能：功能未能确认；可见对 LogMsgWithLevel、putHINFO 的调用。
// rea decompile_all
// name: mDNSSendDNSMessage
// address: 0x2911c8
// body: available
// range: 0x2911c8-0x29149f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
mDNSSendDNSMessage(undefined8 param_1,short *param_2,short *param_3,undefined8 param_4,
                  ushort *param_5,undefined8 param_6,undefined4 param_7,uint *param_8,long param_9)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  long lVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  short *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  psVar1 = param_2 + 6;
  sVar3 = param_2[5];
  local_18[0] = param_3;
  if ((param_3 < psVar1) || (0x22ec < (long)param_3 - (long)psVar1)) {
    uVar5 = 0xfffefffc;
    LogMsgWithLevel(0,"mDNSSendDNSMessage: invalid message %p %p %d",psVar1,param_3);
  }
  else {
    psVar6 = (short *)putHINFO();
    if (psVar6 == (short *)0x0) {
      LogMsgWithLevel(0,"mDNSSendDNSMessage: putHINFO failed msg %p end %p, limit %p",psVar1,
                      local_18[0],param_2 + 0x117c);
    }
    else {
      local_18[0] = psVar6;
    }
    param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((long)param_2 + 5));
    param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((long)param_2 + 7));
    param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((long)param_2 + 9));
    param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0xb));
    if (param_9 != 0) {
      DNSDigest_SignMessage(param_2,local_18,param_9,0);
    }
    if (local_18[0] == (short *)0x0) {
      uVar5 = 0xfffefffd;
      LogMsgWithLevel(0,"mDNSSendDNSMessage: DNSDigest_SignMessage failed");
    }
    else if (param_8 == (uint *)0x0) {
      uVar5 = mDNSPlatformSendUDP(param_1,param_2,local_18[0],param_4,param_5,param_6,param_7);
    }
    else {
      uVar10 = (long)local_18[0] - (long)param_2;
      uVar2 = (uint)uVar10 & 0xffff;
      local_7 = (undefined1)uVar10;
      local_8 = (undefined1)(uVar2 >> 8);
      lVar7 = mDNSPlatformWriteTCP(param_8,&local_8,2);
      if (lVar7 == 2) {
        uVar5 = 0;
        uVar8 = mDNSPlatformWriteTCP(param_8,param_2,uVar10 & 0xffff);
        if ((uVar10 & 0xffff) != uVar8) {
          uVar5 = 0xfffeff04;
          LogMsgWithLevel(0,"mDNSSendDNSMessage: write msg body failed %d/%d",uVar8,uVar2);
        }
      }
      else {
        uVar5 = 0xfffeff04;
        LogMsgWithLevel(0,"mDNSSendDNSMessage: write msg length failed %d/%d",lVar7,2);
      }
    }
    iVar4 = mDNS_PacketLoggingEnabled;
    param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((long)param_2 + 5));
    param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((long)param_2 + 7));
    param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((long)param_2 + 9));
    param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0xb));
    if ((iVar4 != 0) && (*param_2 != 0)) {
      if (param_8 == (uint *)0x0) {
        puVar9 = &DAT_00404400;
      }
      else {
        puVar9 = &DAT_00404408;
        if ((*param_8 & 1) != 0) {
          puVar9 = &DAT_00406e28;
        }
      }
      uVar10 = 0xffffe914;
      if (param_5 != (ushort *)0x0) {
        uVar10 = (ulong)*param_5;
      }
      DumpPacket(param_1,uVar5,1,puVar9,0,uVar10,param_6,param_7,param_2,local_18[0]);
    }
    param_2[5] = sVar3;
  }
  return uVar5;
}

