// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002a38f0
// address: 0x2a38f0
// body: available
// range: 0x2a38f0-0x2a39b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a38f0(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  *(undefined4 *)(param_2 + 0x4c) = 0;
  lVar3 = *(long *)(param_1 + 0x150);
  if (lVar3 != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(lVar3 + 0x2d0));
    LogMsgWithLevel(0,"CacheRecordDeferredAdd ERROR m->CurrentQuestion already set: %##s (%s)",
                    lVar3 + 0x1d0,uVar2);
  }
  plVar4 = *(long **)(param_1 + 0x140);
  *(long **)(param_1 + 0x150) = plVar4;
  while ((plVar4 != (long *)0x0 && ((long *)*(long *)(param_1 + 0x148) != plVar4))) {
    iVar1 = ResourceRecordAnswersQuestion(param_2 + 8,plVar4);
    if (iVar1 == 0) {
      lVar3 = *(long *)(param_1 + 0x150);
    }
    else {
      AnswerCurrentQuestionWithResourceRecord(param_1,param_2,1);
      lVar3 = *(long *)(param_1 + 0x150);
    }
    if ((long *)lVar3 == plVar4) {
      plVar4 = (long *)*plVar4;
      *(long **)(param_1 + 0x150) = plVar4;
    }
    else {
      plVar4 = (long *)lVar3;
    }
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  return;
}

