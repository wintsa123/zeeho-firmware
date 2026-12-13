// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0040c7c4
// address: 0x40c7c4
// body: available
// range: 0x40c7c4-0x40c88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040c7c4(long param_1,long param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 *__ptr;
  long lVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  __ptr = (undefined1 *)FUN_00429770((long)param_3 * 6 + 8);
  if (__ptr == (undefined1 *)0x0) {
    uVar1 = 0xfffffff4;
  }
  else {
    puVar4 = (undefined4 *)(__ptr + 8);
    for (lVar2 = 0; (int)lVar2 < param_3; lVar2 = lVar2 + 1) {
      *puVar4 = *(undefined4 *)(param_2 + lVar2 * 0x90);
      *(undefined4 *)((long)puVar4 + 2) = *(undefined4 *)(param_2 + lVar2 * 0x90 + 2);
      puVar4 = (undefined4 *)((long)puVar4 + 6);
    }
    *__ptr = param_4;
    lVar2 = *(long *)(param_1 + 0x930);
    *(int *)(__ptr + 4) = param_3;
    if ((lVar2 == 0) || (pcVar3 = *(code **)(lVar2 + 0x110), pcVar3 == (code *)0x0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*pcVar3)(*(undefined8 *)(param_1 + 0x938),__ptr);
    }
    free(__ptr);
  }
  return uVar1;
}

