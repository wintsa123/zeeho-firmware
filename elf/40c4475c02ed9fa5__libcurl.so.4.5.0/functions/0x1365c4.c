// 功能：功能未能确认；函数体调用了 FUN_001298b0、FUN_00136160。
// rea decompile_all
// name: FUN_001365c4
// address: 0x1365c4
// body: available
// range: 0x1365c4-0x13669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001365c4(long param_1,undefined8 *param_2,char param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_18 [24];
  
  lVar3 = param_2[200];
  if (lVar3 != 0) {
    lVar2 = *(long *)(param_1 + 0x10e0);
    if ((param_3 != '\0') && (*(long *)(param_1 + 0xe8) != 0)) {
      FUN_001298b0(param_1,5,2);
    }
    FUN_00136160(lVar3,param_2);
    if ((*(long *)(lVar3 + 8) == 0) && (lVar2 != 0)) {
      FUN_00125914(lVar2,auStack_18);
      do {
        lVar1 = FUN_00125924(auStack_18);
        if (lVar1 == 0) goto LAB_00136658;
      } while (lVar3 != *(long *)(lVar1 + 0x18));
      FUN_00125654(lVar2,lVar1 + 0x28,*(undefined8 *)(lVar1 + 0x20));
    }
LAB_00136658:
    param_2[200] = 0;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x30) = *(long *)(lVar2 + 0x30) + -1;
    }
    *param_2 = 0;
    if ((param_3 != '\0') && (*(long *)(param_1 + 0xe8) != 0)) {
      FUN_00129900(param_1,5);
    }
  }
  return;
}

