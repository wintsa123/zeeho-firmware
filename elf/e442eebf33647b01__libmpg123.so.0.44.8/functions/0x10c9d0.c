// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0010c9d0
// address: 0x10c9d0
// body: available
// range: 0x10c9d0-0x10ca93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ca90 to 0x10b7fc FUN_0010b7fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010c9d0(long param_1,long param_2,int param_3)

{
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  FUN_0010f778(param_1 + 0x72e0);
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    param_3 = FUN_0011c560(param_2,0);
    __stream = _stderr;
    uVar4 = 1;
    if (param_3 < 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        fprintf(__stream,"[src/libmpg123/readers.c:%i] error: Cannot open file %s: %s\n",0x4a0,
                param_2,pcVar2);
      }
      *(undefined4 *)(param_1 + 0x71c8) = 0x16;
      return 0xffffffff;
    }
  }
  *(undefined8 *)(param_1 + 0x6fa0) = 0xffffffffffffffff;
  *(int *)(param_1 + 0x6fb0) = param_3;
  *(undefined4 *)(param_1 + 0x6fc0) = uVar4;
  uVar3 = FUN_0010b7fc(param_1);
  return uVar3;
}

