// 功能：功能未能确认；函数体调用了 FUN_00183280、FUN_00171d28。
// rea decompile_all
// name: FUN_00183cc4
// address: 0x183cc4
// body: available
// range: 0x183cc4-0x183da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00183cc4(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (param_1 == (undefined8 *)0x0) {
LAB_00183cdc:
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 1) == 1) {
      if (param_2 != 0 && param_4 != 0) {
        iVar1 = FUN_00183280();
        if (iVar1 != 0) {
          *(long *)(*(long *)*param_1 + 0x178) = param_2;
          uVar2 = FUN_00171d28(param_1,FUN_001834cc);
          FUN_00171374(param_1);
          return uVar2;
        }
        goto LAB_00183cdc;
      }
      pcVar3 = "png_image_write_to_stdio: invalid argument";
    }
    else {
      pcVar3 = "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION";
    }
    uVar2 = FUN_0017142c(param_1,pcVar3);
  }
  return uVar2;
}

