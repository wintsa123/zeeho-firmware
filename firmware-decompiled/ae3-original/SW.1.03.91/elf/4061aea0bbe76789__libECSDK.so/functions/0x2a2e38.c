// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002a2e38
// address: 0x2a2e38
// body: available
// range: 0x2a2e38-0x2a2fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2e38(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = *(long *)(param_1 + 0x150);
  if (lVar4 != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(lVar4 + 0x2d0));
    LogMsgWithLevel(0,
                    "AnswerAllLocalQuestionsWithLocalAuthRecord ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,lVar4 + 0x1d0,uVar2);
  }
  plVar5 = *(long **)(param_1 + 0x158);
  *(long **)(param_1 + 0x150) = plVar5;
LAB_002a2e8c:
  if (plVar5 != (long *)0x0) {
    do {
      if (*(long **)(param_1 + 0x160) == plVar5) break;
      if (*(uint *)(param_2 + 0xa4) < 2) {
        iVar1 = ResourceRecordAnswersQuestion(param_2 + 8,plVar5);
        if (iVar1 != 0) goto LAB_002a2f0c;
LAB_002a2eb8:
        plVar3 = *(long **)(param_1 + 0x150);
      }
      else {
        iVar1 = LocalOnlyRecordAnswersQuestion(param_2,plVar5);
        if (iVar1 == 0) goto LAB_002a2eb8;
LAB_002a2f0c:
        FUN_002a2b60(param_1,param_2,param_3);
        plVar3 = *(long **)(param_1 + 0x150);
      }
      if (plVar3 == plVar5) goto LAB_002a2f28;
      plVar5 = plVar3;
      if (plVar3 == (long *)0x0) break;
    } while( true );
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (1 < *(int *)(param_2 + 0xa4) - 2U) {
    return;
  }
  plVar5 = *(long **)(param_1 + 0x140);
  *(long **)(param_1 + 0x150) = plVar5;
  do {
    if ((plVar5 == (long *)0x0) || ((long *)*(long *)(param_1 + 0x148) == plVar5)) {
      *(undefined8 *)(param_1 + 0x150) = 0;
      return;
    }
    if (*(uint *)(param_2 + 0xa4) < 2) {
      iVar1 = ResourceRecordAnswersQuestion(param_2 + 8,plVar5);
      if (iVar1 != 0) goto LAB_002a2fb4;
LAB_002a2f70:
      lVar4 = *(long *)(param_1 + 0x150);
    }
    else {
      iVar1 = LocalOnlyRecordAnswersQuestion(param_2,plVar5);
      if (iVar1 == 0) goto LAB_002a2f70;
LAB_002a2fb4:
      FUN_002a2b60(param_1,param_2,param_3);
      lVar4 = *(long *)(param_1 + 0x150);
    }
    if ((long *)lVar4 == plVar5) {
      plVar5 = (long *)*plVar5;
      *(long **)(param_1 + 0x150) = plVar5;
    }
    else {
      plVar5 = (long *)lVar4;
    }
  } while( true );
LAB_002a2f28:
  plVar5 = (long *)*plVar5;
  *(long **)(param_1 + 0x150) = plVar5;
  goto LAB_002a2e8c;
}

