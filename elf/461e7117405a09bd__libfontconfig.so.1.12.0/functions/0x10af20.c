// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0010af20
// address: 0x10af20
// body: available
// range: 0x10af20-0x10aff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0010af20(ulong param_1,undefined *param_2,uint param_3,long param_4)

{
  ulong uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  iVar2 = (int)param_1;
  if (iVar2 == 1) {
    param_2 = (undefined *)(double)(int)param_2;
    if (param_4 != 0) {
LAB_0010afcc:
      if (param_3 == 9) {
        param_2 = (undefined *)FUN_0011d2a8(param_2);
        goto LAB_0010af84;
      }
    }
    uVar1 = 2;
  }
  else {
    uVar1 = param_1 & 0xffffffff;
    if (iVar2 == 0) {
      if (param_3 == 5) {
        param_2 = &DAT_00130fe0;
      }
      else {
        if (param_4 == 0) goto LAB_0010af54;
        if (param_3 == 8) {
          param_2 = (undefined *)0x0;
          goto LAB_0010afa8;
        }
        if (param_3 != 6) goto LAB_0010af54;
        param_2 = (undefined *)FUN_0010e018();
      }
    }
    else {
      if (param_4 == 0) goto LAB_0010af54;
      if (iVar2 != 3) {
        if (iVar2 != 2) goto LAB_0010af54;
        goto LAB_0010afcc;
      }
      if (param_3 != 8) goto LAB_0010af54;
LAB_0010afa8:
      param_2 = (undefined *)FUN_00116c74(param_2,param_4);
    }
LAB_0010af84:
    uVar1 = (ulong)param_3;
  }
LAB_0010af54:
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1 & 0xffffffff00000000 | uVar1;
  return auVar3;
}

