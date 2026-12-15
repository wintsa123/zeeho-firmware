// 功能：功能未能确认；可见调用方 QTextDocumentPrivate::appendUndoItem。
// rea decompile_all
// name: FUN_002aa6c8
// address: 0x2aa6c8
// body: available
// range: 0x2aa6c8-0x2aa7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002aa6c8(short *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined8 uVar4;
  
  sVar3 = *param_2;
  if (sVar3 == *param_1) {
    if (sVar3 == 0) {
      iVar1 = *(int *)(param_1 + 8);
      if (((iVar1 + *(int *)(param_1 + 6) != *(int *)(param_2 + 6)) ||
          (iVar1 + *(int *)(param_1 + 4) != *(int *)(param_2 + 4))) ||
         (*(int *)(param_1 + 2) != *(int *)(param_2 + 2))) goto LAB_002aa7c0;
      *(int *)(param_1 + 8) = *(int *)(param_2 + 8) + iVar1;
    }
    else {
      if (sVar3 != 1) goto LAB_002aa7c0;
      iVar1 = *(int *)(param_2 + 8);
      if (((*(int *)(param_1 + 6) != *(int *)(param_2 + 6)) ||
          (iVar2 = *(int *)(param_1 + 8), iVar2 + *(int *)(param_1 + 4) != *(int *)(param_2 + 4)))
         || (*(int *)(param_1 + 2) != *(int *)(param_2 + 2))) {
        if (((*(int *)(param_1 + 6) != *(int *)(param_2 + 6) + iVar1) ||
            (iVar1 + *(int *)(param_2 + 4) != *(int *)(param_1 + 4))) ||
           (*(int *)(param_1 + 2) != *(int *)(param_2 + 2))) goto LAB_002aa7c0;
        uVar4 = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)param_1 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 4) = uVar4;
        iVar2 = *(int *)(param_1 + 8);
        uVar4 = *(undefined8 *)(param_2 + 0xc);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_1 + 0xc) = uVar4;
      }
      *(int *)(param_1 + 8) = iVar2 + iVar1;
    }
    uVar4 = 1;
  }
  else {
LAB_002aa7c0:
    uVar4 = 0;
  }
  return uVar4;
}

