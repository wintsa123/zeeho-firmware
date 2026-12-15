// 功能：功能未能确认；可见对 getenv、__errno_location 的调用。
// rea decompile_all
// name: sd_listen_fds
// address: 0x13e8c0
// body: available
// range: 0x13e8c0-0x13ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sd_listen_fds(int param_1)

{
  __pid_t _Var1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  char *local_8;
  
  local_8 = (char *)0x0;
  pcVar4 = getenv("LISTEN_PID");
  if (pcVar4 == (char *)0x0) {
LAB_0013e8f0:
    uVar8 = 0;
  }
  else {
    piVar5 = __errno_location();
    *piVar5 = 0;
    uVar6 = strtoul(pcVar4,&local_8,10);
    iVar7 = *piVar5;
    if (iVar7 != 0) {
LAB_0013e958:
      uVar8 = (ulong)(uint)-iVar7;
      goto LAB_0013e8f4;
    }
    if ((((local_8 != (char *)0x0) && (local_8 != pcVar4)) && (*local_8 == '\0')) && (uVar6 != 0)) {
      _Var1 = getpid();
      if ((_Var1 != (int)uVar6) || (pcVar4 = getenv("LISTEN_FDS"), pcVar4 == (char *)0x0))
      goto LAB_0013e8f0;
      *piVar5 = 0;
      uVar6 = strtoul(pcVar4,&local_8,10);
      iVar7 = *piVar5;
      if (iVar7 != 0) goto LAB_0013e958;
      if (((local_8 != (char *)0x0) && (local_8 != pcVar4)) && (*local_8 == '\0')) {
        for (iVar7 = 3; uVar8 = uVar6 & 0xffffffff, iVar7 <= (int)uVar6 + 2; iVar7 = iVar7 + 1) {
          uVar2 = fcntl(iVar7,1);
          if (((int)uVar2 < 0) ||
             (((uVar2 & 1) == 0 && (iVar3 = fcntl(iVar7,2,(ulong)(uVar2 | 1)), iVar3 < 0)))) {
            iVar7 = *piVar5;
            goto LAB_0013e958;
          }
        }
        goto LAB_0013e8f4;
      }
    }
    uVar8 = 0xffffffea;
  }
LAB_0013e8f4:
  if (param_1 != 0) {
    unsetenv("LISTEN_PID");
    unsetenv("LISTEN_FDS");
  }
  return uVar8;
}

