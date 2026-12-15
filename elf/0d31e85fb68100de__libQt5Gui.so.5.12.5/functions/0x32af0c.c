// 功能：功能未能确认；可见对 qt_region_strictContains 的调用。
// rea decompile_all
// name: FUN_0032af0c
// address: 0x32af0c
// body: available
// range: 0x32af0c-0x32b073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0032af0c(long param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int extraout_w0;
  int extraout_var;
  int extraout_w1;
  long lVar3;
  int extraout_var_00;
  long lVar4;
  undefined1 auVar5 [16];
  int local_10;
  int iStack_c;
  int local_8;
  int local_4;
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x10) + 8);
  lVar4 = lVar3 + -8;
  if (lVar3 == 0) {
    lVar4 = 0;
  }
  lVar3 = FUN_003289b4();
  if (lVar3 == 0) {
    auVar5 = FUN_00329324(param_2);
    if (((*(int *)(param_1 + 0x218) <= auVar5._0_4_) && (auVar5._8_4_ <= *(int *)(param_1 + 0x220)))
       && (*(int *)(param_1 + 0x21c) <= auVar5._4_4_)) {
      return auVar5._12_4_ <= *(int *)(param_1 + 0x224);
    }
  }
  else {
    if ((*(byte *)(lVar3 + 0x48) >> 1 & 1) != 0) {
      cVar1 = FUN_001ffa4c(lVar3 + 0x30,param_1 + 0x218);
      if (cVar1 != '\0') {
        return (bool)cVar1;
      }
    }
    param_3 = param_3 + (*(byte *)(lVar4 + 0x3fc) >> 3 & 1);
    FUN_00329324(param_2);
    local_10 = extraout_w0;
    iStack_c = extraout_var;
    local_8 = extraout_w1;
    local_4 = extraout_var_00;
    if (0 < param_3) {
      local_10 = extraout_w0 - param_3;
      iStack_c = extraout_var - param_3;
      local_8 = param_3 * 2 + extraout_w1;
      local_4 = param_3 * 2 + extraout_var_00;
    }
    if ((*(byte *)(lVar3 + 0x48) >> 1 & 1) == 0) {
      uVar2 = qt_region_strictContains((QRegion *)(lVar3 + 0x40),(QRect *)&local_10);
      return (bool)uVar2;
    }
    if (((*(int *)(lVar3 + 0x30) <= local_10) && (local_8 <= *(int *)(lVar3 + 0x38))) &&
       (*(int *)(lVar3 + 0x34) <= iStack_c)) {
      return local_4 <= *(int *)(lVar3 + 0x3c);
    }
  }
  return false;
}

