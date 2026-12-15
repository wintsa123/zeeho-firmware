// 功能：功能未能确认；可见对 perror、fputs 的调用。
// rea decompile_all
// name: FUN_00409228
// address: 0x409228
// body: available
// range: 0x409228-0x40930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409228(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  char *__s;
  undefined4 local_c0 [4];
  uint local_b0 [4];
  char local_9f;
  undefined4 local_10;
  undefined4 local_8;
  
  local_c0[0] = 0x2f;
  memset(local_b0,0,0xa8);
  local_10 = param_2;
  iVar1 = FUN_00402b30(param_1,local_c0);
  if (iVar1 < 0) {
    perror("rxclass: Cannot get RX class rule");
    return iVar1;
  }
  if ((local_b0[0] & 0x1fffffff) < 0x13) {
    uVar2 = 1L << ((ulong)(local_b0[0] & 0x1fffffff) & 0x3f);
    if ((uVar2 & 0x45eee) != 0) {
LAB_004092e8:
      FUN_00408b1c(local_b0,local_8);
      return iVar1;
    }
    if (((uint)uVar2 >> 0xd & 1) != 0) {
      if (local_9f == '\x01') goto LAB_004092e8;
      __s = "IPV4_USER_FLOW with wrong ip_ver\n";
      goto LAB_00409304;
    }
  }
  __s = "rxclass: Unknown flow type\n";
LAB_00409304:
  fputs(__s,stderr);
  return iVar1;
}

