// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0027f480
// address: 0x27f480
// body: available
// range: 0x27f480-0x27f677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f480(long param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  char *pcVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(param_2 + 0x188) == 0) {
    if ((*(long *)(param_2 + 0x40) != 0) && (*(long *)(*(long *)(param_2 + 0x40) + 0x10) != 0)) {
      uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,"sendChallengeResponse: ERROR!!: Private Query %##s (%s)",param_2 + 0x1d0,
                      uVar6);
      return;
    }
    sVar3 = *(short *)(param_2 + 0x1a0);
    sVar4 = sVar3 + 1;
    *(short *)(param_2 + 0x1a0) = sVar4;
    if (sVar3 == 3) {
      LogMsgWithLevel(0,"sendChallengeResponse: %d failed attempts for LLQ %##s",3,param_2 + 0x1d0);
      FUN_0027ee50(param_1,param_2);
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        local_8 = *(undefined4 *)(param_2 + 0x198);
        param_3 = &local_18;
        local_18 = 0x10001;
        local_10 = *(undefined8 *)(param_2 + 0x1a4);
        local_14 = 0;
      }
      lVar1 = param_1 + 0x6e68;
      iVar5 = sVar4 * 2 * mDNSPlatformOneSecond;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
      *(int *)(param_2 + 0x14) = iVar5;
      SetNextQueryTime(param_1,param_2);
      InitializeDNSMessage(lVar1,*(undefined2 *)(param_2 + 0x1ce),1);
      lVar7 = FUN_0027f360(lVar1,param_1 + 0x6e74,param_2,param_3);
      if (lVar7 == 0) {
        FUN_0027ee50(param_1,param_2);
      }
      else {
        iVar5 = mDNSSendDNSMessage(param_1,lVar1,lVar7,0,*(undefined8 *)(param_2 + 0x140),
                                   param_2 + 0x170,*(undefined2 *)(param_2 + 0x184),0,0);
        if (iVar5 != 0) {
          pcVar2 = " (TCP)";
          if (*(long *)(param_2 + 0x188) == 0) {
            pcVar2 = "";
          }
          LogMsgWithLevel(0,"sendChallengeResponse: mDNSSendDNSMessage%s failed: %d",pcVar2,iVar5);
        }
      }
    }
  }
  else {
    uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    LogMsgWithLevel(0,"sendChallengeResponse: ERROR!!: question %##s (%s) tcp non-NULL",
                    param_2 + 0x1d0,uVar6);
  }
  return;
}

