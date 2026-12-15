// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0027f678
// address: 0x27f678
// body: available
// range: 0x27f678-0x27f88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27f7b8 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27f824 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27f878 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f678(long param_1,long param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_2 + 0x144);
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_1 + 0xe8);
  iVar5 = mDNSPlatformOneSecond;
  if ((iVar3 == 0) || (4 < *(byte *)(param_2 + 0x1c0))) {
    *(undefined4 *)(param_2 + 0x144) = 0;
    iVar3 = *(int *)(param_2 + 0x100) * 3;
    if (iVar3 < iVar5) {
      *(int *)(param_2 + 0x100) = iVar5;
      iVar3 = iVar5;
    }
    else {
      *(int *)(param_2 + 0x100) = iVar3;
    }
    if (iVar5 * 900 < iVar3) {
      *(int *)(param_2 + 0x100) = iVar5 * 900;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar2 = *(undefined4 *)(param_2 + 0x100);
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"SetRecordRetry retry in %d ms for %s",uVar2,uVar4);
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xe8);
    iVar6 = mDNSPlatformOneSecond * 300;
    *(byte *)(param_2 + 0x1c0) = *(byte *)(param_2 + 0x1c0) + 1;
    iVar1 = iVar3 - iVar1;
    if (iVar6 < iVar1) {
      if (param_3 == 0) {
        param_3 = mDNSRandom();
        iVar6 = mDNSPlatformOneSecond * 300;
        iVar5 = mDNSPlatformOneSecond;
      }
      param_3 = (iVar1 / 10) * 7 + param_3;
      if (iVar6 <= param_3) {
        iVar6 = param_3;
      }
      *(int *)(param_2 + 0x100) = iVar6;
      if (mDNS_LoggingEnabled != 0) {
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = iVar6 / iVar5;
        }
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = (*(int *)(param_2 + 0x144) - *(int *)(param_1 + 0xe8)) / iVar5;
        }
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"SetRecordRetry refresh in %d of %d for %s",iVar3,iVar6,uVar4);
        return;
      }
    }
    else {
      *(int *)(param_2 + 0x100) = iVar6;
      if (mDNS_LoggingEnabled != 0) {
        iVar1 = 0;
        if (iVar5 != 0) {
          iVar1 = iVar6 / iVar5;
        }
        iVar6 = 0;
        if (iVar5 != 0) {
          iVar6 = (iVar3 - *(int *)(param_1 + 0xe8)) / iVar5;
        }
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"SetRecordRetry clamping to min refresh in %d of %d for %s",iVar1,iVar6,
                        uVar4);
        return;
      }
    }
  }
  return;
}

