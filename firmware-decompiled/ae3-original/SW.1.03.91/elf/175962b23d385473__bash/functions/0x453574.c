// 功能：功能未能确认；可见对 extract_array_assignment_list、parse_string_to_word_list 的调用。
// rea decompile_all
// name: expand_compound_array_assignment
// address: 0x453574
// body: available
// range: 0x453574-0x453887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * expand_compound_array_assignment(long param_1,char *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *__ptr;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  size_t sVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  byte *__s;
  ulong uVar13;
  byte *__s_00;
  byte *pbVar14;
  mbstate_t local_28;
  mbstate_t local_8;
  
  if (*param_2 == '(') {
    __ptr = (char *)extract_array_assignment_list(param_2);
    if (__ptr == (char *)0x0) {
      return (long *)0x0;
    }
  }
  else {
    __ptr = param_2;
  }
  plVar4 = (long *)parse_string_to_word_list(__ptr,1,"array assign");
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x28) >> 6 & 1) == 0)) {
    if (plVar4 == (long *)0x0) {
      plVar12 = (long *)0x0;
    }
    else {
      plVar12 = plVar4;
      do {
        puVar10 = (undefined8 *)plVar12[1];
        if (((((puVar10 != (undefined8 *)0x0) && (pcVar5 = (char *)*puVar10, pcVar5 != (char *)0x0))
             && (*pcVar5 != '\0')) && (((*(uint *)(puVar10 + 1) >> 2 & 1) != 0 && (*pcVar5 == '[')))
            ) && (lVar6 = mbschr(pcVar5,0x3d), lVar6 != 0)) {
          bVar2 = false;
          __s = *(byte **)plVar12[1];
          local_8.__count = 0;
          local_8.__value.__wch = 0;
          sVar7 = strlen((char *)__s);
          pbVar8 = (byte *)xmalloc(sVar7 * 2 + 1);
          __s_00 = __s;
          pbVar14 = pbVar8;
LAB_00453690:
          bVar1 = *__s_00;
          if (bVar1 != 0) {
            if (bVar1 == 0x3d) {
              bVar2 = true;
            }
            else if (!bVar2) {
              if (bVar1 == 0x5b) {
                uVar13 = (long)__s_00 - (long)__s;
                iVar3 = skipsubscript(__s,uVar13 & 0xffffffff,0);
                pcVar5 = (char *)substring(__s_00,uVar13 & 0xffffffff,iVar3);
                *pbVar14 = 0x5c;
                pcVar9 = strcpy((char *)(pbVar14 + 1),pcVar5);
                lVar6 = (long)(iVar3 - (int)uVar13);
                __s_00 = __s_00 + (long)iVar3 + 1;
                pbVar14 = (byte *)(pcVar9 + lVar6 + 2);
                (pcVar9 + lVar6)[0] = '\\';
                (pcVar9 + lVar6)[1] = ']';
                free(pcVar5);
                goto LAB_00453690;
              }
              iVar3 = glob_char_p(__s_00);
              if ((iVar3 != 0) || (ifs_cmap[*__s_00] != '\0')) {
                *pbVar14 = 0x5c;
                pbVar14 = pbVar14 + 1;
              }
            }
            bVar1 = *__s_00;
            if (locale_mb_cur_max < 2) {
              *pbVar14 = bVar1;
              __s_00 = __s_00 + 1;
              pbVar14 = pbVar14 + 1;
            }
            else {
              if ((*(uint *)(is_basic_table + (ulong)(bVar1 >> 5) * 4) >> (ulong)(bVar1 & 0x1f) & 1)
                  == 0) {
                local_28 = local_8;
                uVar13 = mbrlen((char *)__s_00,(size_t)(__s + (sVar7 - (long)__s_00)),&local_8);
              }
              else {
                uVar13 = 1;
              }
              if (uVar13 < 0xfffffffffffffffe) {
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
              }
              else {
                local_8 = local_28;
                uVar13 = 1;
              }
              for (uVar11 = 0; uVar13 != uVar11; uVar11 = uVar11 + 1) {
                pbVar14[uVar11] = __s_00[uVar11];
              }
              __s_00 = __s_00 + uVar13;
              pbVar14 = pbVar14 + uVar13;
            }
            goto LAB_00453690;
          }
          *pbVar14 = 0;
          free(*(void **)plVar12[1]);
          puVar10 = (undefined8 *)plVar12[1];
          *puVar10 = pbVar8;
          *(uint *)(puVar10 + 1) = *(uint *)(puVar10 + 1) | 0x20;
        }
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
      plVar12 = (long *)expand_words_no_vars(plVar4);
    }
    dispose_words(plVar4);
    if (__ptr != param_2) {
      free(__ptr);
    }
  }
  else {
    if (__ptr != param_2) {
      free(__ptr);
    }
    plVar12 = plVar4;
  }
  return plVar12;
}

