// 功能：功能未能确认；可见对 snprintf、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00104460
// address: 0x104460
// body: available
// range: 0x104460-0x104543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104460(long param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  long local_558 [2];
  undefined1 auStack_548 [16];
  uint local_538;
  char acStack_4c8 [200];
  undefined1 auStack_400 [1024];
  
  local_558[0] = param_1;
  snprintf(acStack_4c8,200,"%s/%s",*(char **)(param_1 + 0x20),param_2);
  iVar1 = FUN_001055c8(acStack_4c8,auStack_548);
  if (iVar1 == 0) {
    if ((local_538 & 0xf000) == 0x4000) {
      if (_Debug != 0) {
        dbgprintf("imfile: ignoring directory \'%s\'\n",acStack_4c8);
      }
    }
    else {
      iVar1 = FUN_00103380(local_558,param_2);
      if (iVar1 == 0) {
        FUN_00104374(local_558[0]);
      }
    }
  }
  else {
    piVar2 = __errno_location();
    rs_strerror_r(*piVar2,auStack_400,0x400);
    if (_Debug != 0) {
      dbgprintf("imfile: ignoring file \'%s\' cannot stat(): %s\n",acStack_4c8,auStack_400);
    }
  }
  return;
}

