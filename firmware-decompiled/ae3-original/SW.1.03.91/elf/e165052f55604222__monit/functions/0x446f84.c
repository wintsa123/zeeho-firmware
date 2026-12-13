// 功能：功能未能确认；可见对 Exception_throw、strlen 的调用。
// rea decompile_all
// name: StringBuffer_replace
// address: 0x446f84
// body: available
// range: 0x446f84-0x447177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int StringBuffer_replace(int *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  size_t __n;
  size_t sVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  char *pcVar13;
  long lVar14;
  int iVar15;
  
  if (param_1 == (int *)0x0) {
    Exception_throw(&AssertException,"StringBuffer_replace","src/util/StringBuffer.c",0x8c,"S");
  }
  if ((param_2 == (char *)0x0 || param_3 == (char *)0x0) || (*param_2 == '\0')) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    pcVar13 = *(char **)(param_1 + 2);
    for (pcVar4 = pcVar13; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      if (*param_2 == *pcVar4) {
        lVar11 = 1;
        do {
          pcVar2 = param_2 + lVar11;
          if (*pcVar2 == '\0') {
            iVar12 = iVar12 + 1;
            break;
          }
          pcVar1 = pcVar4 + lVar11;
          lVar11 = lVar11 + 1;
        } while (*pcVar1 == *pcVar2);
      }
    }
    if (iVar12 != 0) {
      __n = strlen(param_3);
      sVar5 = strlen(param_2);
      lVar11 = __n - sVar5;
      if ((lVar11 != 0) &&
         (uVar9 = (long)*param_1 + 1 + iVar12 * lVar11, (ulong)(long)param_1[1] <= uVar9)) {
        iVar8 = (int)uVar9;
        param_1[1] = iVar8;
        uVar6 = Mem_resize(pcVar13,(long)iVar8,"StringBuffer_replace","src/util/StringBuffer.c",0x9f
                          );
        *(undefined8 *)(param_1 + 2) = uVar6;
      }
      iVar8 = 0;
      iVar15 = iVar12;
      do {
        lVar14 = (long)iVar8;
        lVar7 = *(long *)(param_1 + 2);
        if (*(char *)(lVar7 + lVar14) == *param_2) {
          lVar10 = 1;
          do {
            pcVar4 = param_2 + lVar10;
            iVar3 = iVar8 + (int)lVar10;
            if (*pcVar4 == '\0') {
              iVar8 = (int)__n + -1 + iVar8;
              iVar15 = iVar15 + -1;
              memmove((void *)(lVar7 + lVar14 + __n),(void *)(lVar7 + lVar14 + lVar10),
                      (long)(*param_1 - iVar3));
              memcpy((void *)(*(long *)(param_1 + 2) + lVar14),param_3,__n);
              *param_1 = *param_1 + (int)lVar11;
              break;
            }
            lVar10 = lVar10 + 1;
          } while (*(char *)(lVar7 + lVar14 + lVar10 + -1) == *pcVar4);
        }
        iVar8 = iVar8 + 1;
      } while (iVar15 != 0);
      *(undefined1 *)(*(long *)(param_1 + 2) + (long)*param_1) = 0;
    }
  }
  return iVar12;
}

