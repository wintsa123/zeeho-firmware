// 功能：功能未能确认；函数体调用了 FUN_00138a60、FUN_00138960。
// rea decompile_all
// name: FUN_001395c8
// address: 0x1395c8
// body: available
// range: 0x1395c8-0x139663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001395c8(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (*(long *)(param_1 + 0x3080) == 0) {
    if (*(int *)(param_1 + 0x121c) == 0x30) {
      uVar1 = 0x18;
    }
    else if (((*(int *)(param_1 + 0x121c) != 0x10) || (uVar1 = FUN_00138a60(), (int)uVar1 == 0)) &&
            ((*(int *)(param_1 + 0x121c) != 0x20 ||
             (uVar1 = FUN_00138960(param_1,param_2), (int)uVar1 == 0)))) {
      *(undefined1 **)(param_1 + 0x3128) = &LAB_00137f1c;
      *(code **)(param_1 + 0x3108) = FUN_00137f90;
      uVar1 = 0;
    }
  }
  else {
    FUN_0012b2d0(param_1,"*** psf->codec_data is not NULL.\n");
    uVar1 = 0x1e;
  }
  return uVar1;
}

