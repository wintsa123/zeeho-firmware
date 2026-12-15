// 功能：功能未能确认；可见对 nis_local_directory、strlen 的调用。
// rea decompile_all
// name: nis_getnames
// address: 0x1061f8
// body: available
// range: 0x1061f8-0x10671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_name * nis_getnames(const_nis_name __name)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  nis_name pcVar4;
  size_t sVar5;
  size_t __n;
  nis_name *ppcVar6;
  long lVar7;
  char *pcVar8;
  nis_name *ppcVar9;
  size_t sVar10;
  char *pcVar11;
  nis_name __dest;
  void *pvVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char cVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  nis_name *__ptr;
  uint uVar20;
  ulong uVar21;
  undefined2 local_c0 [16];
  char *local_8;
  
  pcVar4 = nis_local_directory();
  sVar5 = strlen(pcVar4);
  __n = strlen(__name);
  local_8 = (char *)0x0;
  ppcVar6 = malloc(0x18);
  if (ppcVar6 == (nis_name *)0x0) {
    return (nis_name *)0x0;
  }
  lVar7 = __n - 1;
  pcVar13 = __name + lVar7;
  cVar15 = __name[lVar7];
  if (cVar15 == '.') {
    pcVar4 = (nis_name)__strdup(__name);
    *ppcVar6 = pcVar4;
    if (pcVar4 != (nis_name)0x0) {
      ppcVar6[1] = (nis_name)0x0;
      return ppcVar6;
    }
    goto LAB_0010661c;
  }
  if (sVar5 < 3) {
LAB_00106360:
    uVar17 = 0;
LAB_00106364:
    pcVar13 = getenv("NIS_PATH");
    if (pcVar13 == (char *)0x0) goto LAB_001062f4;
LAB_00106378:
    sVar10 = strlen(pcVar13);
    pcVar13 = memcpy((void *)((long)local_c0 + (0x20 - (sVar10 + 0x1f & 0xfffffffffffffff0))),
                     pcVar13,sVar10 + 1);
  }
  else {
    uVar17 = 0;
    pcVar8 = pcVar4 + (sVar5 - 2);
    while( true ) {
      cVar1 = *pcVar8;
      pcVar13 = pcVar13 + -1;
      pcVar8 = pcVar8 + -1;
      uVar20 = (uint)uVar17;
      if (cVar1 != cVar15) break;
      if (cVar15 == '.') {
        uVar20 = 1;
      }
      uVar17 = (ulong)uVar20;
      if (pcVar8 < pcVar4) {
        if ((pcVar13 < __name) || (*pcVar13 == '.')) goto LAB_001062b4;
        goto LAB_00106360;
      }
      if (pcVar13 < __name) {
        uVar17 = (ulong)(*pcVar8 == '.');
        if (*pcVar8 != '.') goto LAB_00106364;
        goto LAB_001062b4;
      }
      cVar15 = *pcVar13;
    }
    if (uVar20 == 0) goto LAB_00106364;
LAB_001062b4:
    pcVar13 = malloc(__n + 2);
    *ppcVar6 = pcVar13;
    if (pcVar13 == (char *)0x0) goto LAB_0010661c;
    pcVar13 = __stpcpy(pcVar13,__name);
    uVar17 = 1;
    pcVar13[0] = '.';
    pcVar13[1] = '\0';
    pcVar13 = getenv("NIS_PATH");
    if (pcVar13 != (char *)0x0) goto LAB_00106378;
LAB_001062f4:
    pcVar13 = (char *)local_c0;
    local_c0[0] = 0x24;
  }
  pcVar13 = __strtok_r(pcVar13,":",&local_8);
  if (pcVar13 != (char *)0x0) {
    iVar3 = 2;
    lVar19 = sVar5 + __n + 2;
    ppcVar9 = ppcVar6;
    do {
      while ((ppcVar6 = ppcVar9, *pcVar13 == '$' && (pcVar13[1] == '\0'))) {
        cVar15 = *pcVar4;
        uVar21 = -(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3;
        pcVar13 = pcVar4;
        while (ppcVar9 = ppcVar6, cVar15 != '\0') {
          pcVar8 = pcVar13 + 1;
          iVar16 = 0;
          pcVar11 = pcVar8;
          do {
            bVar2 = cVar15 == '.';
            cVar15 = *pcVar11;
            if (bVar2) {
              iVar16 = iVar16 + 1;
            }
            pcVar11 = pcVar11 + 1;
          } while (cVar15 != '\0');
          if (iVar16 < 2) break;
          iVar16 = (int)uVar17;
          if (iVar3 <= iVar16) {
            uVar20 = iVar3 + 6;
            iVar3 = iVar3 + 5;
            ppcVar9 = realloc(ppcVar6,-(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar20 << 3);
            __ptr = ppcVar6;
            if (ppcVar9 == (nis_name *)0x0) goto LAB_001066e4;
          }
          sVar10 = strlen(pcVar13);
          pcVar11 = malloc(lVar19 + sVar10);
          if (pcVar11 == (char *)0x0) goto LAB_001066a4;
          *(char **)((long)ppcVar9 + uVar21) = pcVar11;
          pcVar11 = __stpcpy(pcVar11,__name);
          *pcVar11 = '.';
          if (pcVar13[1] == '\0') {
            uVar17 = (ulong)(iVar16 + 1);
            pcVar13 = pcVar8;
LAB_0010647c:
            cVar15 = *pcVar13;
          }
          else {
            strcpy(pcVar11 + 1,pcVar13);
            uVar17 = (ulong)(iVar16 + 1);
            cVar15 = *pcVar13;
            if (cVar15 != '.' && cVar15 != '\0') {
              do {
                pcVar13 = pcVar8;
                cVar15 = *pcVar13;
                pcVar8 = pcVar13 + 1;
              } while (cVar15 != '.' && cVar15 != '\0');
            }
            if (cVar15 == '\0') goto LAB_0010647c;
            cVar15 = pcVar13[1];
            if (cVar15 == '\0') {
              cVar15 = *pcVar13;
            }
            else {
              pcVar13 = pcVar13 + 1;
            }
          }
          uVar21 = uVar21 + 8;
          ppcVar6 = ppcVar9;
        }
        pcVar13 = __strtok_r((char *)0x0,":",&local_8);
        if (pcVar13 == (char *)0x0) goto LAB_001064a8;
      }
      sVar10 = strlen(pcVar13);
      iVar16 = (int)uVar17;
      if (pcVar13[sVar10 - 1] == '$') {
        __dest = malloc(lVar19 + sVar10);
        if (__dest != (char *)0x0) {
          pcVar8 = __stpcpy(__dest,__name);
          *pcVar8 = '.';
          pvVar12 = memcpy(pcVar8 + 1,pcVar13,sVar10);
          pcVar13 = (char *)((long)pvVar12 + sVar10);
          if (pcVar13[-2] == '.') {
            pcVar13 = pcVar13 + -1;
          }
          else {
            pcVar13[-1] = '.';
          }
          strcpy(pcVar13,pcVar4);
          goto joined_r0x00106680;
        }
LAB_001066a4:
        iVar3 = (int)uVar17;
        __ptr = ppcVar9;
        ppcVar6 = ppcVar9;
        if (iVar3 != 0) {
LAB_001066ac:
          uVar20 = iVar3 - 1;
          lVar18 = (long)(int)uVar20 + -1;
          lVar7 = (long)(int)uVar20;
          for (lVar19 = lVar18; free(__ptr[lVar7]), lVar19 != lVar18 - (ulong)uVar20;
              lVar19 = lVar19 + -1) {
            lVar7 = lVar19;
          }
          free(__ptr);
          return (nis_name *)0x0;
        }
        goto LAB_0010661c;
      }
      __dest = malloc(__n + 3 + sVar10);
      if (__dest == (nis_name)0x0) goto LAB_001066a4;
      pvVar12 = memcpy(__dest,__name,__n);
      *(undefined1 *)((long)pvVar12 + __n) = 0x2e;
      pvVar12 = memcpy((void *)((long)pvVar12 + __n + 1),pcVar13,sVar10);
      puVar14 = (undefined1 *)((long)pvVar12 + sVar10);
      if (puVar14[-1] != '.') {
        puVar14 = puVar14 + 1;
        *(undefined1 *)((long)pvVar12 + sVar10) = 0x2e;
      }
      *puVar14 = 0;
joined_r0x00106680:
      if (iVar3 <= iVar16) {
        uVar20 = iVar3 + 6;
        iVar3 = iVar3 + 5;
        ppcVar6 = realloc(ppcVar9,-(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar20 << 3
                         );
        __ptr = ppcVar9;
        if (ppcVar6 == (nis_name *)0x0) {
LAB_001066e4:
          iVar3 = (int)uVar17;
          goto LAB_001066ac;
        }
      }
      ppcVar6[iVar16] = __dest;
      uVar17 = (ulong)(iVar16 + 1);
      pcVar13 = __strtok_r((char *)0x0,":",&local_8);
      ppcVar9 = ppcVar6;
    } while (pcVar13 != (char *)0x0);
  }
LAB_001064a8:
  if ((int)uVar17 != 0) {
    *(undefined8 *)((long)ppcVar6 + (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3)) = 0;
    return ppcVar6;
  }
  pcVar13 = ".";
  if (__name[lVar7] == '.') {
    pcVar13 = "";
  }
  pcVar8 = ".";
  if (pcVar4[sVar5 - 1] == '.') {
    pcVar8 = "";
  }
  iVar3 = __asprintf(ppcVar6,"%s%s%s%s",__name,pcVar13,pcVar4,pcVar8);
  if (-1 < iVar3) {
    ppcVar6[1] = (char *)0x0;
    return ppcVar6;
  }
  free(*ppcVar6);
LAB_0010661c:
  free(ppcVar6);
  return (nis_name *)0x0;
}

