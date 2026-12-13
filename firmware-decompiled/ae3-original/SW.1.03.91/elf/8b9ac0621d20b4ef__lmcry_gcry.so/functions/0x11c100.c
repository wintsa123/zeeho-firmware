// 功能：功能未能确认；可见对 setgroups、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011c100
// address: 0x11c100
// body: available
// range: 0x11c100-0x11c24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011c100(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char acStack_400 [1024];
  
  if (*(int *)(_ourConf + 0x38) == 0) {
    iVar1 = setgroups(0,(__gid_t *)0x0);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      rs_strerror_r(*piVar2,acStack_400,0x400);
      pcVar3 = "could not remove supplemental group IDs: %s";
      goto LAB_0011c164;
    }
    if (Debug != 0) {
      dbgprintf("setgroups(0, NULL): %d\n",0);
    }
  }
  iVar1 = setgid(*(__gid_t *)(_ourConf + 0x34));
  if (iVar1 == 0) {
    if (Debug != 0) {
      dbgprintf("setgid(%d): %d\n",*(undefined4 *)(_ourConf + 0x34),0);
    }
    snprintf(acStack_400,0x400,"rsyslogd\'s groupid changed to %d",*(int *)(_ourConf + 0x34));
    logmsgInternal(0xffffffff,0x2e,acStack_400,0);
    return 0;
  }
  piVar2 = __errno_location();
  rs_strerror_r(*piVar2,acStack_400,0x400);
  pcVar3 = "could not set requested group id: %s";
LAB_0011c164:
  (*DAT_00169ef0)(0,0xfffff680,pcVar3,acStack_400);
  return 0xfffff680;
}

