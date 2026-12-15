// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: FUN_00103024
// address: 0x103024
// body: available
// range: 0x103024-0x10324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00103024(int *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  char *pcVar4;
  void *pvVar5;
  size_t sVar6;
  char *__ptr;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  char *__s;
  int *piVar11;
  long lVar12;
  char *pcVar13;
  
  sVar3 = strlen(param_2);
  sVar3 = sVar3 + 1;
  pcVar4 = malloc(sVar3);
  if (pcVar4 == (char *)0x0) {
LAB_00103060:
    pcVar4 = (char *)0x0;
  }
  else {
    *pcVar4 = '\0';
    __s = (char *)0x0;
    __ptr = pcVar4;
    while( true ) {
      cVar2 = *param_2;
      if (cVar2 == '\0') break;
      if ((((cVar2 == '!') && (param_2[1] == '#')) && (param_2[2] == ':')) && (param_2[3] == '+')) {
        if (__s == (char *)0x0) {
          piVar11 = *(int **)(param_1 + 0xa0);
          iVar8 = 1;
LAB_00103110:
          do {
            do {
              iVar1 = *piVar11;
              if (piVar11[6] == iVar1) {
                if (param_1 < piVar11) {
                  piVar11 = piVar11 + -0x10;
                  goto LAB_00103110;
                }
                if (param_1 == piVar11) goto LAB_0010312c;
              }
              if (*(long *)(piVar11 + 2) != 0) {
                for (uVar10 = (ulong)piVar11[6]; uVar9 = (uint)uVar10, (int)uVar9 < iVar1;
                    uVar10 = uVar10 + 1) {
                  lVar12 = *(long *)(piVar11 + 4);
                  if (((lVar12 == 0) ||
                      ((1 << (ulong)(uVar9 & 0x1f) & *(uint *)(lVar12 + (uVar10 >> 5) * 4)) == 0))
                     && (pcVar13 = *(char **)(*(long *)(piVar11 + 2) + uVar10 * 8), *pcVar13 != '-')
                     ) {
                    iVar8 = iVar8 + -1;
                    if (iVar8 == 0) {
                      if (lVar12 == 0) {
                        pvVar5 = calloc(((ulong)(long)iVar1 >> 5) + 1,4);
                        *(void **)(piVar11 + 4) = pvVar5;
                      }
                      lVar12 = *(long *)(piVar11 + 4);
                      if (lVar12 != 0) {
                        lVar7 = (uVar10 >> 5) * 4;
                        *(uint *)(lVar12 + lVar7) =
                             *(uint *)(lVar12 + lVar7) | 1 << (ulong)(uVar9 & 0x1f);
                      }
                      if (param_1 < piVar11) goto LAB_001031f8;
                      goto LAB_00103200;
                    }
                  }
                }
              }
            } while (piVar11 <= param_1);
            pcVar13 = (char *)0x0;
LAB_001031f8:
            piVar11 = piVar11 + -0x10;
          } while (pcVar13 == (char *)0x0);
LAB_00103200:
          __s = pcVar13;
        }
        sVar6 = strlen(__s);
        sVar3 = sVar3 + sVar6;
        lVar12 = (long)pcVar4 - (long)__ptr;
        param_2 = param_2 + 4;
        __ptr = realloc(__ptr,sVar3);
        if (__ptr == (char *)0x0) goto LAB_00103060;
        pcVar4 = stpcpy(__ptr + lVar12,__s);
      }
      else {
LAB_0010312c:
        *pcVar4 = cVar2;
        pcVar4 = pcVar4 + 1;
        param_2 = param_2 + 1;
      }
    }
    *pcVar4 = '\0';
    if (pcVar4 + 1 < __ptr + sVar3) {
      pcVar4 = realloc(__ptr,(long)(pcVar4 + 1) - (long)__ptr);
      if (pcVar4 == (char *)0x0) {
        free(__ptr);
      }
    }
    else {
      pcVar4 = __ptr;
    }
  }
  return pcVar4;
}

