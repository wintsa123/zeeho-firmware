// 功能：功能未能确认；可见对 nis_local_directory、strlen 的调用。
// rea decompile_all
// name: FUN_001061f4
// address: 0x1061f4
// body: available
// range: 0x1061f4-0x1061f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char ** FUN_001061f4(char *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  nis_name __s;
  size_t sVar6;
  size_t __n;
  char **ppcVar7;
  long lVar8;
  char *pcVar9;
  char **ppcVar10;
  size_t sVar11;
  char *pcVar12;
  void *pvVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char cVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  char **__ptr;
  uint uVar21;
  ulong uVar22;
  undefined2 auStack_c0 [16];
  char *pcStack_8;
  
  __s = nis_local_directory();
  sVar6 = strlen(__s);
  __n = strlen(param_1);
  pcStack_8 = (char *)0x0;
  ppcVar7 = malloc(0x18);
  if (ppcVar7 == (char **)0x0) {
    return (char **)0x0;
  }
  lVar8 = __n - 1;
  pcVar14 = param_1 + lVar8;
  cVar16 = param_1[lVar8];
  if (cVar16 == '.') {
    pcVar14 = (char *)__strdup(param_1);
    *ppcVar7 = pcVar14;
    if (pcVar14 != (char *)0x0) {
      ppcVar7[1] = (char *)0x0;
      return ppcVar7;
    }
    goto LAB_0010661c;
  }
  if (sVar6 < 3) {
LAB_00106360:
    uVar18 = 0;
LAB_00106364:
    pcVar14 = getenv("NIS_PATH");
    if (pcVar14 == (char *)0x0) goto LAB_001062f4;
LAB_00106378:
    sVar11 = strlen(pcVar14);
    pcVar14 = memcpy((void *)((long)auStack_c0 + (0x20 - (sVar11 + 0x1f & 0xfffffffffffffff0))),
                     pcVar14,sVar11 + 1);
  }
  else {
    uVar18 = 0;
    pcVar9 = __s + (sVar6 - 2);
    while( true ) {
      cVar3 = *pcVar9;
      pcVar14 = pcVar14 + -1;
      pcVar9 = pcVar9 + -1;
      uVar21 = (uint)uVar18;
      if (cVar3 != cVar16) break;
      if (cVar16 == '.') {
        uVar21 = 1;
      }
      uVar18 = (ulong)uVar21;
      if (pcVar9 < __s) {
        if ((pcVar14 < param_1) || (*pcVar14 == '.')) goto LAB_001062b4;
        goto LAB_00106360;
      }
      if (pcVar14 < param_1) {
        uVar18 = (ulong)(*pcVar9 == '.');
        if (*pcVar9 != '.') goto LAB_00106364;
        goto LAB_001062b4;
      }
      cVar16 = *pcVar14;
    }
    if (uVar21 == 0) goto LAB_00106364;
LAB_001062b4:
    pcVar14 = malloc(__n + 2);
    *ppcVar7 = pcVar14;
    if (pcVar14 == (char *)0x0) goto LAB_0010661c;
    pcVar14 = __stpcpy(pcVar14,param_1);
    uVar18 = 1;
    pcVar14[0] = '.';
    pcVar14[1] = '\0';
    pcVar14 = getenv("NIS_PATH");
    if (pcVar14 != (char *)0x0) goto LAB_00106378;
LAB_001062f4:
    pcVar14 = (char *)auStack_c0;
    auStack_c0[0] = 0x24;
  }
  pcVar14 = __strtok_r(pcVar14,":",&pcStack_8);
  if (pcVar14 != (char *)0x0) {
    iVar5 = 2;
    lVar20 = sVar6 + __n + 2;
    ppcVar10 = ppcVar7;
    do {
      while ((ppcVar7 = ppcVar10, *pcVar14 == '$' && (pcVar14[1] == '\0'))) {
        cVar16 = *__s;
        uVar22 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
        pcVar14 = __s;
        while (ppcVar10 = ppcVar7, cVar16 != '\0') {
          pcVar9 = pcVar14 + 1;
          iVar17 = 0;
          pcVar12 = pcVar9;
          do {
            bVar4 = cVar16 == '.';
            cVar16 = *pcVar12;
            if (bVar4) {
              iVar17 = iVar17 + 1;
            }
            pcVar12 = pcVar12 + 1;
          } while (cVar16 != '\0');
          if (iVar17 < 2) break;
          iVar17 = (int)uVar18;
          if (iVar5 <= iVar17) {
            uVar21 = iVar5 + 6;
            iVar5 = iVar5 + 5;
            ppcVar10 = realloc(ppcVar7,-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 |
                                       (ulong)uVar21 << 3);
            __ptr = ppcVar7;
            if (ppcVar10 == (char **)0x0) goto LAB_001066e4;
          }
          sVar11 = strlen(pcVar14);
          pcVar12 = malloc(lVar20 + sVar11);
          if (pcVar12 == (char *)0x0) goto LAB_001066a4;
          *(char **)((long)ppcVar10 + uVar22) = pcVar12;
          pcVar12 = __stpcpy(pcVar12,param_1);
          *pcVar12 = '.';
          if (pcVar14[1] == '\0') {
            uVar18 = (ulong)(iVar17 + 1);
            pcVar14 = pcVar9;
LAB_0010647c:
            cVar16 = *pcVar14;
          }
          else {
            strcpy(pcVar12 + 1,pcVar14);
            uVar18 = (ulong)(iVar17 + 1);
            cVar16 = *pcVar14;
            if (cVar16 != '.' && cVar16 != '\0') {
              do {
                pcVar14 = pcVar9;
                cVar16 = *pcVar14;
                pcVar9 = pcVar14 + 1;
              } while (cVar16 != '.' && cVar16 != '\0');
            }
            if (cVar16 == '\0') goto LAB_0010647c;
            cVar16 = pcVar14[1];
            if (cVar16 == '\0') {
              cVar16 = *pcVar14;
            }
            else {
              pcVar14 = pcVar14 + 1;
            }
          }
          uVar22 = uVar22 + 8;
          ppcVar7 = ppcVar10;
        }
        pcVar14 = __strtok_r((char *)0x0,":",&pcStack_8);
        if (pcVar14 == (char *)0x0) goto LAB_001064a8;
      }
      sVar11 = strlen(pcVar14);
      iVar17 = (int)uVar18;
      if (pcVar14[sVar11 - 1] == '$') {
        pcVar9 = malloc(lVar20 + sVar11);
        if (pcVar9 != (char *)0x0) {
          pcVar12 = __stpcpy(pcVar9,param_1);
          *pcVar12 = '.';
          pvVar13 = memcpy(pcVar12 + 1,pcVar14,sVar11);
          pcVar14 = (char *)((long)pvVar13 + sVar11);
          if (pcVar14[-2] == '.') {
            pcVar14 = pcVar14 + -1;
          }
          else {
            pcVar14[-1] = '.';
          }
          strcpy(pcVar14,__s);
          goto joined_r0x00106680;
        }
LAB_001066a4:
        iVar5 = (int)uVar18;
        __ptr = ppcVar10;
        ppcVar7 = ppcVar10;
        if (iVar5 != 0) {
LAB_001066ac:
          uVar21 = iVar5 - 1;
          lVar19 = (long)(int)uVar21 + -1;
          lVar8 = (long)(int)uVar21;
          for (lVar20 = lVar19; free(__ptr[lVar8]), lVar20 != lVar19 - (ulong)uVar21;
              lVar20 = lVar20 + -1) {
            lVar8 = lVar20;
          }
          free(__ptr);
          return (char **)0x0;
        }
        goto LAB_0010661c;
      }
      pcVar9 = malloc(__n + 3 + sVar11);
      if (pcVar9 == (char *)0x0) goto LAB_001066a4;
      pvVar13 = memcpy(pcVar9,param_1,__n);
      *(undefined1 *)((long)pvVar13 + __n) = 0x2e;
      pvVar13 = memcpy((void *)((long)pvVar13 + __n + 1),pcVar14,sVar11);
      puVar15 = (undefined1 *)((long)pvVar13 + sVar11);
      if (puVar15[-1] != '.') {
        puVar15 = puVar15 + 1;
        *(undefined1 *)((long)pvVar13 + sVar11) = 0x2e;
      }
      *puVar15 = 0;
joined_r0x00106680:
      if (iVar5 <= iVar17) {
        uVar21 = iVar5 + 6;
        iVar5 = iVar5 + 5;
        ppcVar7 = realloc(ppcVar10,-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)uVar21 << 3);
        __ptr = ppcVar10;
        if (ppcVar7 == (char **)0x0) {
LAB_001066e4:
          iVar5 = (int)uVar18;
          goto LAB_001066ac;
        }
      }
      ppcVar7[iVar17] = pcVar9;
      uVar18 = (ulong)(iVar17 + 1);
      pcVar14 = __strtok_r((char *)0x0,":",&pcStack_8);
      ppcVar10 = ppcVar7;
    } while (pcVar14 != (char *)0x0);
  }
LAB_001064a8:
  if ((int)uVar18 != 0) {
    *(undefined8 *)((long)ppcVar7 + (-(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3)) = 0;
    return ppcVar7;
  }
  puVar1 = &DAT_0010f438;
  if (param_1[lVar8] == '.') {
    puVar1 = (undefined2 *)&DAT_0010f998;
  }
  puVar2 = &DAT_0010f438;
  if (__s[sVar6 - 1] == '.') {
    puVar2 = (undefined2 *)&DAT_0010f998;
  }
  iVar5 = __asprintf(ppcVar7,"%s%s%s%s",param_1,puVar1,__s,puVar2);
  if (-1 < iVar5) {
    ppcVar7[1] = (char *)0x0;
    return ppcVar7;
  }
  free(*ppcVar7);
LAB_0010661c:
  free(ppcVar7);
  return (char **)0x0;
}

