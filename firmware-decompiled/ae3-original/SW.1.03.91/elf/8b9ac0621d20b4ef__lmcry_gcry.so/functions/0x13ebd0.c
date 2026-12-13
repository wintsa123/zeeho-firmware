// 功能：功能未能确认；可见对 getsockname、__errno_location 的调用。
// rea decompile_all
// name: sd_is_socket
// address: 0x13ebd0
// body: available
// range: 0x13ebd0-0x13ec87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sd_is_socket(undefined8 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  sockaddr *__addr;
  int *piVar3;
  socklen_t local_84;
  ushort local_80 [64];
  
  if ((int)param_2 < 0) {
    return 0xffffffea;
  }
  uVar2 = FUN_0013e7a4(param_1,param_3,param_4);
  if (0 < (int)uVar2) {
    if (param_2 == 0) {
      uVar2 = 1;
    }
    else {
      __addr = memset(local_80,0,0x80);
      local_84 = 0x80;
      iVar1 = getsockname((int)param_1,__addr,&local_84);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        uVar2 = (ulong)(uint)-*piVar3;
      }
      else if (local_84 < 2) {
        uVar2 = 0xffffffea;
      }
      else {
        uVar2 = (ulong)(local_80[0] == param_2);
      }
    }
  }
  return uVar2;
}

