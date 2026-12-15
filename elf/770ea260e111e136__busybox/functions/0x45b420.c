// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: FUN_0045b420
// address: 0x45b420
// body: available
// range: 0x45b420-0x45b5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0045b420(undefined8 param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  char *pcVar6;
  size_t sVar7;
  char *__ptr;
  char *pcVar8;
  char *__src;
  int iVar9;
  char cVar10;
  long *plVar11;
  char *local_8;
  
  bVar2 = true;
  cVar10 = '\0';
  while( true ) {
    param_2 = param_2 + 1;
    pcVar6 = (char *)*param_2;
    if ((pcVar6 == (char *)0x0) || (*pcVar6 != '-')) break;
    pcVar6 = pcVar6 + 1;
    bVar3 = bVar2;
    cVar5 = cVar10;
    do {
      cVar1 = *pcVar6;
      if (cVar1 == 'n') {
        bVar3 = false;
      }
      else if (cVar1 == 'e') {
        cVar5 = '\\';
      }
      else if (cVar1 != 'E') goto LAB_0045b444;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    bVar2 = bVar3;
    cVar10 = cVar5;
  }
LAB_0045b444:
  iVar9 = 0;
  for (plVar11 = param_2; (char *)*plVar11 != (char *)0x0; plVar11 = plVar11 + 1) {
    sVar7 = strlen((char *)*plVar11);
    iVar9 = iVar9 + (int)sVar7 + 1;
  }
  __ptr = (char *)FUN_00408b4c(iVar9 + 1);
  pcVar6 = __ptr;
  while (__src = (char *)*param_2, __src != (char *)0x0) {
    pcVar8 = pcVar6;
    if (cVar10 == '\0') {
      pcVar8 = stpcpy(pcVar6,__src);
    }
    else {
      while( true ) {
        cVar5 = *__src;
        pcVar6 = __src + 1;
        if (cVar5 == '\0') break;
        if (cVar5 == cVar10) {
          if (__src[1] == 'c') goto LAB_0045b4ec;
          if ((__src[1] == '0') && ((byte)(__src[2] - 0x30U) < 8)) {
            pcVar6 = __src + 2;
          }
          local_8 = pcVar6;
          cVar5 = FUN_00481ff8(&local_8);
          pcVar6 = local_8;
        }
        __src = pcVar6;
        *pcVar8 = cVar5;
        pcVar8 = pcVar8 + 1;
      }
    }
    param_2 = param_2 + 1;
    pcVar6 = pcVar8;
    if (*param_2 == 0) break;
    *pcVar8 = ' ';
    pcVar6 = pcVar8 + 1;
  }
  pcVar8 = pcVar6;
  if (bVar2) {
    pcVar8 = pcVar6 + 1;
    *pcVar6 = '\n';
  }
LAB_0045b4ec:
  piVar4 = DAT_004be030;
  *DAT_004be030 = 0;
  FUN_00409954(1,__ptr,(long)pcVar8 - (long)__ptr);
  free(__ptr);
  iVar9 = *piVar4;
  if (iVar9 != 0) {
    FUN_0040801c("write error");
  }
  return iVar9 != 0;
}

