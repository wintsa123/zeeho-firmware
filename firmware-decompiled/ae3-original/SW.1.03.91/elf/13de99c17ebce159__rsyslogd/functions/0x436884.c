// 功能：功能未能确认；可见对 getsockname、__errno_location 的调用。
// rea decompile_all
// name: sd_is_socket_unix
// address: 0x436884
// body: available
// range: 0x436884-0x43698f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sd_is_socket_unix(int param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                       size_t param_5)

{
  socklen_t sVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  socklen_t local_84;
  sockaddr local_80 [8];
  
  uVar4 = FUN_0043629c();
  if ((int)uVar4 < 1) {
    return uVar4;
  }
  memset(local_80,0,0x80);
  local_84 = 0x80;
  iVar3 = getsockname(param_1,local_80,&local_84);
  sVar1 = local_84;
  if (iVar3 < 0) {
    piVar5 = __errno_location();
    return (ulong)(uint)-*piVar5;
  }
  if (local_84 < 2) {
    return 0xffffffea;
  }
  if (local_80[0].sa_family != 1) {
    return 0;
  }
  if (param_4 == (char *)0x0) {
    return 1;
  }
  if ((param_5 == 0) && (param_5 = strlen(param_4), param_5 == 0)) {
    bVar2 = sVar1 == 2;
  }
  else {
    if (*param_4 == '\0') {
      if (param_5 + 2 != (ulong)sVar1) {
        return 0;
      }
    }
    else {
      if ((ulong)sVar1 < param_5 + 3) {
        return 0;
      }
      param_5 = param_5 + 1;
    }
    iVar3 = memcmp(param_4,local_80[0].sa_data,param_5);
    bVar2 = iVar3 == 0;
  }
  return (ulong)bVar2;
}

