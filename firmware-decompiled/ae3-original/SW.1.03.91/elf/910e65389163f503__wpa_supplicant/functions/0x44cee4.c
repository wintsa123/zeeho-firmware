// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe24 处的操作。
// rea decompile_all
// name: FUN_0044cee4
// address: 0x44cee4
// body: available
// range: 0x44cee4-0x44cfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cee4(long param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  plVar2 = (long *)0x0;
  lVar4 = *(long *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0xe24) = 0;
  FUN_0044c5bc();
  FUN_0041bce8(FUN_0044cff0,param_1,0);
  FUN_0041bce8(FUN_0044d054,param_1,0);
  plVar1 = (long *)**(long **)(param_1 + 0xe0);
  while (plVar1 != (long *)0x0) {
    if ((*(uint *)(plVar1 + 0x18) >> 9 & 1) == 0) {
      iVar3 = -1;
    }
    else {
      if ((long *)*(long *)(param_1 + 0x118) == plVar1) {
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
        FUN_0049a8c8(param_1,3);
      }
      iVar3 = *(int *)(plVar1 + 2);
      plVar2 = plVar1;
    }
    plVar1 = (long *)*plVar1;
    if (-1 < iVar3) {
      if (plVar2 == (long *)lVar4) {
        FUN_004220e0(*(undefined8 *)(param_1 + 0x250),0);
        FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
      }
      FUN_0041294c(param_1,plVar2);
      FUN_00410970(*(undefined8 *)(param_1 + 0xe0),iVar3);
    }
  }
  free(*(void **)(param_1 + 0xe10));
  *(undefined8 *)(param_1 + 0xe10) = 0;
  *(undefined8 *)(param_1 + 0xe18) = 0;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  return;
}

