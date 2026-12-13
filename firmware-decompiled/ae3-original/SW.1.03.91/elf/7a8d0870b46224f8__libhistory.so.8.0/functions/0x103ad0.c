// 功能：读取 history_event。
// rea decompile_all
// name: get_history_event
// address: 0x103ad0
// body: available
// range: 0x103ad0-0x103f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 get_history_event(long param_1,int *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t sVar9;
  char *pcVar10;
  long *__ptr;
  int iVar11;
  code *pcVar12;
  void *pvVar13;
  long *plVar14;
  long lVar15;
  undefined8 local_8;
  
  iVar6 = history_base;
  iVar7 = *param_2;
  if (history_expansion_char == *(char *)(param_1 + iVar7)) {
    iVar11 = iVar7 + 1;
    if (history_expansion_char == *(char *)(param_1 + iVar11)) {
      iVar5 = history_length + -1;
      *param_2 = iVar7 + 2;
      iVar5 = iVar5 + iVar6;
    }
    else {
      if (*(char *)(param_1 + iVar11) == '-') {
        iVar11 = iVar7 + 2;
        iVar7 = -1;
      }
      else {
        iVar7 = 1;
      }
      cVar2 = *(char *)(param_1 + iVar11);
      if (9 < (byte)(cVar2 - 0x30U)) {
        bVar4 = cVar2 == '?';
        if (bVar4) {
          iVar11 = iVar11 + 1;
        }
        iVar7 = iVar11;
        while( true ) {
          lVar15 = (long)iVar7;
          bVar3 = *(byte *)(param_1 + lVar15);
          if (bVar3 == 0) break;
          sVar9 = __ctype_get_mb_cur_max();
          if ((sVar9 < 2) || (rl_byte_oriented != 0)) {
LAB_00103ca8:
            if (((!bVar4) &&
                (((((bVar3 < 0x3b && ((0x400000100000200U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
                   (pcVar10 = strchr("^$*%-",(uint)bVar3), pcVar10 != (char *)0x0)) ||
                  ((history_search_delimiter_chars != (char *)0x0 &&
                   (pcVar10 = strchr(history_search_delimiter_chars,(uint)bVar3),
                   pcVar10 != (char *)0x0)))) || (*(byte *)(param_1 + lVar15) == param_3)))) ||
               ((*(char *)(param_1 + lVar15) == '\n' ||
                ((bVar4 && (*(char *)(param_1 + lVar15) == '?')))))) break;
          }
          else {
            local_8 = 0;
            _rl_adjust_point(param_1,iVar7,&local_8);
            iVar6 = _rl_get_char_len((char *)(param_1 + lVar15),&local_8);
            if (iVar6 < 2) goto LAB_00103ca8;
            iVar7 = iVar7 + iVar6 + -1;
          }
          iVar7 = iVar7 + 1;
        }
        iVar6 = iVar7 - iVar11;
        pcVar10 = (char *)xmalloc((long)(iVar6 + 1));
        if (iVar6 != 0) {
          strncpy(pcVar10,(char *)(param_1 + iVar11),(long)iVar6);
        }
        pcVar10[iVar6] = '\0';
        if ((bVar4) && (*(char *)(param_1 + lVar15) == '?')) {
          iVar7 = iVar7 + 1;
        }
        *param_2 = iVar7;
        if (*pcVar10 == '\0') {
          if (bVar4) {
            if (DAT_00118240 == (char *)0x0) {
              history_offset = history_length;
              xfree(pcVar10);
              return 0;
            }
            xfree(pcVar10);
            sVar9 = strlen(DAT_00118240);
            pcVar10 = (char *)xmalloc(sVar9 + 1);
            pcVar10 = strcpy(pcVar10,DAT_00118240);
            pcVar12 = history_search;
          }
          else {
            pcVar12 = history_search_prefix;
          }
        }
        else {
          pcVar12 = history_search_prefix;
          if (bVar4) {
            pcVar12 = history_search;
          }
        }
        do {
          iVar7 = (*pcVar12)(pcVar10,0xffffffff);
          if (iVar7 < 0) {
LAB_00103d84:
            history_offset = history_length;
            xfree(pcVar10);
            return 0;
          }
          if (iVar7 == 0 || bVar4) {
            puVar8 = (undefined8 *)current_history();
            history_offset = history_length;
            if (puVar8 != (undefined8 *)0x0) {
              if (bVar4) {
                if (DAT_00118240 != (char *)0x0) {
                  free(DAT_00118240);
                }
                DAT_00118240 = pcVar10;
                if (DAT_00118248 != (void *)0x0) {
                  free(DAT_00118248);
                }
                __ptr = (long *)FUN_00103920(*puVar8,iVar7,&local_8);
                if ((int)local_8 == -1) {
                  if (__ptr == (long *)0x0) goto LAB_00103e9c;
                  plVar14 = __ptr;
                  while( true ) {
                    if (*plVar14 == 0) break;
                    xfree(*plVar14);
                    plVar14 = plVar14 + 1;
                  }
                  free(__ptr);
                  pvVar13 = (void *)0x0;
                }
                else if (__ptr == (long *)0x0) {
LAB_00103e9c:
                  pvVar13 = (void *)0x0;
                }
                else {
                  pvVar13 = (void *)__ptr[(int)local_8];
                  for (lVar15 = 0; (int)lVar15 < (int)local_8; lVar15 = lVar15 + 1) {
                    xfree(__ptr[lVar15]);
                  }
                  uVar1 = (int)local_8 + 1;
                  lVar15 = 0;
                  while (lVar15 = lVar15 + 1,
                        *(long *)((long)__ptr +
                                 (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)
                                 + lVar15 * 8 + -8) != 0) {
                    xfree();
                  }
                  xfree(__ptr);
                }
                DAT_00118248 = pvVar13;
              }
              else {
                xfree(pcVar10);
              }
              return *puVar8;
            }
            goto LAB_00103d84;
          }
          if (history_offset == 0) goto LAB_00103d84;
          history_offset = history_offset + -1;
        } while( true );
      }
      iVar5 = 0;
      lVar15 = (long)iVar11;
      while( true ) {
        uVar1 = *(byte *)(param_1 + lVar15) - 0x30;
        if (9 < (uVar1 & 0xff)) break;
        iVar5 = uVar1 + iVar5 * 10;
        lVar15 = lVar15 + 1;
      }
      *param_2 = (int)lVar15;
      if (iVar7 == -1) {
        iVar5 = (history_length + history_base) - iVar5;
      }
    }
    puVar8 = (undefined8 *)history_get(iVar5);
    if (puVar8 != (undefined8 *)0x0) {
      return *puVar8;
    }
  }
  return 0;
}

