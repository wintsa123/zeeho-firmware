// 功能：功能未能确认；可见对 __errno_location、mkdir 的调用。
// rea decompile_all
// name: FUN_00402fbc
// address: 0x402fbc
// body: available
// range: 0x402fbc-0x4030f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402fbc(char *param_1,__mode_t param_2,__uid_t param_3,__gid_t param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar1 = FUN_00409e60(param_1,auStack_80);
  if (iVar1 == 0) {
    if ((local_70 & 0xf000) == 0x4000) {
      return 0;
    }
    FUN_004082cc(5,"path %s already exists, but it is not a directory\n",param_1);
    piVar2 = __errno_location();
    *piVar2 = 0x14;
  }
  else {
    iVar1 = mkdir(param_1,param_2);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0x11) {
        pcVar3 = strerror(*piVar2);
        FUN_004082cc(5,"error creating %s: %s\n",param_1,pcVar3);
        return 0xffffffff;
      }
    }
    iVar1 = chown(param_1,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = chmod(param_1,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004082cc(5,"error setting permissions of %s to 0%o: %s\n",param_1,param_2,pcVar3);
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004082cc(5,"error setting owner of %s to uid %d and gid %d: %s\n",param_1,param_3,param_4,
                   pcVar3);
    }
  }
  return 0xffffffff;
}

