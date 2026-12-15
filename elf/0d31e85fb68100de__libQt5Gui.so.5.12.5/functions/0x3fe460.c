// 功能：功能未能确认；函数体调用了 FUN_003fddf0、FUN_003fe3b8。
// rea decompile_all
// name: FUN_003fe460
// address: 0x3fe460
// body: available
// range: 0x3fe460-0x3fe587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fe460(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80 [32];
  
  if (param_5 == (int *)0x0) {
    iVar1 = FUN_003fddf0();
    if (iVar1 != 0) {
      FUN_003fe3b8(param_1,param_2,local_88,param_6);
    }
    iVar1 = 0;
    do {
      local_84 = 0x20;
      FUN_003fd384(param_1,param_2,param_3,param_4,iVar1,&local_84,local_80);
      for (lVar2 = 0; (uint)lVar2 < local_84; lVar2 = lVar2 + 1) {
        FUN_003fe3b8(param_1,param_2,local_80[lVar2],param_6);
      }
      iVar1 = iVar1 + local_84;
    } while (local_84 == 0x20);
  }
  else {
    for (; *param_5 != 0; param_5 = param_5 + 1) {
      iVar1 = FUN_003fdf30(param_1,param_2,param_3,param_4,*param_5,local_80);
      if (iVar1 != 0) {
        FUN_003fe3b8(param_1,param_2,local_80[0],param_6);
      }
    }
  }
  return;
}

