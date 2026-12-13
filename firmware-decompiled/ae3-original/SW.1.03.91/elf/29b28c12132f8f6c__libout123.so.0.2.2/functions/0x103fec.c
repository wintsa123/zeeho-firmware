// 功能：功能未能确认；可见对 fwrite、fflush 的调用。
// rea decompile_all
// name: FUN_00103fec
// address: 0x103fec
// body: available
// range: 0x103fec-0x10408b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103fec(long param_1)

{
  FILE *param0;
  int iVar1;
  undefined8 uVar2;
  size_t sVar3;
  int *piVar4;
  char *param3;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x20);
  if (((puVar5 == (undefined8 *)0x0) || (puVar5[5] == 0)) ||
     ((sVar3 = fwrite((void *)puVar5[4],puVar5[5],1,(FILE *)*puVar5), sVar3 == 1 &&
      (iVar1 = fflush((FILE *)*puVar5), iVar1 == 0)))) {
    uVar2 = 0;
  }
  else {
    param0 = _stderr;
    if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
      piVar4 = __errno_location();
      param3 = strerror(*piVar4);
      fprintf(param0,"[src/libout123/wav.c:%i] error: cannot write header: %s\n",0xf0,param3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

