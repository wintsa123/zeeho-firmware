// 功能：功能未能确认；可见对 calloc、strchr 的调用。
// rea decompile_all
// name: FUN_0010614c
// address: 0x10614c
// body: available
// range: 0x10614c-0x10629b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010614c(long *param_1,FILE *param_2,char *param_3)

{
  uint uVar1;
  byte bVar2;
  char *__s;
  char *pcVar3;
  ushort **ppuVar4;
  size_t sVar5;
  long lVar6;
  
  if (param_3 == (char *)0x0) {
    __s = calloc(1,300);
    if (__s == (char *)0x0) {
      return 0;
    }
    if (param_1 == (long *)0x0) {
      lVar6 = 0;
      goto LAB_0010620c;
    }
  }
  else {
    if (param_1 == (long *)0x0) {
      return 0;
    }
    __s = param_3;
  }
  lVar6 = 0;
  for (; ((*param_1 != 0 || ((char)param_1[1] != '\0')) || (param_1[2] != 0)); param_1 = param_1 + 6
      ) {
    uVar1 = *(uint *)((long)param_1 + 0xc) & _poptArgMask;
    if ((*(uint *)((long)param_1 + 0xc) >> 0x1e & 1) == 0) {
      bVar2 = *(byte *)(param_1 + 1);
      if ((bVar2 == 0) || (uVar1 != 0)) goto LAB_00106240;
      pcVar3 = strchr(__s,(uint)bVar2);
      if (((pcVar3 == (char *)0x0) &&
          (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[bVar2] >> 0xe & 1) != 0)) && (bVar2 != 0x20)) {
        sVar5 = strlen(__s);
        __s[sVar5] = bVar2;
      }
    }
    else {
LAB_00106240:
      if ((uVar1 == 4) && (param_1[2] != 0)) {
        lVar6 = FUN_0010614c(param_1[2],param_2,__s);
      }
    }
  }
  if (param_3 == __s) {
    return lVar6;
  }
LAB_0010620c:
  if (*__s != '\0') {
    fprintf(param_2," [-%s]",__s);
    sVar5 = strlen(__s);
    lVar6 = sVar5 + 4;
  }
  free(__s);
  return lVar6;
}

