// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002ad708
// address: 0x2ad708
// body: available
// range: 0x2ad708-0x2ad9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ad8bc to 0x1e8840 mDNS_StartQuery (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ad974 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad708(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_2 + 0x308);
  uVar7 = (param_2 - (lVar8 + 800) >> 4) * 0x1a1f58d1;
  if (mDNS_LoggingEnabled != 0) {
    uVar5 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,param_1 + 0x43);
    LogMsgWithLevel(2,"NetWakeResolve: SPS: %d Add: %d %s",uVar7 & 0xffffffff,param_4,uVar5);
  }
  if (param_4 != 0) {
    sVar2 = *(short *)(param_2 + 0x2d0);
    if (sVar2 == *(short *)(param_3 + 2)) {
      iVar6 = (int)uVar7;
      if (sVar2 == 0x21) {
        mDNS_StopQuery(param_1,param_2);
        *(undefined2 *)(lVar8 + (long)iVar6 * 2 + 0xc8c) =
             *(undefined2 *)(*(long *)(param_3 + 0x28) + 8);
        uVar3 = DomainNameLengthLimit
                          (*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
        if (uVar3 < 0x101) {
          mDNSPlatformMemCopy(param_2 + 0x1d0,*(long *)(param_3 + 0x28) + 10);
        }
        else {
          *(undefined1 *)(param_2 + 0x1d0) = 0;
        }
        uVar4 = 0x1c;
LAB_002ad89c:
        *(undefined2 *)(param_2 + 0x2d0) = uVar4;
        mDNS_StartQuery(param_1,param_2);
        return;
      }
      if (sVar2 == 0x1c) {
        if (*(short *)(param_3 + 0xc) == 0x10) {
          if ((*(char *)(*(long *)(param_3 + 0x28) + 4) == -2) &&
             ((*(byte *)(*(long *)(param_3 + 0x28) + 5) & 0xc0) == 0x80)) {
            mDNS_StopQuery(param_1,param_2);
            *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
            lVar1 = lVar8 + (long)iVar6 * 0x14;
            *(undefined4 *)(lVar1 + 0xc50) = 6;
            uVar5 = *(undefined8 *)(*(long *)(param_3 + 0x28) + 0xc);
            *(undefined8 *)(lVar1 + 0xc54) = *(undefined8 *)(*(long *)(param_3 + 0x28) + 4);
            *(undefined8 *)(lVar1 + 0xc5c) = uVar5;
            goto LAB_002ad930;
          }
        }
        else if (*(short *)(param_3 + 0xc) == 0) {
          mDNS_StopQuery(param_1,param_2);
          if (mDNS_LoggingEnabled == 0) {
            uVar4 = 1;
          }
          else {
            LogMsgWithLevel(2,
                            "NetWakeResolve: SPS %d %##s has no IPv6 address, will try IPv4 instead"
                            ,uVar7 & 0xffffffff,param_2 + 0x1d0);
            uVar4 = 1;
          }
          goto LAB_002ad89c;
        }
      }
      else if ((sVar2 == 1) && (*(short *)(param_3 + 0xc) == 4)) {
        mDNS_StopQuery(param_1,param_2);
        *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
        lVar1 = lVar8 + (long)iVar6 * 0x14;
        *(undefined4 *)(lVar1 + 0xc50) = 4;
        *(undefined4 *)(lVar1 + 0xc54) = *(undefined4 *)(*(long *)(param_3 + 0x28) + 4);
LAB_002ad930:
        mDNS_Lock_(param_1,"NetWakeResolve");
        if (*(int *)(lVar8 + 0xc94) / 3 == iVar6) {
          FUN_002aa0d0(param_1,lVar8,0);
        }
        mDNS_Unlock_(param_1,"NetWakeResolve");
        return;
      }
    }
  }
  return;
}

