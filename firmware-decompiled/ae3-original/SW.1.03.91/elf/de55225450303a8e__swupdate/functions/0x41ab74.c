// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_0041ab74
// address: 0x41ab74
// body: available
// range: 0x41ab74-0x41ac1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041ab74(char *param_1,uint param_2,undefined4 *param_3)

{
  long lVar1;
  size_t sVar2;
  undefined8 uVar3;
  int *piVar4;
  char acStack_c0 [128];
  longlong local_8;
  
  sVar2 = strlen(param_1);
  lVar1 = -(sVar2 + 0x41 & 0xfffffffffffffff0);
  sprintf(acStack_c0 + lVar1 + 0x80,param_1,(ulong)param_2);
  uVar3 = FUN_0041a9a8(acStack_c0 + lVar1 + 0x80,&local_8);
  if ((int)uVar3 == 0) {
    if (local_8 < 0x80000000) {
      *param_3 = (int)local_8;
      return uVar3;
    }
    fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",local_8
            ,acStack_c0 + lVar1 + 0x80);
    piVar4 = __errno_location();
    *piVar4 = 0x16;
  }
  return 0xffffffff;
}

