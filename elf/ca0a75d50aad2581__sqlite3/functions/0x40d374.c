// 功能：功能未能确认；可见对 sqlite3_result_text、sqlite3_result_null 的调用。
// rea decompile_all
// name: FUN_0040d374
// address: 0x40d374
// body: available
// range: 0x40d374-0x40d4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040d374(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  ulong uVar2;
  char *__buf;
  int iVar3;
  char acStack_40 [64];
  
  switch(param_3) {
  case 0:
    sqlite3_result_text(param_2,*(long *)(param_1 + 0xa8) + (long)*(int *)(param_1 + 0x20),
                        0xffffffff);
    return param_3;
  case 1:
    uVar2 = (ulong)*(uint *)(param_1 + 0x38);
    break;
  case 2:
    uVar2 = *(ulong *)(param_1 + 0x80);
    break;
  case 3:
    uVar1 = *(uint *)(param_1 + 0x38) & 0xf000;
    if (uVar1 == 0x4000) {
      sqlite3_result_null(param_2);
    }
    else if (uVar1 == 0xa000) {
      iVar3 = 0x40;
      __buf = acStack_40;
      while (uVar2 = readlink(*(char **)(param_1 + 0xa8),__buf,(long)iVar3), iVar3 <= (int)uVar2) {
        if (__buf != acStack_40) {
          sqlite3_free(__buf);
        }
        iVar3 = iVar3 << 1;
        __buf = (char *)sqlite3_malloc(iVar3);
        if (__buf == (char *)0x0) {
          sqlite3_result_error_nomem(param_2);
          return 7;
        }
      }
      sqlite3_result_text(param_2,__buf,uVar2 & 0xffffffff,0xffffffffffffffff);
      if (__buf != acStack_40) {
        sqlite3_free(__buf);
      }
    }
    else {
      FUN_004082c8(param_2,*(undefined8 *)(param_1 + 0xa8));
    }
  default:
    goto LAB_0040d3d0;
  }
  sqlite3_result_int64(param_2,uVar2);
LAB_0040d3d0:
  return 0;
}

