// 功能：功能未能确认；可见对 mq_getattr、stpcpy 的调用。
// rea decompile_all
// name: sd_is_mq
// address: 0x13ee98
// body: available
// range: 0x13ee98-0x13ef7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sd_is_mq(mqd_t param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  char *__dest;
  mq_attr mStack_1140;
  long local_1100;
  long local_10f8;
  long local_1080;
  long local_1078;
  char acStack_1000 [4095];
  undefined1 local_1;
  
  if (param_1 < 0) {
    return 0xffffffea;
  }
  iVar1 = mq_getattr(param_1,&mStack_1140);
  if (-1 < iVar1) {
    if (param_2 == (char *)0x0) {
      return 1;
    }
    if (*param_2 != '/') {
      return 0xffffffea;
    }
    iVar1 = FUN_001478f0(param_1,&local_1100);
    if (-1 < iVar1) {
      __dest = stpcpy(acStack_1000,"/dev/mqueue");
      strncpy(__dest,param_2,0xff4);
      local_1 = 0;
      iVar1 = FUN_001478e0(acStack_1000,&local_1080);
      if (-1 < iVar1) {
        if (local_1100 == local_1080) {
          return (uint)(local_10f8 == local_1078);
        }
        return 0;
      }
    }
  }
  piVar2 = __errno_location();
  return -*piVar2;
}

