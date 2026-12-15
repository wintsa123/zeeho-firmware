// 功能：功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。
// rea decompile_all
// name: _nc_trim_sgr0
// address: 0x12c750
// body: available
// range: 0x12c750-0x12ca6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * _nc_trim_sgr0(long param_1)

{
  char cVar1;
  int iVar2;
  void *__ptr;
  char *__s;
  char *__haystack;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  
  lVar10 = *(long *)(param_1 + 0x20);
  pcVar11 = *(char **)(lVar10 + 0x138);
  if ((char *)0xfffffffffffffffc < pcVar11 + -1 && pcVar11 != (char *)0xfffffffffffffffe) {
    return pcVar11;
  }
  if (0xfffffffffffffffc < *(long *)(lVar10 + 0x418) - 1U && *(long *)(lVar10 + 0x418) != -2) {
    return pcVar11;
  }
  __ptr = (void *)FUN_0012c4a4(lVar10,1);
  __s = (char *)FUN_0012c4a4(*(undefined8 *)(param_1 + 0x20),0);
  lVar10 = *(long *)(param_1 + 0x20);
  __haystack = strdup(*(char **)(lVar10 + 0x138));
  cVar1 = FUN_0012c504(__ptr,*(undefined8 *)(lVar10 + 200));
  if (((cVar1 == '\0') ||
      (cVar1 = FUN_0012c504(__s,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x130)), cVar1 == '\0'))
     || (cVar1 = FUN_0012c504(__haystack,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x130)),
        cVar1 == '\0')) {
    if (__s == (char *)0x0) goto LAB_0012c7dc;
  }
  else {
    cVar1 = FUN_0012c664(__s,__haystack);
    if ((cVar1 != '\0') && (cVar1 = FUN_0012c664(__s,__ptr), cVar1 == '\0')) {
      pcVar13 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
      pcVar11 = __s;
      if (pcVar13 + -1 < (char *)0xfffffffffffffffd || pcVar13 == (char *)0xfffffffffffffffe) {
        sVar3 = strlen(__s);
        sVar4 = strlen(pcVar13);
        if (sVar4 < sVar3) {
          for (uVar8 = 0; uVar8 <= sVar3 - sVar4; uVar8 = uVar8 + 1) {
            iVar9 = 0;
            iVar2 = 0;
            pcVar5 = __s + uVar8;
            pcVar12 = pcVar13;
            while (*pcVar12 != '\0') {
              if (*pcVar5 != *pcVar12) goto LAB_0012c998;
              iVar2 = iVar2 + iVar9;
              if (*pcVar5 == '$') {
                if (pcVar12[1] == '<') {
                  pcVar6 = (char *)FUN_0012c5b8(pcVar12);
                }
                else {
                  pcVar6 = pcVar12;
                }
                if (pcVar5[1] == '<') {
                  pcVar7 = (char *)FUN_0012c5b8(pcVar5);
                }
                else {
                  pcVar7 = pcVar5;
                }
                if (pcVar12 == pcVar6 || pcVar5 == pcVar7) goto LAB_0012c984;
                iVar9 = (int)pcVar7 - (int)pcVar5;
              }
              else {
LAB_0012c984:
                iVar2 = iVar2 + 1;
                pcVar6 = pcVar12 + 1;
                pcVar7 = pcVar5 + 1;
                iVar9 = 0;
              }
              pcVar5 = pcVar7;
              pcVar12 = pcVar6;
            }
            if (iVar2 != 0) {
              iVar2 = iVar2 + (int)uVar8;
              uVar8 = uVar8 & 0xffffffff;
              goto LAB_0012c9c8;
            }
LAB_0012c998:
          }
        }
      }
      iVar2 = FUN_0012c468(__s);
      if ((((long)iVar2 == 0) || (sVar3 = strlen(__s), __s[sVar3 - 1] != 'm')) ||
         ((pcVar13 = (char *)FUN_0012c60c(__s + iVar2), *pcVar13 != '1' ||
          (pcVar5 = (char *)FUN_0012c60c(pcVar13 + 1), pcVar13 + 1 == pcVar5)))) {
        pcVar13 = strstr(__haystack,__s);
        if ((pcVar13 != (char *)0x0) && (iVar2 = strcmp(__haystack,__s), iVar2 != 0)) {
          sVar3 = strlen(__s);
          pcVar11 = strdup(__haystack);
          FUN_00114180(pcVar11,(int)pcVar13 - (int)__haystack,sVar3 & 0xffffffff);
          free(__s);
        }
      }
      else {
        uVar8 = ((long)pcVar13 - (long)__s) - 1;
        iVar2 = (int)pcVar5 - (int)__s;
        if (__s[uVar8] != ';') {
          uVar8 = (long)pcVar13 - (long)__s;
        }
LAB_0012c9c8:
        FUN_00114180(__s,uVar8,iVar2);
      }
      iVar2 = strcmp(pcVar11,*(char **)(*(long *)(param_1 + 0x20) + 0x138));
      if (iVar2 == 0) {
        free(pcVar11);
        pcVar11 = *(char **)(*(long *)(param_1 + 0x20) + 0x138);
      }
      goto LAB_0012c7dc;
    }
  }
  free(__s);
LAB_0012c7dc:
  if (__haystack != (char *)0x0) {
    free(__haystack);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return pcVar11;
}

