// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、_rl_compare_chars 的调用。
// rea decompile_all
// name: FUN_0011f87c
// address: 0x11f87c
// body: available
// range: 0x11f87c-0x11fcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f87c(long *param_1,int param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  wchar_t wVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  ushort **ppuVar8;
  __int32_t **pp_Var9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  char *__s1;
  ushort *puVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  int iVar18;
  wchar_t local_20;
  wchar_t local_1c;
  mbstate_t local_18;
  mbstate_t mStack_10;
  mbstate_t local_8;
  
  iVar15 = 100000;
  iVar5 = 1;
  plVar16 = param_1 + 1;
  while (iVar5 < param_2) {
    sVar6 = __ctype_get_mb_cur_max();
    if ((1 < sVar6) && (rl_byte_oriented == 0)) {
      local_18.__count = 0;
      local_18.__value.__wch = 0;
      mStack_10.__count = 0;
      mStack_10.__value.__wch = 0;
    }
    if (_rl_completion_case_fold == 0) {
      iVar18 = 0;
      while( true ) {
        lVar17 = (long)iVar18;
        cVar1 = *(char *)(*plVar16 + lVar17);
        if ((cVar1 == '\0') || (cVar2 = *(char *)(plVar16[1] + lVar17), cVar2 == '\0')) break;
        sVar6 = __ctype_get_mb_cur_max();
        if ((sVar6 < 2) || (rl_byte_oriented != 0)) {
          if (cVar1 != cVar2) break;
        }
        else {
          local_8 = local_18;
          iVar3 = _rl_compare_chars(*plVar16,iVar18,&local_18,plVar16[1],iVar18,&mStack_10);
          if (iVar3 == 0) break;
          iVar3 = _rl_get_char_len(*plVar16 + lVar17,&local_8);
          if (1 < iVar3) {
            iVar18 = iVar18 + iVar3 + -1;
          }
        }
        iVar18 = iVar18 + 1;
      }
    }
    else {
      ppuVar8 = __ctype_b_loc();
      iVar18 = 0;
      while( true ) {
        lVar17 = (long)iVar18;
        puVar14 = *ppuVar8;
        uVar11 = (ulong)*(byte *)(*plVar16 + lVar17);
        if ((puVar14[uVar11] >> 8 & 1) != 0) {
          pp_Var9 = __ctype_tolower_loc();
          uVar11 = (ulong)(uint)(*pp_Var9)[uVar11];
        }
        if ((int)uVar11 == 0) break;
        uVar12 = (ulong)*(byte *)(plVar16[1] + lVar17);
        if ((puVar14[uVar12] >> 8 & 1) != 0) {
          pp_Var9 = __ctype_tolower_loc();
          uVar12 = (ulong)(uint)(*pp_Var9)[uVar12];
        }
        if ((int)uVar12 == 0) break;
        sVar6 = __ctype_get_mb_cur_max();
        if ((sVar6 < 2) || (rl_byte_oriented != 0)) {
LAB_0011fb14:
          if ((int)uVar11 != (int)uVar12) break;
        }
        else {
          lVar13 = *plVar16;
          sVar6 = strlen((char *)(lVar13 + lVar17));
          sVar6 = mbrtowc(&local_20,(char *)(lVar13 + lVar17),sVar6,&local_18);
          lVar13 = plVar16[1];
          sVar10 = strlen((char *)(lVar13 + lVar17));
          sVar10 = mbrtowc(&local_1c,(char *)(lVar13 + lVar17),sVar10,&mStack_10);
          if ((sVar6 + 2 < 2) || (0xfffffffffffffffd < sVar10)) goto LAB_0011fb14;
          wVar4 = towlower(local_20);
          local_20 = wVar4;
          local_1c = towlower(local_1c);
          if (wVar4 != local_1c) break;
          if (1 < sVar6) {
            iVar18 = iVar18 + -1 + (int)sVar6;
          }
        }
        iVar18 = iVar18 + 1;
      }
    }
    iVar5 = iVar5 + 1;
    if (iVar18 < iVar15) {
      iVar15 = iVar18;
    }
    plVar16 = plVar16 + 1;
  }
  if ((iVar15 == 0 && param_3 != (char *)0x0) && (*param_3 != '\0')) {
    sVar6 = strlen(param_3);
    pcVar7 = (char *)xmalloc(sVar6 + 1);
    *param_1 = (long)pcVar7;
    strcpy(pcVar7,param_3);
  }
  else {
    sVar6 = (size_t)iVar15;
    pcVar7 = (char *)xmalloc((long)(iVar15 + 1));
    iVar5 = _rl_completion_case_fold;
    *param_1 = (long)pcVar7;
    if (iVar5 == 0) {
      strncpy(pcVar7,(char *)param_1[1],sVar6);
    }
    else {
      if ((((rl_filename_completion_desired == 0) || (rl_filename_dequoting_function == (code *)0x0)
           ) || (rl_completion_found_quote == 0)) || (rl_filename_quoting_desired == 0)) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = (char *)(*rl_filename_dequoting_function)(param_3,rl_completion_quote_character);
        param_3 = pcVar7;
      }
      if (rl_sort_completion_matches != 0) {
        qsort(param_1 + 1,(long)param_2,8,_rl_qsort_string_compare);
      }
      sVar10 = strlen(param_3);
      lVar17 = 1;
      if ((int)sVar10 <= iVar15) {
        iVar15 = (int)sVar10;
      }
      do {
        if (param_2 < (int)lVar17) {
          __s1 = (char *)param_1[1];
          break;
        }
        __s1 = (char *)param_1[lVar17];
        lVar17 = lVar17 + 1;
        iVar5 = strncmp(__s1,param_3,(long)iVar15);
      } while (iVar5 != 0);
      strncpy((char *)*param_1,__s1,sVar6);
      if (pcVar7 != (char *)0x0) {
        free(pcVar7);
      }
    }
    *(undefined1 *)(*param_1 + sVar6) = 0;
  }
  return param_2;
}

