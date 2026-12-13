// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、_IO_putc 的调用。
// rea decompile_all
// name: FUN_00128be8
// address: 0x128be8
// body: available
// range: 0x128be8-0x12a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x001535c4 : 0x00128df8 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00128be8(byte *param_1,byte *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint __c;
  int iVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  size_t __n;
  byte *pbVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  byte *pbVar19;
  ulong uVar20;
  byte *pbVar21;
  int local_60;
  int local_50;
  byte *local_48;
  int local_40;
  int local_38;
  byte *local_30;
  int local_28;
  wchar_t local_1c;
  undefined8 local_18;
  ulong local_10;
  mbstate_t local_8;
  
  sVar9 = __ctype_get_mb_cur_max();
  iVar8 = (int)sVar9;
  if ((iVar8 < 2) || (iVar4 = _rl_last_c_pos, rl_byte_oriented != 0)) {
    if (_rl_last_v_pos == 0) {
      iVar4 = 0;
      if (DAT_00153554 != 0) {
        if (_rl_screenwidth < DAT_00153528) {
          iVar4 = DAT_00153540;
        }
        else {
          iVar4 = DAT_0015352c;
        }
      }
    }
    else if (_rl_last_v_pos == DAT_0015355c) {
      iVar4 = DAT_0015352c - DAT_00153540;
    }
    else {
      iVar4 = 0;
    }
    iVar4 = _rl_last_c_pos - iVar4;
  }
  pbVar14 = param_2;
  pbVar15 = param_1;
  local_38 = param_4;
  if ((((_rl_screenwidth == iVar4) && (_rl_term_autowrap != 0)) && (_rl_horizontal_scroll_mode == 0)
      ) && (param_3 - 1 == _rl_last_v_pos)) {
    if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
      __c = (uint)*param_2;
      if (*param_2 == 0) {
        __c = 0x20;
      }
      _IO_putc(__c,rl_outstream);
      _rl_last_c_pos = 1;
      _rl_last_v_pos = _rl_last_v_pos + 1;
      if ((*param_1 != 0) && (*param_2 != 0)) {
        *param_1 = *param_2;
      }
      goto LAB_00129558;
    }
    if (((int)param_3 < *(int *)(PTR_DAT_00152e30 + 0x14)) &&
       (0 < *(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + (long)(int)param_3 * 4))) {
      _rl_clear_to_eol();
    }
    __n = (size_t)iVar8;
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    sVar9 = mbrtowc((wchar_t *)&local_10,(char *)param_1,__n,&local_8);
    uVar20 = sVar9 & 0xffffffff;
    if (sVar9 + 2 < 2) {
      uVar20 = 1;
      iVar4 = 1;
    }
    else if (sVar9 == 0) {
      uVar20 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_001272c4(local_10 & 0xffffffff);
      if (iVar4 < 0) {
        iVar4 = 1;
      }
    }
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    sVar9 = mbrtowc((wchar_t *)&local_10,(char *)param_2,__n,&local_8);
    uVar17 = sVar9 & 0xffffffff;
    if (sVar9 + 2 < 2) {
      iVar5 = 1;
      uVar17 = 1;
    }
    else if (sVar9 == 0) {
      uVar17 = 0;
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_001272c4(local_10 & 0xffffffff);
      if (iVar5 < 0) {
        iVar5 = 1;
      }
    }
    while (iVar18 = (int)uVar17, iVar18 < param_5 && iVar5 < iVar4) {
      sVar9 = mbrtowc((wchar_t *)&local_10,(char *)(param_2 + iVar18),__n,&local_8);
      if (sVar9 < 0xfffffffffffffffe) {
        if (sVar9 == 0) break;
        iVar6 = FUN_001272c4(local_10 & 0xffffffff);
        if (iVar6 < 0) {
          iVar6 = 1;
        }
        iVar5 = iVar5 + iVar6;
        uVar17 = (ulong)(uint)(iVar18 + (int)sVar9);
      }
      else {
        iVar5 = iVar5 + 1;
        uVar17 = (ulong)(iVar18 + 1);
      }
    }
LAB_00128dbc:
    iVar6 = (int)uVar20;
    if (iVar6 < param_4 && iVar4 < iVar5) {
      sVar9 = mbrtowc((wchar_t *)&local_10,(char *)(param_1 + iVar6),__n,&local_8);
      if (sVar9 < 0xfffffffffffffffe) {
        if (sVar9 == 0) goto LAB_00128ef4;
        iVar7 = FUN_001272c4(local_10 & 0xffffffff);
        if (iVar7 < 0) {
          iVar7 = 1;
        }
        iVar4 = iVar4 + iVar7;
        uVar20 = (ulong)(uint)(iVar6 + (int)sVar9);
      }
      else {
        iVar4 = iVar4 + 1;
        uVar20 = (ulong)(iVar6 + 1);
      }
      goto LAB_00128dbc;
    }
    if (iVar5 == 0) {
      _IO_putc(0x20,rl_outstream);
      _rl_last_c_pos = 1;
      _rl_last_v_pos = _rl_last_v_pos + 1;
      if (*param_1 != 0) {
        if (*param_2 != 0) {
          *param_1 = *param_2;
        }
      }
      goto LAB_00128f94;
    }
LAB_00128ef4:
    _rl_output_some_chars(param_2,uVar17);
    _rl_last_v_pos = _rl_last_v_pos + 1;
    _rl_last_c_pos = iVar5;
    if (iVar4 == iVar5) {
      if (iVar6 != 0 && iVar18 != 0) {
        sVar9 = strlen((char *)(param_1 + iVar6));
        memmove(param_1 + iVar18,param_1 + iVar6,sVar9 + 1);
        memcpy(param_1,param_2,(long)iVar18);
        puVar1 = PTR_DAT_00152e38;
        local_38 = param_4 + (iVar18 - iVar6);
        uVar17 = (ulong)(param_3 + 1);
        uVar20 = -(ulong)(param_3 + 1 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
        for (; (int)uVar17 <= param_6 + 1; uVar17 = (ulong)((int)uVar17 + 1)) {
          *(int *)(*(long *)(puVar1 + 8) + uVar20) =
               *(int *)(*(long *)(puVar1 + 8) + uVar20) + (iVar18 - iVar6);
          uVar20 = uVar20 + 4;
        }
      }
      goto LAB_00128f94;
    }
    local_30 = param_2 + param_5;
    goto LAB_00129410;
  }
LAB_00129558:
  if (iVar8 < 2) {
LAB_00129560:
    for (; (((long)pbVar15 - (long)param_1 < (long)local_38 && (*pbVar15 != 0)) &&
           (*pbVar14 == *pbVar15)); pbVar14 = pbVar14 + 1) {
      pbVar15 = pbVar15 + 1;
    }
  }
  else {
LAB_00128f94:
    if (rl_byte_oriented != 0) goto LAB_00129560;
    iVar4 = param_5;
    if (local_38 < param_5) {
      iVar4 = local_38;
    }
    sVar9 = (size_t)iVar4;
    iVar4 = memcmp(param_1,param_2,sVar9);
    if (iVar4 == 0) {
      pbVar15 = param_1 + sVar9;
      pbVar14 = param_2 + sVar9;
    }
    else {
      local_18 = 0;
      local_10 = 0;
      if ((param_5 == local_38) &&
         ((param_5 == 0 ||
          ((*param_2 == *param_1 &&
           (iVar4 = strncmp((char *)param_2,(char *)param_1,(long)param_5), iVar4 == 0)))))) {
        pbVar15 = param_1 + param_5;
        pbVar14 = param_2 + param_5;
        local_38 = param_5;
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
        while ((((long)pbVar15 - (long)param_1 < (long)local_38 && (*pbVar15 != 0)) &&
               (iVar18 = _rl_compare_chars(param_1,iVar5,&local_10,param_2,iVar4,&local_18),
               iVar18 != 0))) {
          iVar5 = _rl_find_next_mbchar(param_1,iVar5,1,0);
          pbVar15 = param_1 + iVar5;
          iVar4 = _rl_find_next_mbchar(param_2,iVar4,1,0);
          pbVar14 = param_2 + iVar4;
        }
      }
    }
  }
  iVar4 = (int)param_1;
  iVar5 = (int)pbVar15 - iVar4;
  for (local_48 = pbVar15; ((iVar5 - (int)pbVar15) + (int)local_48 < local_38 && (*local_48 != 0));
      local_48 = local_48 + 1) {
  }
  iVar6 = (int)param_2;
  iVar18 = (int)pbVar14 - iVar6;
  for (local_30 = pbVar14; ((iVar18 - (int)pbVar14) + (int)local_30 < param_5 && (*local_30 != 0));
      local_30 = local_30 + 1) {
  }
  if (pbVar15 == local_48 && pbVar14 == local_30) {
    return;
  }
  if (iVar8 < 2) {
LAB_00129724:
    bVar3 = true;
    pbVar19 = local_48;
    pbVar21 = local_30;
    while( true ) {
      pbVar21 = pbVar21 + -1;
      pbVar19 = pbVar19 + -1;
      if ((pbVar19 <= pbVar15 || pbVar21 <= pbVar14) || (*pbVar21 != *pbVar19)) break;
      if (*pbVar21 != 0x20) {
        bVar3 = false;
      }
    }
  }
  else {
    if ((rl_byte_oriented == 0) && (_rl_utf8locale != 0)) {
      local_8.__count = 0;
      local_8.__value.__wch = 0;
      sVar9 = mbrtowc(&local_1c,(char *)pbVar15,(long)iVar8,&local_8);
      if ((0 < (int)sVar9) &&
         (((uint)(local_1c + L'\xfffffd00') < 0x70 && (iVar7 = FUN_001272c4(), iVar7 == 0)))) {
        iVar5 = _rl_find_prev_mbchar(param_1,iVar5,0);
        pbVar15 = param_1 + iVar5;
        iVar5 = _rl_find_prev_mbchar(param_2,iVar18,0);
        pbVar14 = param_2 + iVar5;
      }
    }
    if (rl_byte_oriented != 0) goto LAB_00129724;
    bVar3 = true;
    iVar5 = _rl_find_prev_mbchar(param_1,(int)local_48 - iVar4,0);
    iVar18 = _rl_find_prev_mbchar(param_2,(int)local_30 - iVar6,0);
    while( true ) {
      pbVar21 = param_2 + iVar18;
      pbVar19 = param_1 + iVar5;
      if (pbVar19 <= pbVar15 || pbVar21 <= pbVar14) break;
      local_10 = 0;
      local_18 = 0;
      iVar5 = _rl_compare_chars(param_1,(long)pbVar19 - (long)param_1 & 0xffffffff,&local_10,param_2
                                ,(long)pbVar21 - (long)param_2 & 0xffffffff,&local_18);
      if (iVar5 == 0) break;
      if (*pbVar19 == 0x20) {
        bVar3 = false;
      }
      iVar5 = _rl_find_prev_mbchar(param_1,(long)pbVar19 - (long)param_1 & 0xffffffff,0);
      iVar18 = _rl_find_prev_mbchar(param_2,(long)pbVar21 - (long)param_2 & 0xffffffff,0);
    }
  }
  if (bVar3) {
    pbVar19 = local_48;
    pbVar21 = local_30;
  }
  else {
    iVar5 = _rl_compare_chars(pbVar19,0,0,pbVar21,0,0);
    if (iVar5 == 0) {
      if (*pbVar19 != 0) {
        if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
          pbVar19 = pbVar19 + 1;
        }
        else {
          iVar5 = _rl_find_next_mbchar(param_1,(int)pbVar19 - iVar4,1,0);
          pbVar19 = param_1 + iVar5;
        }
      }
      if (*pbVar21 != 0) {
        if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
          pbVar21 = pbVar21 + 1;
        }
        else {
          iVar5 = _rl_find_next_mbchar(param_2,(int)pbVar21 - iVar6,1,0);
          pbVar21 = param_2 + iVar5;
        }
      }
    }
  }
  local_60 = DAT_0015352c;
  if (param_3 != 0) {
    local_60 = 0;
  }
  if (_rl_last_v_pos != param_3) {
    _rl_move_vert(param_3);
    if (param_3 == 0) {
      DAT_00153554 = DAT_00153540;
      if (iVar8 != 1) goto LAB_00129204;
LAB_00129218:
      if (DAT_00153554 != 0) {
        _rl_last_c_pos = _rl_last_c_pos + DAT_00153554;
      }
    }
    else if (iVar8 != 1) {
LAB_00129204:
      if ((rl_byte_oriented != 0) && (param_3 == 0)) goto LAB_00129218;
    }
  }
  uVar20 = (long)pbVar15 - (long)param_1;
  uVar17 = (long)pbVar14 - (long)param_2;
  local_50 = (int)uVar20;
  local_40 = (int)uVar17;
  if (((param_3 == 0) && (_rl_horizontal_scroll_mode == 0)) && (_rl_term_cr != 0)) {
    iVar18 = param_5;
    if (DAT_0015351c < param_5) {
      iVar18 = DAT_0015351c;
    }
    if ((iVar18 <= DAT_00153548) || (_rl_last_c_pos < 1)) goto LAB_001297e4;
    if ((local_50 < 1 && local_40 < 1) || ((DAT_00153544 < local_50 && (DAT_00153544 < local_40))))
    {
      if (iVar18 <= local_50) {
        sVar9 = __ctype_get_mb_cur_max();
        if ((sVar9 < 2) || (rl_byte_oriented != 0)) {
          iVar5 = DAT_00153544 + 1;
        }
        else {
          iVar5 = DAT_00153528;
        }
        if (_rl_last_c_pos < iVar5) goto LAB_001292c8;
      }
      goto LAB_001297e4;
    }
LAB_001292c8:
    tputs(_rl_term_cr,1,_rl_output_character_function);
    if (DAT_001535b0 != 0) {
      _rl_output_some_chars(&DAT_0013ad4b,1);
    }
    _rl_output_some_chars(DAT_00153520,iVar18);
    iVar7 = DAT_001535b0;
    iVar5 = iVar18;
    if ((1 < iVar8) && (rl_byte_oriented == 0)) {
      iVar5 = FUN_001273a8(DAT_00153520,0,iVar18,1);
      DAT_00153560 = 1;
      iVar5 = iVar5 - DAT_0015352c;
    }
    _rl_last_c_pos = iVar5 + iVar7;
    if ((DAT_00153544 < local_50) && (DAT_00153544 < local_40)) goto LAB_001297e4;
    if (param_5 == local_38) {
      if (((long)pbVar19 - (long)param_1 < (long)iVar18) &&
         ((long)pbVar21 - (long)param_2 < (long)iVar18)) {
        return;
      }
      if ((DAT_00153544 < local_50) && (DAT_00153544 < local_40)) goto LAB_001297e4;
    }
LAB_00129410:
    uVar20 = (long)local_30 - (long)(param_2 + iVar18);
    iVar4 = (int)uVar20;
    if (iVar4 < 1) {
LAB_0012996c:
      if (local_38 <= param_5) {
        return;
      }
      goto LAB_00129f3c;
    }
    _rl_output_some_chars(param_2 + iVar18,uVar20 & 0xffffffff);
    if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
      _rl_last_c_pos = _rl_last_c_pos + iVar4;
      goto LAB_0012996c;
    }
    uVar20 = (long)local_30 - (long)param_2;
    iVar4 = FUN_001273a8(param_2,iVar18,uVar20 & 0xffffffff,1);
    _rl_last_c_pos = iVar4 + _rl_last_c_pos;
    if ((((DAT_00153540 < DAT_0015352c) && (DAT_0015355c == param_3)) &&
        (_rl_screenwidth < DAT_00153528)) && (_rl_horizontal_scroll_mode == 0)) {
      _rl_last_c_pos = _rl_last_c_pos - (DAT_0015352c - DAT_00153540);
      DAT_00153560 = 1;
    }
    if (local_38 <= param_5) {
      return;
    }
    lVar12 = (long)local_48 - (long)param_1;
    iVar4 = (int)lVar12 - (int)uVar20;
LAB_00129f58:
    if (rl_byte_oriented != 0) goto LAB_0012a0f8;
    iVar4 = FUN_001273a8(param_1,0,lVar12,1);
    iVar8 = FUN_001273a8(param_2,0,uVar20 & 0xffffffff,1);
    iVar4 = iVar4 - iVar8;
    if (iVar4 == 0) {
      return;
    }
  }
  else {
LAB_001297e4:
    iVar5 = _rl_last_c_pos;
    _rl_move_cursor_relative(uVar20 & 0xffffffff,param_1);
    if ((((param_3 == 0 && 1 < iVar8) && (rl_byte_oriented == 0)) &&
        ((0 < _rl_last_c_pos || (0 < iVar5)))) && (_rl_last_c_pos == DAT_00153528)) {
      DAT_00153560 = 1;
    }
    uVar10 = (long)pbVar21 - (long)pbVar14;
    local_28 = (int)uVar10;
    iVar5 = local_28 - ((int)pbVar19 - (int)pbVar15);
    uVar13 = (long)local_30 - (long)pbVar14;
    iVar16 = (int)uVar13;
    iVar18 = iVar5;
    iVar7 = iVar16;
    if (iVar8 < 2) {
      if (param_3 == 0) goto LAB_001298bc;
    }
    else {
      if (rl_byte_oriented == 0) {
        iVar18 = FUN_001273a8(param_2,uVar17 & 0xffffffff,(int)pbVar21 - iVar6,1);
        iVar4 = FUN_001273a8(param_1,uVar20 & 0xffffffff,(int)pbVar19 - iVar4,1);
        iVar18 = iVar18 - iVar4;
        if (param_3 == 0) goto LAB_001298bc;
      }
      else {
        if (param_3 != 0) {
LAB_0012a158:
          iVar18 = iVar5;
          goto LAB_001299ac;
        }
LAB_001298bc:
        if (DAT_00153554 == local_60) {
          if (iVar8 < 2) goto LAB_001299ac;
        }
        else {
          iVar5 = iVar5 + (DAT_00153554 - local_60);
          if (iVar8 < 2) goto LAB_0012a158;
          iVar18 = iVar18 + (DAT_00153554 - local_60);
          if (rl_byte_oriented != 0) {
            iVar18 = iVar5;
          }
        }
      }
      if (rl_byte_oriented == 0) {
        iVar7 = FUN_001273a8(param_2,uVar17 & 0xffffffff,(int)local_30 - iVar6,1);
      }
    }
LAB_001299ac:
    if (0 < iVar18) {
      if (iVar5 < 0) {
        _rl_output_some_chars(pbVar14,uVar13 & 0xffffffff);
        _rl_last_c_pos = iVar7 + _rl_last_c_pos;
      }
      else {
        if (((_rl_terminal_can_insert == 0) || ((iVar7 * 2 < iVar18 && (_rl_term_IC == 0)))) ||
           ((_rl_term_autowrap != 0 && (_rl_vis_botlin <= (int)param_3 && _rl_vis_botlin < param_6))
           )) {
          _rl_output_some_chars(pbVar14,uVar13 & 0xffffffff);
          _rl_last_c_pos = iVar7 + _rl_last_c_pos;
          if (iVar8 < 2) {
            return;
          }
          if (rl_byte_oriented != 0) {
            return;
          }
          if (DAT_0015355c != param_3) {
            return;
          }
          if (DAT_0015352c == 0) {
            return;
          }
          if (DAT_00153564 == 0) {
            return;
          }
          if (DAT_0015352c == DAT_00153540) {
            return;
          }
          if ((long)(int)(DAT_00153544 - (DAT_00153540 + param_3 * _rl_screenwidth)) <= (long)uVar17
             ) {
            return;
          }
          iVar8 = DAT_0015352c - DAT_00153540;
          goto LAB_00129a20;
        }
        if ((*pbVar19 == 0) ||
           ((((_rl_horizontal_scroll_mode != 0 && (_rl_last_c_pos == 0)) && (DAT_00153548 < iVar5))
            && (0 < local_60)))) {
LAB_00129cc4:
          if (iVar8 == 1) goto LAB_00129ce8;
        }
        else if (((iVar8 < 2) || (param_3 != 0 || rl_byte_oriented != 0)) ||
                ((DAT_0015352c == 0 ||
                 (((long)DAT_00153544 < (long)uVar17 || (DAT_00153548 <= iVar18)))))) {
          if (local_60 <= DAT_00153554) {
            if (_rl_term_IC == 0) {
              if ((_rl_term_im == (char *)0x0) || (*_rl_term_im == '\0')) {
                if ((_rl_term_ic != (char *)0x0) && (*_rl_term_ic != '\0')) {
                  while (iVar18 = iVar18 + -1, iVar18 != -1) {
                    tputs(_rl_term_ic,1,_rl_output_character_function);
                  }
                }
              }
              else {
                tputs(_rl_term_im,1,_rl_output_character_function);
                iVar4 = iVar18;
                while (iVar4 = iVar4 + -1, iVar4 != -1) {
                  _rl_output_character_function(0x20);
                }
                if ((_rl_term_ei != (char *)0x0) && (*_rl_term_ei != '\0')) {
                  tputs(_rl_term_ei,1,_rl_output_character_function);
                }
                _rl_backspace(iVar18);
              }
            }
            else {
              uVar11 = tgoto(_rl_term_IC,0,iVar18);
              tputs(uVar11,1,_rl_output_character_function);
            }
            _rl_output_some_chars(pbVar14,uVar10 & 0xffffffff);
            if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
              _rl_last_c_pos = _rl_last_c_pos + local_28;
              if (local_28 <= iVar5) {
                return;
              }
              bVar2 = SBORROW4(iVar8,1);
              iVar4 = iVar8 + -1;
              bVar3 = iVar8 == 1;
            }
            else {
              iVar8 = FUN_001273a8(pbVar14,0,uVar10 & 0xffffffff,1);
              _rl_last_c_pos = _rl_last_c_pos + iVar8;
              bVar2 = SBORROW4(local_28,iVar5);
              iVar4 = local_28 - iVar5;
              bVar3 = local_28 == iVar5;
            }
            if (bVar3 || iVar4 < 0 != bVar2) {
              return;
            }
            if (param_3 != 0 || rl_byte_oriented != 0) {
              return;
            }
            if (DAT_00153564 == 0) {
              return;
            }
            if (DAT_0015352c == 0) {
              return;
            }
            if ((long)DAT_00153544 < (long)uVar17) {
              return;
            }
            DAT_00153560 = 1;
            _rl_last_c_pos = _rl_last_c_pos - DAT_0015352c;
            return;
          }
          goto LAB_00129cc4;
        }
        if (((rl_byte_oriented != 0) && (*pbVar19 == 0)) && (iVar5 != 0)) {
LAB_00129ce8:
          _rl_output_some_chars(pbVar14,uVar13 & 0xffffffff);
          _rl_last_c_pos = _rl_last_c_pos + iVar7;
          return;
        }
        _rl_output_some_chars(pbVar14,uVar13 & 0xffffffff);
        _rl_last_c_pos = iVar7 + _rl_last_c_pos;
        if (iVar8 < 2) {
          return;
        }
        param_3 = param_3 | rl_byte_oriented;
      }
      if (param_3 != 0) {
        return;
      }
      if (DAT_00153564 == 0) {
        return;
      }
      if (DAT_0015352c == 0) {
        return;
      }
      iVar8 = DAT_0015352c;
      if ((long)DAT_00153544 < (long)uVar17) {
        return;
      }
LAB_00129a20:
      DAT_00153560 = 1;
      _rl_last_c_pos = _rl_last_c_pos - iVar8;
      return;
    }
    if ((_rl_term_dc == (char *)0x0) || (iVar4 = -iVar18, iVar7 * 2 < iVar4)) {
      if (0 < iVar16) {
        _rl_output_some_chars(pbVar14,uVar13 & 0xffffffff);
        _rl_last_c_pos = iVar7 + _rl_last_c_pos;
        if (((1 < iVar8) && (rl_byte_oriented == 0)) &&
           ((param_3 == 0 &&
            ((((DAT_0015352c != 0 && (DAT_00153564 != 0)) && (DAT_0015352c < _rl_last_c_pos)) &&
             ((long)uVar17 <= (long)DAT_00153544)))))) {
          _rl_last_c_pos = _rl_last_c_pos - DAT_0015352c;
          DAT_00153560 = 1;
        }
      }
    }
    else {
      if (_rl_horizontal_scroll_mode == 0) {
LAB_0012a134:
        if (iVar18 != 0) {
LAB_00129fd0:
          if (iVar4 <= _rl_screenwidth) {
            if ((_rl_term_DC == (char *)0x0) || (*_rl_term_DC == '\0')) {
              if (*_rl_term_dc != '\0') {
                while (iVar4 = iVar4 + -1, iVar4 != -1) {
                  tputs(_rl_term_dc,1,_rl_output_character_function);
                }
              }
            }
            else {
              uVar11 = tgoto(_rl_term_DC,iVar4,iVar4);
              tputs(uVar11,iVar4,_rl_output_character_function);
            }
          }
        }
      }
      else {
        if (_rl_last_c_pos != 0) {
          if (DAT_00153564 == 0) goto LAB_00129fc4;
          goto LAB_0012a134;
        }
        if (DAT_00153564 == 0) {
LAB_00129fc4:
          if ((iVar18 == 0) || (_rl_last_c_pos < iVar4)) goto LAB_00129e24;
          goto LAB_00129fd0;
        }
        if (DAT_00153554 + iVar5 != 0) goto LAB_0012a134;
      }
LAB_00129e24:
      if (local_28 < 1) {
        return;
      }
      _rl_output_some_chars(pbVar14,uVar10 & 0xffffffff);
      if ((iVar8 < 2) || (rl_byte_oriented != 0)) {
        _rl_last_c_pos = _rl_last_c_pos + local_28;
      }
      else {
        iVar4 = FUN_001273a8(pbVar14,0,uVar10 & 0xffffffff,1);
        _rl_last_c_pos = iVar4 + _rl_last_c_pos;
        if ((((param_3 == 0) && (DAT_0015352c != 0)) && (DAT_00153564 != 0)) &&
           ((DAT_0015352c <= _rl_last_c_pos && ((long)uVar17 <= (long)DAT_00153544)))) {
          _rl_last_c_pos = _rl_last_c_pos - DAT_0015352c;
          DAT_00153560 = 1;
        }
        if (_rl_last_c_pos == _rl_screenwidth) {
          lVar12 = ((long)(int)param_3 + 1) * 4;
          if ((*(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + lVar12) != 0) &&
             (pbVar14[(long)local_28 + -1] != 0x20)) {
            *(undefined4 *)(*(long *)(PTR_DAT_00152e30 + 0x18) + lVar12) = 0;
          }
        }
      }
      if (_rl_horizontal_scroll_mode == 0) {
        return;
      }
      if ((long)local_48 - (long)param_1 <= (long)local_30 - (long)param_2) {
        return;
      }
      _rl_move_cursor_relative((long)local_30 - (long)param_2,param_2);
    }
LAB_00129f3c:
    lVar12 = (long)local_48 - (long)param_1;
    uVar20 = (long)local_30 - (long)param_2;
    iVar4 = (int)lVar12 - (int)uVar20;
    if (1 < iVar8) goto LAB_00129f58;
LAB_0012a0f8:
    if (iVar4 == 0) {
      return;
    }
    if (iVar8 == 1) goto LAB_0012a104;
  }
  if ((rl_byte_oriented == 0) && (_rl_screenwidth <= _rl_last_c_pos)) {
    return;
  }
LAB_0012a104:
  if ((_rl_term_autowrap == 0) || (param_6 <= (int)param_3)) {
    _rl_clear_to_eol(iVar4);
  }
  else {
    FUN_00127348();
  }
  return;
}

