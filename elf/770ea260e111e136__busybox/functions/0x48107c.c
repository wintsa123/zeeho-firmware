// 功能：功能未能确认；可见对 umask、mkdir 的调用。
// rea decompile_all
// name: FUN_0048107c
// address: 0x48107c
// body: available
// range: 0x48107c-0x48122b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0048107c(char *param_1,long param_2,uint param_3)

{
  __mode_t __mask;
  int iVar1;
  char *pcVar2;
  uint __mask_00;
  char cVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (((byte)(*param_1 - 0x2eU) < 2) && (param_1[1] == '\0')) {
    return 0;
  }
  __mask = 0xffffffff;
  __mask_00 = 0xffffffff;
  pcVar2 = param_1;
LAB_004810d4:
  if ((param_3 & 4) != 0) {
    while (*pcVar2 != '\0') {
      if (*pcVar2 == '/') goto LAB_0048110c;
      pcVar2 = pcVar2 + 1;
    }
  }
  goto LAB_004810d8;
LAB_0048110c:
  do {
    pcVar2 = pcVar2 + 1;
    cVar3 = *pcVar2;
  } while (cVar3 == '/');
  *pcVar2 = '\0';
  if (cVar3 == '\0') {
LAB_004810d8:
    if (__mask_00 != __mask) {
      umask(__mask);
      __mask_00 = __mask;
    }
    cVar3 = '\0';
  }
  else if (__mask_00 == 0xffffffff) {
    __mask = umask(0);
    __mask_00 = __mask & 0xffffff3f;
    if (__mask_00 != 0) {
      umask(__mask_00);
    }
  }
  iVar1 = mkdir(param_1,0x1ff);
  if (iVar1 < 0) {
    if (((((*DAT_004be030 & 0xfffffffb) != 0x11) || ((param_3 & 4) == 0)) ||
        (iVar1 = FUN_004076b0(param_1,auStack_80), iVar1 < 0)) || ((local_70 & 0xf000) != 0x4000)) {
      pcVar2 = "create";
      iVar1 = -1;
LAB_00481200:
      FUN_0040801c("can\'t %s directory \'%s\'",pcVar2,param_1);
      goto LAB_00481198;
    }
    if (cVar3 == '\0') goto LAB_00481194;
  }
  else {
    if ((param_3 >> 0xc & 1) != 0) {
      printf("created directory: \'%s\'\n",param_1);
    }
    if (cVar3 == '\0') {
      if ((param_2 == -1) || (iVar1 = chmod(param_1,(__mode_t)param_2), -1 < iVar1)) {
LAB_00481194:
        iVar1 = 0;
LAB_00481198:
        if (__mask_00 == __mask) {
          return iVar1;
        }
        umask(__mask);
        return iVar1;
      }
      pcVar2 = "set permissions of";
      iVar1 = (int)~param_3 >> 0x1f;
      goto LAB_00481200;
    }
  }
  *pcVar2 = cVar3;
  goto LAB_004810d4;
}

