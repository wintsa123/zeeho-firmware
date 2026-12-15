// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: split_at_delims
// address: 0x44105c
// body: available
// range: 0x44105c-0x4414cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * split_at_delims(char *param_1,int param_2,char *param_3,int param_4,uint param_5,int *param_6
                      ,int *param_7)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  mbstate_t mVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  undefined8 uVar8;
  size_t sVar9;
  long lVar10;
  size_t __n;
  char *pcVar11;
  long *plVar12;
  void *__ptr_00;
  int iVar13;
  int iVar14;
  ulong uVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  mbstate_t local_8;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (param_6 != (int *)0x0) {
      *param_6 = 0;
    }
    if (param_7 == (int *)0x0) {
      return (long *)0x0;
    }
    *param_7 = 0;
    return (long *)0x0;
  }
  if (param_3 == (char *)0x0) {
    __ptr_00 = (void *)0x0;
    pcVar16 = ifs_value;
  }
  else {
    iVar13 = 0;
    iVar18 = 0;
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    __n = strlen(param_3);
    __ptr_00 = (void *)xmalloc(__n + 1);
    while( true ) {
      mVar4 = local_8;
      if (param_3[iVar13] == '\0') break;
      sVar9 = __ctype_get_mb_cur_max();
      if (sVar9 < 2) {
        sVar9 = 1;
      }
      else {
        sVar9 = mbrlen(param_3 + iVar13,__n,&local_8);
      }
      pcVar16 = (char *)((long)__ptr_00 + (long)iVar18);
      if (sVar9 < 0xfffffffffffffffe) {
        if (sVar9 < 2) goto LAB_004412fc;
        memcpy(pcVar16,param_3 + iVar13,sVar9);
        iVar18 = iVar18 + (int)sVar9;
        iVar13 = iVar13 + (int)sVar9;
        __n = __n - sVar9;
      }
      else {
        local_8 = mVar4;
LAB_004412fc:
        cVar3 = param_3[iVar13];
        if (cVar3 != ' ' && cVar3 != '\t') {
          iVar18 = iVar18 + 1;
          *pcVar16 = cVar3;
        }
        iVar13 = iVar13 + 1;
        __n = __n - 1;
      }
    }
    *(undefined1 *)((long)__ptr_00 + (long)iVar18) = 0;
    pcVar16 = param_3;
  }
  pcVar1 = param_1;
  do {
    pcVar11 = pcVar1;
    iVar18 = (int)pcVar11 - (int)param_1;
    if ((*pcVar11 == '\0') || (lVar7 = mbschr(pcVar16), lVar7 == 0)) break;
    pcVar1 = pcVar11 + 1;
  } while (*pcVar11 == ' ' || (byte)(*pcVar11 - 9U) < 2);
  if (*pcVar11 == '\0') {
    if (__ptr_00 == (void *)0x0) {
      return (long *)0x0;
    }
    free(__ptr_00);
    return (long *)0x0;
  }
  plVar12 = (long *)0x0;
  iVar13 = -1;
  iVar17 = 0;
  do {
    uVar6 = skip_to_delim(param_1,iVar18,pcVar16,param_5 | 1);
    uVar15 = uVar6 & 0xffffffff;
    if (((__ptr_00 != (void *)0x0 && iVar18 == (int)uVar6) && (param_1[iVar18] != '\0')) &&
       (lVar7 = mbschr(__ptr_00), lVar7 != 0)) {
      uVar6 = (ulong)(iVar18 + 1);
      if (param_3 == (char *)0x0) {
        do {
          uVar15 = uVar6 & 0xffffffff;
          if ((param_1[uVar6] == '\0') || (lVar7 = mbschr(pcVar16), lVar7 == 0)) break;
          pcVar1 = param_1 + uVar6;
          uVar6 = uVar6 + 1;
        } while (*pcVar1 == ' ' || (byte)(*pcVar1 - 9U) < 2);
      }
      else {
        do {
          uVar15 = uVar6 & 0xffffffff;
          if (param_1[uVar6] == '\0') break;
          lVar7 = mbschr(__ptr_00);
          uVar6 = uVar6 + 1;
        } while (lVar7 != 0);
      }
    }
    __ptr = (void *)substring(param_1,iVar18,uVar15);
    uVar8 = make_word();
    plVar12 = (long *)make_word_list(uVar8,plVar12);
    free(__ptr);
    iVar14 = (int)uVar15;
    iVar2 = iVar17 + 1;
    if (iVar18 <= param_4 && param_4 <= iVar14) {
      iVar13 = iVar2;
    }
    bVar5 = param_7 != (int *)0x0;
    if ((bVar5 && iVar13 == -1) && (iVar13 = iVar2, iVar18 + -1 != param_4)) {
      iVar13 = -1;
    }
    if (bVar5 && iVar13 == -1) {
      if (param_4 < iVar18) {
        uVar8 = make_word(&DAT_00492f93);
        lVar7 = make_word_list(uVar8,*plVar12);
        *plVar12 = lVar7;
        iVar13 = iVar2;
        iVar2 = iVar17 + 2;
      }
      else {
        iVar13 = -1;
      }
    }
    iVar17 = iVar2;
    lVar7 = (long)iVar14;
    if (param_1[lVar7] == '\0') break;
    while( true ) {
      iVar18 = (int)lVar7;
      if (((param_1[lVar7] == '\0') || (lVar10 = mbschr(pcVar16), lVar10 == 0)) ||
         ((param_3 != (char *)0x0 &&
          (cVar3 = param_1[lVar7], (cVar3 != ' ' && cVar3 != '\t') && cVar3 != '\n')))) break;
      lVar7 = lVar7 + 1;
    }
  } while (param_1[lVar7] != '\0');
  if (bVar5 && iVar13 == -1) {
    if ((param_2 > param_4 && iVar14 != param_4) && (param_2 <= param_4 || param_4 <= iVar14)) {
      iVar13 = -1;
      goto LAB_00441444;
    }
    if (param_1[(long)param_4 + -1] != ' ' && param_1[(long)param_4 + -1] != '\t') {
      iVar13 = iVar17;
      goto LAB_00441444;
    }
    uVar8 = make_word(&DAT_00492f93);
    plVar12 = (long *)make_word_list(uVar8,plVar12);
    iVar13 = iVar17 + 1;
    if (param_6 != (int *)0x0) {
      iVar17 = iVar13;
      goto LAB_00441454;
    }
  }
  else {
LAB_00441444:
    if (param_6 != (int *)0x0) {
LAB_00441454:
      *param_6 = iVar17;
    }
    if (param_7 == (int *)0x0) goto LAB_00441468;
  }
  *param_7 = iVar13;
LAB_00441468:
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (plVar12 == (long *)0x0) {
    return (long *)0x0;
  }
  if (*plVar12 == 0) {
    return plVar12;
  }
  plVar12 = (long *)list_reverse(plVar12);
  return plVar12;
}

