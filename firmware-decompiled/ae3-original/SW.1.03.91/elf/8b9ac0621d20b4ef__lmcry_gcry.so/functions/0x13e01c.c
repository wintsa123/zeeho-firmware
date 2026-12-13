// 功能：功能未能确认；可见对 cstrConstruct、cstrConvSzStrAndDestruct 的调用。
// rea decompile_all
// name: FUN_0013e01c
// address: 0x13e01c
// body: available
// range: 0x13e01c-0x13e11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013e01c(undefined8 param_1,code *param_2,undefined8 *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  long local_10;
  char *local_8;
  
  local_10 = 0;
  iVar2 = cstrConstruct(&local_10);
  if ((iVar2 == 0) && (iVar2 = FUN_0013df94(param_1,&local_10), iVar2 == 0)) {
    iVar2 = cstrConvSzStrAndDestruct(&local_10,&local_8,0);
    pcVar1 = local_8;
    if (iVar2 == 0) {
      if (Debug != 0) {
        sVar3 = strlen(local_8);
        dbgprintf("doGetWord: get newval \'%s\' (len %d), hdlr %p\n",pcVar1,sVar3 & 0xffffffff,
                  param_2);
      }
      if (param_2 == (code *)0x0) {
        if ((void *)*param_3 != (void *)0x0) {
          free((void *)*param_3);
        }
        *param_3 = local_8;
      }
      else {
        iVar2 = (*param_2)(param_3,local_8);
        if (iVar2 != 0) goto LAB_0013e100;
      }
      skipWhiteSpace(param_1);
      return 0;
    }
  }
LAB_0013e100:
  if (local_10 != 0) {
    rsCStrDestruct(&local_10);
  }
  return iVar2;
}

