// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0010e05c
// address: 0x10e05c
// body: available
// range: 0x10e05c-0x10e1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e1d0 to 0x10dfd8 FUN_0010dfd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e05c(char *param_1,char *param_2,undefined1 *param_3,long param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  
  bVar2 = param_3 == (undefined1 *)0x0;
  bVar3 = param_4 == 0;
  if (param_1 == (char *)0x0) {
    if (bVar3 || bVar2) {
      return;
    }
    bVar1 = false;
  }
  else {
    if (*param_1 == '\0') {
      bVar1 = false;
    }
    else {
      FUN_0010df58("%s:%s",param_1,param_2);
      if (param_2[1] == '[') {
        if (bVar3 || bVar2) goto LAB_0010e1b0;
        param_2 = " ";
        bVar1 = true;
        FUN_0010dfd8(&DAT_0016b3b8);
        sVar4 = strlen(param_1);
        FUN_0010df58("%*s  ",sVar4 & 0xffffffff,&DAT_00193a4d);
        goto LAB_0010e100;
      }
      bVar1 = true;
    }
    if (bVar3 || bVar2) goto LAB_0010e1b0;
  }
LAB_0010e100:
  iVar6 = 0;
  while (param_4 != 0) {
    FUN_0010dfd8(&DAT_0016b845,*param_3);
    if (((bVar1) && (iVar6 = iVar6 + 1, iVar6 == 0x20)) && (param_4 + -1 != 0)) {
      FUN_0010dfd8(&DAT_0016b354);
      sVar4 = strlen(param_1);
      sVar5 = strlen(param_2);
      iVar6 = 0;
      FUN_0010df58("%*s %*s",sVar4 & 0xffffffff,&DAT_00193a4d,sVar5 & 0xffffffff);
    }
    param_3 = param_3 + 1;
    param_4 = param_4 + -1;
  }
  if (param_1 == (char *)0x0) {
    return;
  }
LAB_0010e1b0:
  FUN_0010dfd8(&DAT_0016b3b8);
  return;
}

