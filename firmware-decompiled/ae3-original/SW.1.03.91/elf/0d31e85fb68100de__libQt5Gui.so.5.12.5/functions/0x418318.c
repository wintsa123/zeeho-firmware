// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00418318
// address: 0x418318
// body: available
// range: 0x418318-0x418423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00418318(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *__ptr;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  __ptr = calloc(1,0x10);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  lVar3 = FUN_0041017c(param_1 + 0x38);
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(lVar3 + 0x1c);
  }
  *__ptr = uVar2;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0x4d6f6e67) {
    if (uVar1 < 0x4d6f6e68) {
      if (uVar1 == 0x41726162) goto LAB_0041839c;
      if (uVar1 < 0x41726163) {
        uVar4 = 0x41646c6d;
      }
      else {
        if (uVar1 == 0x4d616e64) goto LAB_0041839c;
        uVar4 = 0x4d616e69;
      }
    }
    else {
      if (uVar1 == 0x50686167) goto LAB_0041839c;
      if (uVar1 < 0x50686168) {
        uVar4 = 0x4e6b6f6f;
      }
      else {
        if (uVar1 == 0x50686c70) goto LAB_0041839c;
        uVar4 = 0x53797263;
      }
    }
    if (uVar1 != uVar4) {
      return __ptr;
    }
  }
LAB_0041839c:
  lVar3 = FUN_00410f10(param_1);
  *(long *)(__ptr + 2) = lVar3;
  puVar5 = __ptr;
  if (lVar3 == 0) {
    puVar5 = (undefined4 *)0x0;
    free(__ptr);
  }
  return puVar5;
}

