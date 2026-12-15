// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00169788
// address: 0x169788
// body: available
// range: 0x169788-0x1698c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00169788(undefined8 param_1,undefined8 *param_2,long param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  char acStack_69 [105];
  
  __s = acStack_69 + 1;
  if (param_2 == (undefined8 *)0x0) {
    snprintf(__s,99,"%s.*",param_1);
    FUN_0010e1fc(__s,0);
    return;
  }
  snprintf(__s,99,"%s.X",param_1);
  if (param_3 != 0) {
    unaff_x23 = FUN_00168750(0);
    unaff_x22 = FUN_00168750(0);
    iVar1 = FUN_001695f4(unaff_x23,unaff_x22,param_2,param_3);
    if (iVar1 == 0) {
      sVar2 = strlen(__s);
      acStack_69[sVar2] = 'x';
      FUN_0010e1fc(__s,unaff_x23);
      sVar2 = strlen(__s);
      acStack_69[sVar2] = 'y';
      FUN_0010e1fc(__s,unaff_x22);
      goto LAB_00169878;
    }
  }
  FUN_0010e1fc(__s,*param_2);
  sVar2 = strlen(__s);
  acStack_69[sVar2] = 'Y';
  FUN_0010e1fc(__s,param_2[1]);
  sVar2 = strlen(__s);
  acStack_69[sVar2] = 'Z';
  FUN_0010e1fc(__s,param_2[2]);
  if (param_3 == 0) {
    return;
  }
LAB_00169878:
  FUN_00168768(unaff_x23);
  FUN_00168768(unaff_x22);
  return;
}

