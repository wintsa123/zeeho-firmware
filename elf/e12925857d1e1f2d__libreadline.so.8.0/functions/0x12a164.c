// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、_rl_block_sigint 的调用。
// rea decompile_all
// name: rl_redisplay
// address: 0x12a164
// body: available
// range: 0x12a164-0x12b83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x001530bc : 0x0012b538 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void rl_redisplay(void)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  size_t sVar10;
  undefined8 uVar11;
  long lVar12;
  char *pcVar13;
  ushort **ppuVar14;
  __int32_t **pp_Var15;
  undefined *puVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  undefined2 *puVar23;
  char *__s;
  ulong uVar24;
  uint uVar25;
  uint local_48;
  int local_28;
  int local_1c;
  int local_18;
  wchar_t local_c;
  mbstate_t local_8;
  
  sVar9 = __ctype_get_mb_cur_max();
  if (_rl_echoing_p == 0) {
    return;
  }
  _rl_block_sigint();
  rl_readline_state = rl_readline_state | 0x1000000;
  if (rl_display_prompt == (char *)0x0) {
    rl_display_prompt = "";
  }
  if (DAT_00153518 == 0) {
    FUN_00127144();
    rl_on_new_line();
  }
  DAT_001535b0 = 0;
  DAT_001535b4 = 0xffffffff;
  DAT_001535b8 = DAT_00153548 - DAT_00153528;
  puVar23 = *(undefined2 **)PTR_DAT_00152e30;
  if (((_rl_mark_modified_lines == 0) || (lVar21 = current_history(), lVar21 == 0)) ||
     (rl_undo_list == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
    *puVar23 = 0x2a;
    DAT_001535b0 = 1;
  }
  pcVar5 = rl_display_prompt;
  pcVar13 = DAT_00153538;
  if (**(char **)PTR_DAT_00152e38 != **(char **)PTR_DAT_00152e30) {
    rl_display_fixed = 0;
  }
  lVar21 = (long)(int)uVar7;
  if ((rl_display_prompt == rl_prompt) || (DAT_00153520 != (char *)0x0)) {
    if ((DAT_00153538 != (char *)0x0) && (DAT_00153558 != 0)) {
      sVar10 = strlen(DAT_00153538);
      _rl_output_some_chars(pcVar13,sVar10 & 0xffffffff);
    }
    puVar16 = PTR_DAT_00152e38;
    if (0 < DAT_0015351c) {
      uVar25 = DAT_0015351c + uVar7 + 2;
      if (DAT_00152e20 <= (int)uVar25) {
        DAT_00152e20 = (DAT_0015351c + uVar7 + 0x402) - (uVar25 & 0x3ff);
        uVar11 = xrealloc(*(undefined8 *)PTR_DAT_00152e38,(long)DAT_00152e20);
        puVar4 = PTR_DAT_00152e30;
        *(undefined8 *)puVar16 = uVar11;
        puVar23 = (undefined2 *)xrealloc(*(undefined8 *)puVar4,(long)DAT_00152e20);
        *(undefined2 **)puVar4 = puVar23;
      }
      uVar7 = uVar7 + DAT_0015351c;
      strncpy((char *)((long)puVar23 + lVar21),DAT_00153520,(long)DAT_0015351c);
    }
    *(undefined1 *)((long)puVar23 + (long)(int)uVar7) = 0;
    DAT_0015352c = DAT_0015351c - DAT_00153548;
  }
  else {
    pcVar13 = strrchr(rl_display_prompt,10);
    if (pcVar13 == (char *)0x0) {
      __s = pcVar5;
    }
    else {
      __s = pcVar13 + 1;
      if ((DAT_00153558 != 0) &&
         ((_rl_output_some_chars(pcVar5,(long)__s - (long)pcVar5 & 0xffffffff),
          (int)((long)__s - (long)pcVar5) < 2 || (pcVar13[-1] != '\r')))) {
        FUN_00127308();
      }
    }
    sVar10 = strlen(__s);
    puVar16 = PTR_DAT_00152e38;
    iVar6 = (int)sVar10;
    uVar7 = uVar7 + iVar6;
    uVar25 = uVar7 + 2;
    DAT_00153528 = iVar6;
    if (DAT_00152e20 <= (int)uVar25) {
      uVar18 = uVar25 & 0x3ff;
      if (-1 < (int)-uVar25) {
        uVar18 = -(-uVar25 & 0x3ff);
      }
      DAT_00152e20 = (uVar7 + 0x402) - uVar18;
      uVar11 = xrealloc(*(undefined8 *)PTR_DAT_00152e38,(long)DAT_00152e20);
      puVar4 = PTR_DAT_00152e30;
      *(undefined8 *)puVar16 = uVar11;
      puVar23 = (undefined2 *)xrealloc(*(undefined8 *)puVar4,(long)DAT_00152e20);
      *(undefined2 **)puVar4 = puVar23;
    }
    strncpy((char *)((long)puVar23 + lVar21),__s,(long)iVar6);
    *(undefined1 *)((long)puVar23 + (long)(int)uVar7) = 0;
    DAT_0015352c = 0;
    DAT_00153540 = 0;
  }
  puVar16 = PTR_DAT_00152e30;
  local_18 = (int)sVar9;
  **(undefined4 **)(PTR_DAT_00152e30 + 8) = 0;
  uVar25 = DAT_00153528 + DAT_001535b0;
  memset(*(void **)(puVar16 + 0x18),0,(long)*(int *)(puVar16 + 0x14) << 2);
  lVar21 = DAT_00153530;
  if ((int)uVar25 < (int)_rl_screenwidth) {
    uVar22 = 0;
  }
  else {
    lVar12 = 4;
    uVar22 = 0;
    iVar6 = 0;
    while( true ) {
      iVar8 = *(int *)(lVar21 + lVar12);
      if (iVar8 == -1) break;
      uVar22 = (ulong)((int)uVar22 + 1);
      *(int *)(*(long *)(puVar16 + 8) + lVar12) = iVar8;
      lVar12 = lVar12 + 4;
      iVar6 = iVar8;
    }
    if (((local_18 < 2) || (rl_byte_oriented != 0)) || (DAT_001535b8 < 1)) {
      uVar25 = uVar25 - (int)uVar22 * _rl_screenwidth;
    }
    else {
      iVar6 = FUN_001273a8(DAT_00153520,iVar6,DAT_0015351c,1);
      uVar25 = iVar6 - (DAT_0015352c - DAT_00153540);
    }
  }
  DAT_0015355c = (int)uVar22;
  if ((local_18 < 2) || (rl_byte_oriented != 0)) {
LAB_0012a444:
    sVar9 = 1;
  }
  else {
    local_8.__count = 0;
    local_8.__value.__wch = 0;
    if ((_rl_utf8locale != 0) && (-1 < (char)*rl_line_buffer)) {
      local_c = (uint)*rl_line_buffer;
      goto LAB_0012a444;
    }
    sVar9 = mbrtowc(&local_c,(char *)rl_line_buffer,(long)rl_end,&local_8);
  }
  iVar8 = 0;
  iVar6 = 0;
  local_1c = 0;
LAB_0012a5d0:
  lVar21 = (long)(int)uVar7;
  iVar20 = (int)uVar22;
  if (iVar6 < rl_end) {
    uVar19 = (ulong)iVar6;
    bVar2 = rl_line_buffer[iVar6];
    if ((1 < local_18) && (rl_byte_oriented == 0)) {
      if (sVar9 < 0xfffffffffffffffe) {
        if (sVar9 == 0) goto LAB_0012a5e8;
        local_28 = FUN_001272c4(local_c);
        if (local_28 < 0) {
          local_28 = 1;
        }
      }
      else {
        sVar9 = 1;
        local_28 = 1;
        local_8.__count = 0;
        local_8.__value.__wch = 0;
      }
    }
    puVar16 = PTR_DAT_00152e38;
    local_48 = (uint)bVar2;
    if (DAT_00152e20 <= (int)(uVar7 + 8)) {
      DAT_00152e20 = DAT_00152e20 << 1;
      uVar11 = xrealloc(*(undefined8 *)PTR_DAT_00152e38,(long)DAT_00152e20);
      *(undefined8 *)puVar16 = uVar11;
      puVar16 = PTR_DAT_00152e30;
      uVar11 = xrealloc(*(undefined8 *)PTR_DAT_00152e30,(long)DAT_00152e20);
      *(undefined8 *)puVar16 = uVar11;
      puVar23 = *(undefined2 **)PTR_DAT_00152e30;
    }
    puVar16 = PTR_DAT_00152e30;
    if (rl_point == iVar6) {
      DAT_001535b4 = uVar7;
      local_1c = iVar20;
    }
    if ((local_48 - 0x80 < 0x80) && (_rl_output_meta_chars == 0)) {
      sprintf((char *)((long)puVar23 + lVar21),"\\%o");
      puVar16 = PTR_DAT_00152e30;
      uVar18 = uVar25 + 4;
      if ((int)_rl_screenwidth <= (int)uVar18) {
        iVar17 = _rl_screenwidth - uVar25;
        uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
        if ((int)(uVar25 - 2) <= iVar20) {
          puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
          *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
          uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                    (ulong)(uVar25 << 1) << 2);
          *(undefined8 *)(puVar16 + 8) = uVar11;
        }
        puVar16 = PTR_DAT_00152e30;
        uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x14);
        if ((int)(uVar25 - 2) <= iVar20) {
          puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 0x18);
          *(uint *)(PTR_DAT_00152e30 + 0x14) = uVar25 << 1;
          uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                    (ulong)(uVar25 << 1) << 2);
          *(undefined8 *)(puVar16 + 0x18) = uVar11;
        }
        uVar22 = (ulong)(iVar20 + 1U);
        uVar19 = -(ulong)(iVar20 + 1U >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
        uVar18 = 4 - iVar17;
        lVar21 = *(long *)(PTR_DAT_00152e30 + 0x18);
        *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7 + iVar17;
        *(int *)(lVar21 + uVar19) = iVar8;
      }
      uVar7 = uVar7 + 4;
      uVar25 = uVar18;
LAB_0012aa74:
      if (1 < local_18) goto LAB_0012ad38;
    }
    else {
      if (local_48 == 9) {
        uVar18 = uVar25 & 7;
        if (-1 < (int)-uVar25) {
          uVar18 = -(-uVar25 & 7);
        }
        iVar17 = (uVar7 + 8) - uVar18;
        uVar18 = uVar25 + (iVar17 - uVar7);
        if ((int)uVar18 < (int)_rl_screenwidth) {
          while( true ) {
            uVar7 = (uint)lVar21;
            uVar25 = uVar18;
            if (iVar17 <= (int)uVar7) break;
            *(undefined1 *)((long)puVar23 + lVar21) = 0x20;
            lVar21 = lVar21 + 1;
          }
        }
        else {
          iVar3 = _rl_screenwidth - uVar25;
          uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
          if ((int)(uVar25 - 2) <= iVar20) {
            puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
            *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
            uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                      (ulong)(uVar25 << 1) << 2);
            *(undefined8 *)(puVar16 + 8) = uVar11;
          }
          puVar16 = PTR_DAT_00152e30;
          uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x14);
          if ((int)(uVar25 - 2) <= iVar20) {
            puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 0x18);
            *(uint *)(PTR_DAT_00152e30 + 0x14) = uVar25 << 1;
            uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                      (ulong)(uVar25 << 1) << 2);
            *(undefined8 *)(puVar16 + 0x18) = uVar11;
          }
          uVar22 = (ulong)(iVar20 + 1U);
          uVar19 = -(ulong)(iVar20 + 1U >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          lVar12 = *(long *)(PTR_DAT_00152e30 + 0x18);
          *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7 + iVar3;
          *(int *)(lVar12 + uVar19) = iVar8;
          uVar25 = (iVar17 - uVar7) - iVar3;
          for (; uVar7 = (uint)lVar21, (int)uVar7 < iVar17; lVar21 = lVar21 + 1) {
            *(undefined1 *)((long)puVar23 + lVar21) = 0x20;
          }
        }
        goto LAB_0012aa74;
      }
      if (local_48 == 10) {
        if (((_rl_horizontal_scroll_mode != 0) || (_rl_term_up == (char *)0x0)) ||
           (*_rl_term_up == '\0')) goto LAB_0012aca4;
        uVar7 = uVar7 + 1;
        *(undefined1 *)((long)puVar23 + lVar21) = 0;
        uVar25 = *(uint *)(puVar16 + 0x10);
        if ((int)(uVar25 - 2) <= iVar20) {
          *(uint *)(puVar16 + 0x10) = uVar25 << 1;
          uVar11 = xrealloc(*(undefined8 *)(puVar16 + 8),
                            -(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                            (ulong)(uVar25 << 1) << 2);
          *(undefined8 *)(puVar16 + 8) = uVar11;
        }
        puVar16 = PTR_DAT_00152e30;
        uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x14);
        if ((int)(uVar25 - 2) <= iVar20) {
          puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 0x18);
          *(uint *)(PTR_DAT_00152e30 + 0x14) = uVar25 << 1;
          uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                    (ulong)(uVar25 << 1) << 2);
          *(undefined8 *)(puVar16 + 0x18) = uVar11;
        }
        uVar22 = (ulong)(iVar20 + 1U);
        uVar19 = -(ulong)(iVar20 + 1U >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
        lVar21 = *(long *)(PTR_DAT_00152e30 + 0x18);
        *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7;
        *(int *)(lVar21 + uVar19) = iVar8;
        uVar25 = 0;
        goto LAB_0012aa74;
      }
      if (bVar2 < 0x20) {
LAB_0012aca4:
        if ((char)bVar2 < '\0') goto LAB_0012aca8;
LAB_0012ad98:
        iVar17 = uVar7 + 1;
        *(undefined1 *)((long)puVar23 + lVar21) = 0x5e;
        puVar16 = PTR_DAT_00152e30;
        uVar25 = uVar25 + 1;
        if ((int)_rl_screenwidth <= (int)uVar25) {
          uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
          if ((int)(uVar25 - 2) <= iVar20) {
            puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
            *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
            uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                      (ulong)(uVar25 << 1) << 2);
            *(undefined8 *)(puVar16 + 8) = uVar11;
          }
          puVar16 = PTR_DAT_00152e30;
          uVar25 = iVar20 + 1;
          uVar22 = (ulong)uVar25;
          uVar19 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7 + 1;
          uVar18 = *(uint *)(puVar16 + 0x14);
          if ((int)(uVar18 - 2) <= (int)uVar25) {
            *(uint *)(puVar16 + 0x14) = uVar18 << 1;
            uVar11 = xrealloc(*(undefined8 *)(puVar16 + 0x18),
                              -(ulong)((uVar18 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar18 << 1) << 2);
            *(undefined8 *)(puVar16 + 0x18) = uVar11;
          }
          *(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + uVar19) = iVar8;
          uVar25 = 0;
        }
        if ((bVar2 < 0x20) && (-1 < (char)bVar2)) {
          local_48 = local_48 | 0x40;
          ppuVar14 = __ctype_b_loc();
          if (((*ppuVar14)[local_48] >> 9 & 1) != 0) {
            pp_Var15 = __ctype_toupper_loc();
            local_48 = (*pp_Var15)[local_48] & 0xff;
          }
        }
        else {
          local_48 = 0x3f;
        }
        uVar7 = uVar7 + 2;
        *(char *)((long)puVar23 + (long)iVar17) = (char)local_48;
LAB_0012aeb4:
        puVar16 = PTR_DAT_00152e30;
        uVar25 = uVar25 + 1;
        if ((int)_rl_screenwidth <= (int)uVar25) {
          uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
          if ((int)(uVar25 - 2) <= (int)uVar22) {
            puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
            *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
            uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                      (ulong)(uVar25 << 1) << 2);
            *(undefined8 *)(puVar16 + 8) = uVar11;
          }
          puVar16 = PTR_DAT_00152e30;
          uVar25 = (int)uVar22 + 1;
          uVar22 = (ulong)uVar25;
          uVar19 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7;
          uVar18 = *(uint *)(puVar16 + 0x14);
          if ((int)(uVar18 - 2) <= (int)uVar25) {
            *(uint *)(puVar16 + 0x14) = uVar18 << 1;
            uVar11 = xrealloc(*(undefined8 *)(puVar16 + 0x18),
                              -(ulong)((uVar18 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar18 << 1) << 2);
            *(undefined8 *)(puVar16 + 0x18) = uVar11;
          }
          uVar25 = 0;
          *(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + uVar19) = iVar8;
        }
        goto LAB_0012aa74;
      }
      if (local_48 == 0x7f) goto LAB_0012ad98;
LAB_0012aca8:
      if ((local_18 < 2) || (rl_byte_oriented != 0)) {
        uVar7 = uVar7 + 1;
        *(byte *)((long)puVar23 + lVar21) = bVar2;
        goto LAB_0012aeb4;
      }
      iVar8 = 0;
      uVar18 = uVar25;
      if ((int)_rl_screenwidth < (int)(uVar25 + local_28)) {
        while (uVar7 = (uint)lVar21, (int)(iVar8 + uVar25) < (int)_rl_screenwidth) {
          *(undefined1 *)((long)puVar23 + lVar21) = 0x20;
          puVar16 = PTR_DAT_00152e30;
          uVar18 = uVar18 + 1;
          iVar8 = iVar8 + 1;
          if ((int)_rl_screenwidth <= (int)uVar18) {
            uVar18 = *(uint *)(PTR_DAT_00152e30 + 0x10);
            if ((int)(uVar18 - 2) <= (int)uVar22) {
              puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
              *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar18 << 1;
              uVar11 = xrealloc(*puVar1,-(ulong)((uVar18 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000
                                        | (ulong)(uVar18 << 1) << 2);
              *(undefined8 *)(puVar16 + 8) = uVar11;
            }
            puVar16 = PTR_DAT_00152e30;
            uVar18 = (int)uVar22 + 1;
            uVar22 = (ulong)uVar18;
            uVar24 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
            *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar24) = uVar7 + 1;
            uVar7 = *(uint *)(puVar16 + 0x14);
            if ((int)(uVar7 - 2) <= (int)uVar18) {
              *(uint *)(puVar16 + 0x14) = uVar7 << 1;
              uVar11 = xrealloc(*(undefined8 *)(puVar16 + 0x18),
                                -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar7 << 1) << 2);
              *(undefined8 *)(puVar16 + 0x18) = uVar11;
            }
            *(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + uVar24) = iVar8;
            uVar18 = 0;
          }
          lVar21 = lVar21 + 1;
        }
      }
      if (iVar6 == rl_point) {
        local_1c = (int)uVar22;
        DAT_001535b4 = uVar7;
      }
      lVar21 = (long)(int)uVar7 - uVar19;
      uVar24 = uVar19 + sVar9;
      for (; uVar19 < uVar24; uVar19 = uVar19 + 1) {
        uVar7 = uVar7 + 1;
        *(byte *)((long)puVar23 + uVar19 + lVar21) = rl_line_buffer[uVar19];
      }
      uVar25 = uVar18;
      for (iVar20 = 0; puVar16 = PTR_DAT_00152e30, local_28 != iVar20; iVar20 = iVar20 + 1) {
        uVar25 = uVar25 + 1;
        if ((int)_rl_screenwidth <= (int)uVar25) {
          uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
          if ((int)(uVar25 - 2) <= (int)uVar22) {
            puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
            *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
            uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                      (ulong)(uVar25 << 1) << 2);
            *(undefined8 *)(puVar16 + 8) = uVar11;
          }
          puVar16 = PTR_DAT_00152e30;
          uVar25 = (int)uVar22 + 1;
          uVar22 = (ulong)uVar25;
          uVar19 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + uVar19) = uVar7;
          uVar18 = *(uint *)(puVar16 + 0x14);
          if ((int)(uVar18 - 2) <= (int)uVar25) {
            *(uint *)(puVar16 + 0x14) = uVar18 << 1;
            uVar11 = xrealloc(*(undefined8 *)(puVar16 + 0x18),
                              -(ulong)((uVar18 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar18 << 1) << 2);
            *(undefined8 *)(puVar16 + 0x18) = uVar11;
          }
          uVar25 = 0;
          *(int *)(*(long *)(PTR_DAT_00152e30 + 0x18) + uVar19) = iVar8;
        }
      }
LAB_0012ad38:
      if (rl_byte_oriented == 0) {
        iVar6 = iVar6 + (int)sVar9;
        if ((_rl_utf8locale == 0) || ((char)rl_line_buffer[iVar6] < '\0')) {
          sVar9 = mbrtowc(&local_c,(char *)(rl_line_buffer + iVar6),(long)(rl_end - iVar6),&local_8)
          ;
        }
        else {
          sVar9 = 1;
          local_8.__count = 0;
          local_8.__value.__wch = 0;
          local_c = (uint)rl_line_buffer[iVar6];
        }
        goto LAB_0012a5d0;
      }
    }
    iVar6 = iVar6 + 1;
    goto LAB_0012a5d0;
  }
LAB_0012a5e8:
  *(undefined1 *)((long)puVar23 + lVar21) = 0;
  puVar16 = PTR_DAT_00152e30;
  if ((int)DAT_001535b4 < 0) {
    DAT_001535b4 = uVar7;
    local_1c = iVar20;
  }
  uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x10);
  DAT_00153568 = iVar20;
  if ((int)(uVar25 - 2) <= iVar20) {
    puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 8);
    *(uint *)(PTR_DAT_00152e30 + 0x10) = uVar25 << 1;
    uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar25 << 1) << 2);
    *(undefined8 *)(puVar16 + 8) = uVar11;
  }
  puVar16 = PTR_DAT_00152e30;
  uVar25 = *(uint *)(PTR_DAT_00152e30 + 0x14);
  if ((int)(uVar25 - 2) <= iVar20) {
    puVar1 = (undefined8 *)(PTR_DAT_00152e30 + 0x18);
    *(uint *)(PTR_DAT_00152e30 + 0x14) = uVar25 << 1;
    uVar11 = xrealloc(*puVar1,-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar25 << 1) << 2);
    *(undefined8 *)(puVar16 + 0x18) = uVar11;
  }
  puVar16 = PTR_DAT_00152e30;
  lVar21 = ((long)iVar20 + 1) * 4;
  *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + lVar21) = uVar7;
  *(int *)(*(long *)(puVar16 + 0x18) + lVar21) = iVar8;
  iVar6 = DAT_00153550;
  DAT_00153564 = 1;
  if (((_rl_horizontal_scroll_mode != 0) || (_rl_term_up == (char *)0x0)) || (*_rl_term_up == '\0'))
  {
    _rl_last_v_pos = 0;
    iVar17 = (int)_rl_screenwidth / 3;
    iVar8 = DAT_0015352c + DAT_00153548;
    iVar20 = DAT_0015352c;
    if (DAT_00153550 != 0) {
      iVar20 = DAT_00153550;
    }
    if ((int)(DAT_001535b4 - iVar20) < (int)(_rl_screenwidth - 1)) {
      if ((int)(DAT_001535b4 - DAT_0015352c) < (int)(_rl_screenwidth - 2)) goto LAB_0012b7e4;
      if ((int)(DAT_001535b4 - iVar20) < 1) {
        iVar20 = 0;
        if (iVar17 != 0) {
          iVar20 = (int)(DAT_001535b4 - 1) / iVar17;
        }
        iVar20 = iVar20 * iVar17;
        goto LAB_0012b5d8;
      }
      iVar20 = DAT_00153550;
    }
    else {
      iVar20 = DAT_001535b4 + iVar17 * -2;
      if (iVar20 < 0) {
LAB_0012b7e4:
        iVar20 = 0;
      }
      else {
LAB_0012b5d8:
        if (DAT_0015352c != 0) {
          if (0 < iVar20 && iVar20 < iVar8) {
            iVar20 = iVar8;
          }
        }
      }
    }
    DAT_00153564 = (uint)(iVar20 < iVar8);
    if (iVar20 < 1) {
      iVar8 = DAT_0015352c;
      if (iVar20 != 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0;
      *(undefined1 *)((long)puVar23 + (long)iVar20) = 0x3c;
    }
    iVar17 = iVar20 + iVar8 + _rl_screenwidth;
    if (0 < iVar17 && iVar17 < (int)uVar7) {
      *(undefined1 *)((long)puVar23 + (long)iVar17 + -1) = 0x3e;
    }
    uVar25 = _rl_last_c_pos;
    if (((rl_display_fixed == 0) || (DAT_00153558 != 0)) || (iVar6 != iVar20)) {
      DAT_00153558 = 0;
      DAT_00153560 = 0;
      FUN_00128be8(*(long *)PTR_DAT_00152e38 + (long)iVar6,*(long *)puVar16 + (long)iVar20,0,
                   _rl_screenwidth + DAT_00153554,_rl_screenwidth + iVar8,0);
      if (((1 < local_18) && (rl_byte_oriented == 0)) &&
         ((DAT_00153564 != 0 &&
          ((((DAT_00153560 == 0 && (uVar25 != _rl_last_c_pos)) &&
            (DAT_0015352c < (int)_rl_last_c_pos)) && ((int)uVar25 < DAT_00153544)))))) {
        _rl_last_c_pos = _rl_last_c_pos - DAT_00153540;
      }
      if (iVar20 == 0) {
        iVar6 = DAT_0015352c;
      }
      else {
        iVar6 = 0;
      }
      if (((DAT_00153554 < iVar6) && (uVar7 == _rl_last_c_pos)) &&
         ((DAT_00153564 != 0 && ((int)(uVar7 - iVar6) < (int)DAT_001535bc)))) {
        _rl_clear_to_eol(_rl_screenwidth - (uVar7 - iVar6));
      }
      if (iVar20 == 0) {
        iVar6 = DAT_0015352c;
      }
      else {
        iVar6 = 0;
      }
      DAT_001535bc = (uVar7 - iVar20) - iVar6;
      if ((int)_rl_screenwidth < (int)DAT_001535bc) {
        DAT_001535bc = _rl_screenwidth;
      }
      _rl_move_cursor_relative(DAT_001535b4 - iVar20,*(long *)PTR_DAT_00152e30 + (long)iVar20);
      DAT_00153550 = iVar20;
    }
    goto LAB_0012b504;
  }
  if ((rl_display_fixed != 0) && (DAT_00153558 == 0)) goto LAB_0012b504;
  DAT_00153558 = 0;
  if (_rl_screenchars <= (int)uVar7) {
    if ((local_18 < 2) || (rl_byte_oriented != 0)) {
      uVar7 = _rl_screenchars - 1;
    }
    else {
      uVar7 = _rl_find_prev_mbchar(puVar23,_rl_screenchars,0);
    }
  }
  uVar19 = 0;
  do {
    uVar25 = _rl_last_c_pos;
    uVar24 = uVar19 & 0xffffffff;
    lVar12 = uVar19 * 4;
    DAT_00153560 = 0;
    iVar6 = (int)uVar19;
    if (_rl_vis_botlin < iVar6) {
      puVar16 = &DAT_0013ac33;
    }
    else {
      puVar16 = (undefined *)
                (*(long *)PTR_DAT_00152e38 +
                (long)*(int *)(*(long *)(PTR_DAT_00152e38 + 8) + lVar12));
    }
    uVar19 = uVar19 + 1;
    iVar8 = *(int *)(*(long *)(PTR_DAT_00152e30 + 8) + lVar12);
    if (_rl_vis_botlin < iVar6) {
      iVar17 = 0;
    }
    else {
      iVar17 = *(int *)(*(long *)(PTR_DAT_00152e38 + 8) + lVar12 + 4) -
               *(int *)(*(long *)(PTR_DAT_00152e38 + 8) + lVar12);
    }
    FUN_00128be8(puVar16,*(long *)PTR_DAT_00152e30 + (long)iVar8,uVar24,iVar17,
                 *(int *)(*(long *)(PTR_DAT_00152e30 + 8) + lVar12 + 4) - iVar8,uVar22);
    if ((((iVar6 == 0 && 1 < local_18) && (rl_byte_oriented == 0)) && (DAT_00153560 == 0)) &&
       (((_rl_last_c_pos != uVar25 && (DAT_0015352c < (int)_rl_last_c_pos)) &&
        ((int)uVar25 < DAT_00153544)))) {
      _rl_last_c_pos = _rl_last_c_pos - DAT_00153540;
    }
    else if (((DAT_00153560 == 0) && (DAT_0015355c == iVar6)) &&
            ((((int)_rl_screenwidth < DAT_00153528 &&
              (((1 < local_18 && (rl_byte_oriented == 0)) && (_rl_last_c_pos != uVar25)))) &&
             ((int)((DAT_00153544 - _rl_screenwidth) - DAT_00153540) < (int)_rl_last_c_pos)))) {
      _rl_last_c_pos = _rl_last_c_pos - (DAT_0015352c - DAT_00153540);
    }
    if (iVar20 == 0 && iVar6 == 0) {
      if (((uVar7 == _rl_last_c_pos) && (DAT_00153554 < DAT_0015352c)) &&
         ((int)uVar7 < (int)DAT_001535bc)) {
        if ((local_18 < 2) || (uVar25 = _rl_screenwidth, rl_byte_oriented != 0)) {
          uVar25 = _rl_screenwidth + DAT_0015352c;
        }
        if (uVar25 != uVar7) {
          _rl_clear_to_eol();
        }
      }
LAB_0012a8a8:
      DAT_001535bc = uVar7 - DAT_0015352c;
    }
    else if (iVar6 == 0) {
      if (iVar20 == 0) goto LAB_0012a8a8;
      DAT_001535bc = *(uint *)(*(long *)(PTR_DAT_00152e30 + 8) + 4);
    }
  } while ((int)uVar19 <= iVar20);
  iVar6 = iVar20;
  if (iVar20 < _rl_vis_botlin) {
    while (iVar6 = iVar6 + 1, iVar6 <= _rl_vis_botlin) {
      pcVar13 = (char *)(*(long *)PTR_DAT_00152e38 +
                        (long)*(int *)(*(long *)(PTR_DAT_00152e38 + 8) + lVar21));
      _rl_move_vert(iVar6);
      _rl_move_cursor_relative(0,pcVar13);
      if (iVar6 == _rl_vis_botlin) {
        sVar9 = strlen(pcVar13);
      }
      else {
        sVar9 = (size_t)_rl_screenwidth;
      }
      _rl_clear_to_eol(sVar9);
      lVar21 = lVar21 + 4;
    }
  }
  _rl_vis_botlin = iVar20;
  if ((_rl_last_v_pos == local_1c) ||
     ((_rl_move_vert(local_1c), local_18 != 1 && (rl_byte_oriented == 0)))) {
    if (local_1c == 0) goto LAB_0012b2f4;
LAB_0012b3f8:
    iVar6 = *(int *)(*(long *)(PTR_DAT_00152e30 + 8) + (long)local_1c * 4);
    uVar7 = DAT_001535b4 - iVar6;
    if ((DAT_0015352c != 0) && (local_1c == 0)) goto LAB_0012b420;
LAB_0012b4e8:
    if (local_18 < 2) goto LAB_0012b4f4;
LAB_0012b47c:
    if (rl_byte_oriented != 0) goto LAB_0012b4f4;
  }
  else {
    if (local_1c != 0) goto LAB_0012b3f8;
    if (DAT_0015352c != 0) {
      _rl_last_c_pos = _rl_last_c_pos + DAT_0015352c;
    }
LAB_0012b2f4:
    iVar6 = DAT_00153548;
    iVar8 = DAT_0015352c;
    if (DAT_0015352c < 1) goto LAB_0012b3f8;
    if (0 < (int)_rl_last_c_pos) {
      sVar9 = __ctype_get_mb_cur_max();
      if ((sVar9 < 2) || (rl_byte_oriented != 0)) {
        iVar20 = DAT_00153544 + 1;
      }
      else {
        iVar20 = DAT_00153528;
      }
      if (((int)_rl_last_c_pos < iVar20) && (DAT_00153520 != (char *)0x0)) {
        if (_rl_term_cr != 0) {
          tputs(_rl_term_cr,1,_rl_output_character_function);
        }
        if (DAT_001535b0 != 0) {
          _rl_output_some_chars(&DAT_0013ad4b,1);
        }
        iVar6 = iVar6 + iVar8;
        _rl_output_some_chars(DAT_00153520,iVar6);
        iVar20 = DAT_001535b0;
        iVar8 = DAT_0015352c;
        if ((local_18 < 2) || (rl_byte_oriented != 0)) {
          _rl_last_c_pos = DAT_001535b0 + iVar6;
        }
        else {
          iVar6 = FUN_001273a8(DAT_00153520,0,iVar6,1);
          _rl_last_c_pos = (iVar6 - iVar8) + iVar20;
        }
        goto LAB_0012b3f8;
      }
    }
    iVar6 = **(int **)(PTR_DAT_00152e30 + 8);
    uVar7 = DAT_001535b4 - iVar6;
LAB_0012b420:
    if ((int)_rl_last_c_pos <= (int)uVar7) goto LAB_0012b4e8;
    if (1 < local_18) {
      if (rl_byte_oriented == 0) {
        iVar8 = FUN_001273a8(*(long *)PTR_DAT_00152e38 + (long)iVar6,0,uVar7,1);
        uVar25 = iVar8 - DAT_00153554;
        if (-1 < iVar8 - DAT_00153554) goto LAB_0012b4cc;
      }
      else if (-1 < (int)uVar7) goto LAB_0012b4c8;
      goto LAB_0012b47c;
    }
    if (-1 < (int)uVar7) {
LAB_0012b4c8:
      uVar25 = uVar7;
LAB_0012b4cc:
      if ((int)uVar25 < (int)_rl_last_c_pos) {
        _rl_backspace(_rl_last_c_pos - uVar25);
        _rl_last_c_pos = uVar25;
      }
      goto LAB_0012b4e8;
    }
LAB_0012b4f4:
    if (_rl_last_c_pos == uVar7) goto LAB_0012b504;
  }
  _rl_move_cursor_relative(uVar7,*(long *)PTR_DAT_00152e30 + (long)iVar6);
LAB_0012b504:
  fflush(rl_outstream);
  puVar16 = PTR_DAT_00152e38;
  PTR_DAT_00152e38 = PTR_DAT_00152e30;
  PTR_DAT_00152e30 = puVar16;
  rl_display_fixed = 0;
  if ((_rl_horizontal_scroll_mode == 0) || (DAT_00153550 == 0)) {
    DAT_00153554 = DAT_0015352c;
  }
  else {
    DAT_00153554 = 0;
  }
  rl_readline_state = rl_readline_state & 0xfffffffffeffffff;
  _rl_release_sigint();
  return;
}

