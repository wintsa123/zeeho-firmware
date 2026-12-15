// 功能：功能未能确认；可见对 Mem_calloc、regcomp 的调用。
// rea decompile_all
// name: FUN_0040d7f4
// address: 0x40d7f4
// body: available
// range: 0x40d7f4-0x40d92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d7f4(long param_1,char *param_2)

{
  int __errcode;
  long *plVar1;
  regex_t *__preg;
  long *plVar2;
  char acStack_100 [256];
  
  plVar2 = _DAT_004a25d8;
  if (_DAT_004a25d8 == (long *)0x0) {
    plVar1 = (long *)Mem_calloc(1,0x18,"addgeneric","src/p.y",0xfb5);
    _DAT_004a25d8 = plVar1;
  }
  else {
    while ((long *)plVar2[2] != (long *)0x0) {
      plVar2 = (long *)plVar2[2];
    }
    plVar1 = (long *)Mem_calloc(1,0x18,"addgeneric","src/p.y",0xfba);
    plVar2[2] = (long)plVar1;
  }
  if (param_1 == 0) {
    if (param_2 != (char *)0x0) {
      __preg = (regex_t *)Mem_calloc(1,0x40,"addgeneric","src/p.y",0xfc2);
      plVar1[1] = (long)__preg;
      __errcode = regcomp(__preg,param_2,9);
      Mem_free(param_2,"addgeneric","src/p.y",0xfc4);
      if (__errcode != 0) {
        regerror(__errcode,(regex_t *)plVar1[1],acStack_100,0x100);
        yyerror2("Regex parsing error: %s",acStack_100);
      }
      *plVar1 = 0;
    }
  }
  else {
    *plVar1 = param_1;
    plVar1[1] = 0;
  }
  return;
}

