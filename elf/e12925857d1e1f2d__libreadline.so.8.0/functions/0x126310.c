// 功能：功能未能确认；可见对 strchr、_rl_pushed_input_available 的调用。
// rea decompile_all
// name: _rl_isearch_dispatch
// address: 0x126310
// body: available
// range: 0x126310-0x126dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _rl_isearch_dispatch(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  size_t sVar10;
  undefined8 uVar11;
  long lVar12;
  char cVar13;
  undefined1 *puVar14;
  char *__s2;
  code *pcVar15;
  ulong uVar16;
  long local_8;
  
  iVar6 = (int)param_2;
  if (iVar6 < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
    return 0xffffffff;
  }
  uVar16 = -(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4;
  if (((*(char *)(*(long *)(param_1 + 0x50) + uVar16) == '\x01') &&
      (pcVar9 = strchr(*(char **)(param_1 + 0xa0),*(int *)(param_1 + 0x6c)), pcVar9 == (char *)0x0))
     && (((_rl_keyseq_timeout < 1 ||
          ((((rl_readline_state & 0xa0000) != 0 ||
            (iVar4 = _rl_pushed_input_available(), iVar4 != 0)) ||
           (*(long *)(*(long *)(*(long *)(param_1 + 0x50) + uVar16 + 8) + 0x1008) == 0)))) ||
         (iVar4 = _rl_input_queued(_rl_keyseq_timeout * 1000), iVar4 != 0)))) {
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(*(long *)(param_1 + 0x50) + uVar16 + 8);
    *(int *)(param_1 + 0x68) = iVar6;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
    sVar10 = __ctype_get_mb_cur_max();
    if (sVar10 < 2) {
      return 1;
    }
    if (rl_byte_oriented != 0) {
      return 1;
    }
    if (*(char *)(param_1 + 0x71) == '\0') {
      *(char *)(param_1 + 0x80) = (char)param_2;
      *(undefined1 *)(param_1 + 0x81) = 0;
      return 1;
    }
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x78);
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 4);
  if (*(char *)(*(long *)(param_1 + 0x50) + uVar16) == '\0') {
    pcVar15 = *(code **)(*(long *)(param_1 + 0x50) + uVar16 + 8);
    if (pcVar15 == rl_reverse_search_history) {
      uVar5 = uVar3 | 0xfffffffe;
    }
    else if (pcVar15 == rl_forward_search_history) {
      uVar5 = ((uVar3 & 1) == 0) - 2;
    }
    else if (pcVar15 == rl_rubout) {
      uVar5 = 0xfffffffd;
    }
    else if ((iVar6 == 7) || (pcVar15 == rl_abort)) {
      uVar5 = 0xfffffffc;
    }
    else if ((iVar6 == 0x17) || (pcVar15 == rl_unix_word_rubout)) {
      uVar5 = 0xfffffffb;
    }
    else if ((iVar6 == 0x19) || (pcVar15 == rl_yank)) {
      uVar5 = 0xfffffffa;
    }
    else {
      if (pcVar15 != rl_bracketed_paste_begin) goto LAB_0012643c;
      uVar5 = 0xfffffff9;
    }
    *(uint *)(param_1 + 0x6c) = uVar5;
  }
  else {
    pcVar15 = (code *)0x0;
  }
LAB_0012643c:
  if ((uVar3 >> 3 & 1) == 0) {
LAB_001265e8:
    iVar6 = *(int *)(param_1 + 0x6c);
    if (0 < iVar6) {
LAB_001265f4:
      pcVar9 = strchr(*(char **)(param_1 + 0xa0),iVar6);
      if (pcVar9 != (char *)0x0) {
        if (iVar6 != 0x1b) {
          return 0;
        }
        iVar6 = _rl_pushed_input_available();
        if ((iVar6 == 0) && (iVar6 = _rl_input_available(), iVar6 == 0)) {
          return 0;
        }
        iVar6 = 0x1b;
        goto LAB_00126480;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x6c);
    *(uint *)(param_1 + 4) = uVar3 & 0xfffffff7;
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x58);
    if (0 < iVar6) {
      uVar3 = *(uint *)(param_1 + 0x68);
      if (((int)uVar3 < 0x20) && ((uVar3 >> 7 & 1) == 0)) {
        if (uVar3 == 7) goto LAB_00126578;
      }
      else if (0x80 < uVar3 - 0x7f) {
        if ((int)uVar3 < 1) goto LAB_001265e8;
LAB_00126578:
        if (*(char *)(*(long *)(param_1 + 0x58) +
                     (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) == '\x01')
        {
          if ((pcVar15 == (code *)0x0) || (pcVar15 == rl_insert)) {
            rl_execute_next();
            *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
            sVar10 = __ctype_get_mb_cur_max();
            if ((1 < sVar10) && (rl_byte_oriented == 0)) {
              if (*(char *)(param_1 + 0x81) == '\0') {
                *(char *)(param_1 + 0x70) = (char)*(undefined4 *)(param_1 + 0x6c);
                *(undefined1 *)(param_1 + 0x71) = 0;
              }
              else {
                *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x80);
                *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x88);
              }
            }
            *(undefined4 *)(param_1 + 0x68) = 0;
            goto LAB_001265e8;
          }
        }
        else if ((pcVar15 == (code *)0x0) || (pcVar15 == rl_insert)) goto LAB_001265f4;
      }
      rl_stuff_char();
      iVar6 = *(int *)(param_1 + 0x68);
      goto LAB_00126480;
    }
  }
  sVar10 = __ctype_get_mb_cur_max();
  iVar6 = *(int *)(param_1 + 0x6c);
  if ((sVar10 < 2) || (rl_byte_oriented != 0)) {
    if (-1 < iVar6) {
      if (iVar6 < 0x20) {
        if (iVar6 != 7) goto LAB_00126480;
      }
      else if (iVar6 - 0x7fU < 0x81) {
LAB_00126480:
        rl_execute_next(iVar6);
        return 0;
      }
    }
  }
  else if (((-1 < iVar6) && (*(char *)(param_1 + 0x70) != '\0')) &&
          (*(char *)(param_1 + 0x71) == '\0')) {
    if (iVar6 < 0x20) {
      if (iVar6 != 7) goto LAB_001266a0;
    }
    else if (iVar6 - 0x7fU < 0x81) {
LAB_001266a0:
      rl_execute_next();
      return 0;
    }
  }
  switch(iVar6) {
  case -7:
    pcVar9 = (char *)_rl_bracketed_text(&local_8);
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
      if ((ulong)(long)*(int *)(param_1 + 0x14) <=
          (ulong)((long)*(int *)(param_1 + 0x10) + local_8 + 1)) {
        iVar6 = (int)local_8 + 2 + *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar6;
        uVar11 = xrealloc(*(undefined8 *)(param_1 + 8),(long)iVar6);
        *(undefined8 *)(param_1 + 8) = uVar11;
      }
      strcpy((char *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x10)),pcVar9);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)local_8;
    }
    free(pcVar9);
    break;
  case -6:
    iVar6 = *(int *)(param_1 + 0x10) + rl_point;
    if (iVar6 < rl_end) {
      if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10) + (rl_end - iVar6) + 2) {
        iVar4 = (rl_end - iVar6) + 2 + *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar4;
        uVar11 = xrealloc(*(undefined8 *)(param_1 + 8),(long)iVar4);
        *(undefined8 *)(param_1 + 8) = uVar11;
      }
      lVar12 = 0;
      while( true ) {
        lVar2 = rl_line_buffer;
        iVar4 = *(int *)(param_1 + 0x10);
        if (rl_end <= iVar6 + (int)lVar12) break;
        lVar1 = iVar6 + lVar12;
        *(int *)(param_1 + 0x10) = iVar4 + 1;
        lVar12 = lVar12 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + (long)iVar4) = *(undefined1 *)(lVar2 + lVar1);
      }
      *(undefined1 *)(*(long *)(param_1 + 8) + (long)iVar4) = 0;
      break;
    }
    goto LAB_0012681c;
  case -5:
    iVar6 = *(int *)(param_1 + 0x10) + rl_point;
    if (iVar6 < rl_end) {
      _rl_char_value(rl_line_buffer,iVar6);
      iVar4 = _rl_walphabetic();
      if (iVar4 != 0) {
        sVar10 = __ctype_get_mb_cur_max();
        if ((sVar10 < 2) || (rl_byte_oriented != 0)) {
          iVar4 = iVar6 + 1;
        }
        else {
          iVar4 = _rl_find_next_mbchar(rl_line_buffer,iVar6,1);
        }
        while (iVar4 < rl_end) {
          _rl_char_value(rl_line_buffer,iVar4);
          iVar7 = _rl_walphabetic();
          if (iVar7 == 0) break;
          sVar10 = __ctype_get_mb_cur_max();
          if ((sVar10 < 2) || (rl_byte_oriented != 0)) {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar4 = _rl_find_next_mbchar(rl_line_buffer,iVar4,1);
          }
        }
        if (*(int *)(param_1 + 0x14) <= (iVar4 - iVar6) + *(int *)(param_1 + 0x10) + 2) {
          iVar7 = (iVar4 - iVar6) + 2 + *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar7;
          uVar11 = xrealloc(*(undefined8 *)(param_1 + 8),(long)iVar7);
          *(undefined8 *)(param_1 + 8) = uVar11;
        }
        lVar12 = 0;
        while( true ) {
          lVar2 = rl_line_buffer;
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar4 <= iVar6 + (int)lVar12) break;
          lVar1 = iVar6 + lVar12;
          *(int *)(param_1 + 0x10) = iVar7 + 1;
          lVar12 = lVar12 + 1;
          *(undefined1 *)(*(long *)(param_1 + 8) + (long)iVar7) = *(undefined1 *)(lVar2 + lVar1);
        }
        *(undefined1 *)(*(long *)(param_1 + 8) + (long)iVar7) = 0;
        break;
      }
    }
    goto LAB_0012681c;
  case -4:
    rl_replace_line(*(undefined8 *)(*(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x38) * 8),
                    0);
    rl_point = *(undefined4 *)(param_1 + 0x30);
    rl_mark = *(undefined4 *)(param_1 + 0x34);
    rl_restore_prompt();
    rl_clear_message();
    return 0xffffffff;
  case -3:
    if (*(int *)(param_1 + 0x10) == 0) {
      rl_ding();
    }
    else {
      sVar10 = __ctype_get_mb_cur_max();
      if ((sVar10 == 1) || (rl_byte_oriented != 0)) {
        puVar14 = *(undefined1 **)(param_1 + 8);
        iVar6 = *(int *)(param_1 + 0x10) + -1;
      }
      else {
        iVar6 = _rl_find_prev_mbchar(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),1)
        ;
        puVar14 = *(undefined1 **)(param_1 + 8);
        if (iVar6 < 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *puVar14 = 0;
          goto LAB_00126814;
        }
      }
      *(int *)(param_1 + 0x10) = iVar6;
      puVar14[iVar6] = 0;
    }
LAB_00126814:
    if (*(int *)(param_1 + 0x10) != 0) break;
LAB_0012681c:
    rl_ding();
    break;
  case -2:
    iVar6 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = -iVar6;
    uVar3 = *(uint *)(param_1 + 4) | 1;
    if (iVar6 < 1) {
      uVar3 = *(uint *)(param_1 + 4) & 0xfffffffe;
    }
    *(uint *)(param_1 + 4) = uVar3;
    break;
  case -1:
    if (*(int *)(param_1 + 0x10) == 0) {
      if (DAT_001534f8 == (char *)0x0) {
        return 1;
      }
      iVar6 = DAT_00153500 + 0x40;
      *(int *)(param_1 + 0x14) = iVar6;
      pcVar9 = (char *)xrealloc(*(undefined8 *)(param_1 + 8),(long)iVar6);
      *(char **)(param_1 + 8) = pcVar9;
      strcpy(pcVar9,DAT_001534f8);
      *(int *)(param_1 + 0x10) = DAT_00153500;
      FUN_001260a4(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      break;
    }
    iVar6 = *(int *)(param_1 + 0x9c);
    if (((*(uint *)(param_1 + 4) & 1) == 0) || (iVar6 < 0)) {
      if (*(int *)(param_1 + 0x98) == iVar6) goto LAB_0012681c;
      iVar6 = iVar6 + 1;
    }
    else {
      iVar6 = iVar6 + -1;
    }
    *(int *)(param_1 + 0x9c) = iVar6;
    break;
  default:
    if ((*(char *)(param_1 + 0x70) == '\0') || (*(char *)(param_1 + 0x71) == '\0')) {
      iVar6 = 1;
    }
    else if (*(char *)(param_1 + 0x72) == '\0') {
      iVar6 = 2;
    }
    else {
      sVar10 = strlen((char *)(param_1 + 0x70));
      iVar6 = (int)sVar10;
    }
    if (*(int *)(param_1 + 0x14) <= iVar6 + *(int *)(param_1 + 0x10) + 1) {
      iVar4 = *(int *)(param_1 + 0x14) + 0x80;
      *(int *)(param_1 + 0x14) = iVar4;
      uVar11 = xrealloc(*(undefined8 *)(param_1 + 8),(long)iVar4);
      *(undefined8 *)(param_1 + 8) = uVar11;
    }
    sVar10 = __ctype_get_mb_cur_max();
    iVar4 = *(int *)(param_1 + 0x10);
    if ((sVar10 < 2) || (rl_byte_oriented != 0)) {
      cVar13 = (char)*(undefined4 *)(param_1 + 0x6c);
LAB_00126bf0:
      *(int *)(param_1 + 0x10) = iVar4 + 1;
      *(char *)(*(long *)(param_1 + 8) + (long)iVar4) = cVar13;
    }
    else {
      cVar13 = *(char *)(param_1 + 0x70);
      if ((cVar13 == '\0') || (*(char *)(param_1 + 0x71) == '\0')) goto LAB_00126bf0;
      lVar12 = 0;
      while( true ) {
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar6 <= (int)lVar12) break;
        *(int *)(param_1 + 0x10) = iVar4 + 1;
        lVar2 = param_1 + lVar12;
        lVar12 = lVar12 + 1;
        *(undefined1 *)(*(long *)(param_1 + 8) + (long)iVar4) = *(undefined1 *)(lVar2 + 0x70);
      }
    }
    *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x10)) = 0;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffff9;
  do {
    uVar3 = *(uint *)(param_1 + 4);
    if (iVar6 == 0) {
      *(uint *)(param_1 + 4) = uVar3 | 4;
LAB_0012678c:
      if ((*(uint *)(param_1 + 4) >> 2 & 1) == 0) {
        if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
          return 1;
        }
        lVar12 = (long)*(int *)(param_1 + 0x60) * 8;
        *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(*(long *)(param_1 + 0x18) + lVar12);
        rl_replace_line(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar12),0);
        rl_point = *(int *)(param_1 + 0x9c);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x60);
      }
      else {
LAB_00126794:
        rl_ding();
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
      }
      FUN_001260a4(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0x98);
    do {
      uVar5 = *(uint *)(param_1 + 0x9c);
      if ((uVar3 & 1) == 0) {
        uVar8 = (uint)((int)uVar5 <= iVar4 - iVar6);
      }
      else {
        uVar8 = ~uVar5 >> 0x1f;
      }
      if (uVar8 == 0) goto LAB_00126cb0;
      if ((**(char **)(param_1 + 8) == *(char *)(*(long *)(param_1 + 0x90) + (long)(int)uVar5)) &&
         (iVar7 = strncmp(*(char **)(param_1 + 8),
                          (char *)(*(long *)(param_1 + 0x90) + (long)(int)uVar5),(long)iVar6),
         iVar7 == 0)) {
        *(uint *)(param_1 + 4) = uVar3 | 2;
        goto LAB_00126cb0;
      }
      iVar7 = uVar5 + *(int *)(param_1 + 100);
      *(int *)(param_1 + 0x9c) = iVar7;
    } while (-1 < iVar7);
    *(undefined4 *)(param_1 + 0x9c) = 0;
LAB_00126cb0:
    uVar3 = *(uint *)(param_1 + 4);
    if ((uVar3 >> 1 & 1) != 0) goto LAB_0012678c;
    iVar4 = *(int *)(param_1 + 100);
    do {
      uVar5 = iVar4 + *(int *)(param_1 + 0x60);
      *(uint *)(param_1 + 0x60) = uVar5;
      if ((uVar3 & 1) == 0) {
        uVar8 = (uint)(*(uint *)(param_1 + 0x28) == uVar5);
      }
      else {
        uVar8 = uVar5 >> 0x1f;
      }
      if (uVar8 != 0) {
        *(uint *)(param_1 + 4) = uVar3 | 4;
        break;
      }
      uVar16 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
      lVar12 = *(long *)(param_1 + 0x18);
      pcVar9 = *(char **)(lVar12 + uVar16);
      *(char **)(param_1 + 0x90) = pcVar9;
      sVar10 = strlen(pcVar9);
      pcVar9 = *(char **)(param_1 + 0x40);
      *(int *)(param_1 + 0x98) = (int)sVar10;
    } while ((((pcVar9 != (char *)0x0) && (__s2 = *(char **)(lVar12 + uVar16), *pcVar9 == *__s2)) &&
             (iVar7 = strcmp(pcVar9,__s2), iVar7 == 0)) || ((int)sVar10 < iVar6));
    uVar3 = *(uint *)(param_1 + 4);
    if ((uVar3 >> 2 & 1) != 0) {
      if (-1 < *(int *)(param_1 + 0x9c)) goto LAB_00126794;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      goto LAB_0012678c;
    }
    uVar5 = uVar3 & 1;
    if ((uVar3 & 1) != 0) {
      uVar5 = *(int *)(param_1 + 0x98) - iVar6;
    }
    *(uint *)(param_1 + 0x9c) = uVar5;
  } while( true );
}

