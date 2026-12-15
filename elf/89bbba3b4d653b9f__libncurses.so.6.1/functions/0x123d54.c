// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: mcprint_sp
// address: 0x123d54
// body: available
// range: 0x123d54-0x123ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong mcprint_sp(long param_1,void *param_2,int param_3)

{
  size_t __n;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  char *__s;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  if ((((param_1 == 0) || (*(long *)(param_1 + 0x30) == 0)) && (cur_term == 0)) || (param_3 < 1)) {
LAB_00123dd4:
    iVar1 = 0x13;
  }
  else {
    lVar6 = *(long *)(cur_term + 0x20);
    if (*(long *)(lVar6 + 0x480) == 0) {
      __s = *(char **)(lVar6 + 0x3c0);
      if ((__s == (char *)0x0) || (pcVar7 = *(char **)(lVar6 + 0x3b8), pcVar7 == (char *)0x0))
      goto LAB_00123dd4;
      sVar3 = strlen(__s);
      sVar4 = strlen(pcVar7);
    }
    else {
      __s = (char *)tparm(*(long *)(lVar6 + 0x480),(long)param_3);
      sVar4 = 0;
      sVar3 = strlen(__s);
    }
    lVar6 = (long)param_3 + sVar3;
    __n = lVar6 + sVar4;
    pcVar7 = malloc(__n + 1);
    if (pcVar7 != (char *)0x0) {
      strcpy(pcVar7,__s);
      memcpy(pcVar7 + sVar3,param_2,(long)param_3);
      if (sVar4 != 0) {
        strcpy(pcVar7 + lVar6,*(char **)(*(long *)(cur_term + 0x20) + 0x3b8));
      }
      if ((param_1 == 0) || (lVar6 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) == 0)) {
        lVar6 = cur_term;
      }
      uVar5 = write((int)*(short *)(lVar6 + 0x48),pcVar7,__n);
      sleep(0);
      free(pcVar7);
      return uVar5 & 0xffffffff;
    }
    iVar1 = 0xc;
  }
  *piVar2 = iVar1;
  return 0xffffffff;
}

