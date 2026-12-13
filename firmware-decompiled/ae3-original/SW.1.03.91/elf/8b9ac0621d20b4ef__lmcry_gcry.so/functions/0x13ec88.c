// 功能：功能未能确认；可见对 getsockname、__errno_location 的调用。
// rea decompile_all
// name: sd_is_socket_inet
// address: 0x13ec88
// body: available
// range: 0x13ec88-0x13ed8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sd_is_socket_inet(undefined8 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                       uint param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  sockaddr *__addr;
  int *piVar5;
  socklen_t local_84;
  ushort local_80;
  ushort local_7e;
  
  if (((param_2 & 0xfffffffd) == 0) || (param_2 == 10)) {
    uVar4 = FUN_0013e7a4(param_1,param_3,param_4);
    if ((int)uVar4 < 1) {
      return uVar4;
    }
    __addr = memset(&local_80,0,0x80);
    local_84 = 0x80;
    iVar3 = getsockname((int)param_1,__addr,&local_84);
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      return (ulong)(uint)-*piVar5;
    }
    if (1 < local_84) {
      if (((local_80 & 0xfffffff7) != 2) || ((0 < (int)param_2 && (local_80 != param_2)))) {
        return 0;
      }
      if ((param_5 & 0xffff) == 0) {
        return 1;
      }
      if (local_80 == 2) {
        bVar1 = 0xe < local_84;
        bVar2 = local_84 == 0xf;
      }
      else {
        bVar1 = 0x1a < local_84;
        bVar2 = local_84 == 0x1b;
      }
      if (bVar1 && !bVar2) {
        return (ulong)((uint)local_7e == ((param_5 & 0xffff) >> 8 | (param_5 & 0xff) << 8));
      }
    }
  }
  return 0xffffffea;
}

