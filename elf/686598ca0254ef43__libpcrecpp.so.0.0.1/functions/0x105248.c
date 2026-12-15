// 功能：Arg：解析 ulonglong_radix。
// rea decompile_all
// name: pcrecpp::Arg::parse_ulonglong_radix
// address: 0x105248
// body: available
// range: 0x105248-0x1052ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::Arg::parse_ulonglong_radix(char const*, int, void*, int) */

undefined8 pcrecpp::Arg::parse_ulonglong_radix(char *param_1,int param_2,void *param_3,int param_4)

{
  char *__nptr;
  int *piVar1;
  ulonglong uVar2;
  char *local_30;
  undefined1 auStack_28 [40];
  
  if (param_2 == 0) {
    return 0;
  }
  __nptr = (char *)FUN_00103a78(auStack_28,param_1,param_2);
  if (*__nptr != '-') {
    piVar1 = __errno_location();
    *piVar1 = 0;
    uVar2 = strtouq(__nptr,&local_30,param_4);
    if ((local_30 == __nptr + param_2) && (*piVar1 == 0)) {
      if (param_3 != (void *)0x0) {
        *(ulonglong *)param_3 = uVar2;
      }
      return 1;
    }
  }
  return 0;
}

