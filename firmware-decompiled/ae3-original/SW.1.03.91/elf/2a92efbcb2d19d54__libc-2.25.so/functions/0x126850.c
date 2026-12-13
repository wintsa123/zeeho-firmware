// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00126850
// address: 0x126850
// body: available
// range: 0x126850-0x12705b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126f4c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126f6c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126f8c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126fac to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126ff8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127018 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127038 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127058 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to c
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00126850(long param_1,ulong *param_2,ulong *param_3,uint *param_4,ulong *param_5,
                long *param_6,int param_7,int param_8)

{
  ushort *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  ulong *puVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  ushort *puVar15;
  uint uVar16;
  ushort *puVar17;
  ulong uVar18;
  code *pcVar19;
  long *plVar20;
  ushort *puVar21;
  undefined1 *puVar22;
  undefined1 local_20 [2];
  undefined1 auStack_1e [2];
  uint uStack_1c;
  long local_18;
  uint *local_10;
  ushort *local_8;
  
  uVar16 = (uint)param_2[2];
  pcVar19 = (code *)0x0;
  if (((uVar16 & 1) == 0) && (pcVar19 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar19 = (code *)((ulong)pcVar19 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_internal_ucs2reverse");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar19);
      iVar7 = (*pcVar19)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar7;
    }
    return 0;
  }
  puVar12 = (uint *)*param_3;
  puVar5 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar5 = param_5;
  }
  puVar15 = (ushort *)*puVar5;
  plVar20 = &local_18;
  local_18 = 0;
  puVar21 = (ushort *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar20 = (long *)0x0;
  }
  if (param_8 == 0) goto LAB_00126900;
  puVar14 = (uint *)param_2[4];
  uVar13 = *puVar14;
  uVar11 = uVar13 & 7;
  if (uVar11 == 0) goto LAB_00126900;
  if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                  "__gconv_transform_internal_ucs2reverse");
  }
  local_8 = puVar15;
  if (4 < uVar11) {
    local_10 = puVar12;
                    /* WARNING: Subroutine does not return */
    __assert_fail("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                  "internal_ucs2reverse_loop_single");
  }
  uVar18 = (ulong)uVar11;
  uVar8 = 0;
  if (uVar11 == 0) {
    lVar9 = 4;
    uVar18 = 0;
  }
  else {
    do {
      local_20[uVar8] = *(undefined1 *)((long)puVar14 + uVar8 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar18);
    lVar9 = 4 - uVar18;
  }
  if (param_4 < (uint *)((long)puVar12 + lVar9)) {
    *param_3 = (ulong)param_4;
    if (puVar12 < param_4) {
      lVar9 = (long)puVar14 + uVar18;
      do {
        puVar14 = (uint *)((long)puVar12 + 1);
        *(char *)(lVar9 + 4) = (char)*puVar12;
        puVar12 = puVar14;
        lVar9 = lVar9 + 1;
      } while (param_4 != puVar14);
    }
    return 7;
  }
  if (puVar21 < puVar15 + 1) {
    return 5;
  }
  puVar10 = puVar12;
  do {
    uVar8 = uVar18;
    puVar2 = (uint *)((long)puVar10 + 1);
    uVar18 = uVar8 + 1;
    puVar4 = (uint *)((long)local_20 + uVar18);
    local_20[uVar8] = (char)*puVar10;
    puVar10 = puVar2;
  } while ((3 >= uVar18 && puVar2 <= param_4) && (3 < uVar18 || param_4 != puVar2));
  local_10 = (uint *)local_20;
  if (_local_20 < 0x10000) {
    if (_local_20 - 0xd800 < 0x800) {
      if (plVar20 == (long *)0x0) {
        return 6;
      }
      if ((uVar16 >> 1 & 1) == 0) {
        return 6;
      }
      puVar12 = &uStack_1c;
      local_10 = puVar12;
      *plVar20 = *plVar20 + 1;
    }
    else {
      puVar12 = &uStack_1c;
      *puVar15 = (ushort)(_local_20 >> 8) & 0xff | (ushort)((_local_20 & 0xff00ff) << 8);
      local_10 = puVar12;
      local_8 = puVar15 + 1;
    }
  }
  else if (_local_20 >> 7 == 0x1c00) {
    puVar12 = &uStack_1c;
    local_10 = puVar12;
  }
  else {
    if (plVar20 == (long *)0x0) {
      return 6;
    }
    if ((uVar16 >> 3 & 1) == 0) {
      if ((uVar16 >> 1 & 1) == 0) {
        return 6;
      }
LAB_00126df0:
      puVar12 = local_10 + 1;
      local_10 = puVar12;
      *plVar20 = *plVar20 + 1;
LAB_00126e04:
      if (puVar12 == (uint *)local_20) {
        return 6;
      }
    }
    else {
      iVar7 = __gconv_transliterate(param_1,param_2,puVar12,&local_10,puVar4,&local_8,plVar20);
      puVar12 = local_10;
      if (iVar7 == 6) {
        if ((uVar16 >> 1 & 1) != 0) goto LAB_00126df0;
        goto LAB_00126e04;
      }
      if (local_10 == (uint *)local_20) {
        if (iVar7 == 7) {
          if (puVar4 == &uStack_1c) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend != &bytebuf[MAX_NEEDED_INPUT]","../iconv/loop.c",0x1d0,
                          "internal_ucs2reverse_loop_single");
          }
          uVar16 = *puVar14 & 0xfffffff8;
          *param_3 = *param_3 + (uVar18 - ((ulong)*puVar14 & 7));
          if ((long)uVar18 <= (long)(int)uVar16) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                          "internal_ucs2reverse_loop_single");
          }
          if (4 < uVar18) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                          "internal_ucs2reverse_loop_single");
          }
          *puVar14 = uVar16 | (uint)uVar18;
          if (puVar4 <= local_20) {
            return 7;
          }
          puVar12 = puVar14 + 1;
          puVar22 = local_20 + 1;
          do {
            puVar3 = puVar22 + 1;
            *(undefined1 *)puVar12 = puVar22[-1];
            puVar12 = (uint *)((long)puVar12 + 1);
            puVar22 = puVar3;
          } while (puVar3 != auStack_1e + uVar8);
          return 7;
        }
        if (iVar7 != 0) {
          return iVar7;
        }
        uVar16 = (uint)param_2[2];
        puVar12 = (uint *)*param_3;
        goto LAB_00126900;
      }
    }
    uVar13 = *puVar14;
    uVar11 = uVar13 & 7;
  }
  lVar9 = (long)puVar12 - (long)local_20;
  if (lVar9 <= (long)(ulong)uVar11) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                  "internal_ucs2reverse_loop_single");
  }
  uVar16 = (uint)param_2[2];
  puVar12 = (uint *)(*param_3 + (lVar9 - (ulong)uVar11));
  *param_3 = (ulong)puVar12;
  *puVar14 = uVar13 & 0xfffffff8;
  puVar15 = local_8;
LAB_00126900:
  do {
    uVar16 = uVar16 & 2;
    iVar7 = 4;
    local_10 = puVar12;
    local_8 = puVar15;
    puVar17 = puVar15;
    puVar14 = local_10;
joined_r0x00126928:
    do {
      local_10 = puVar12;
      puVar10 = local_10;
      if (param_4 == local_10) break;
      puVar12 = local_10 + 1;
      if (param_4 < puVar12) {
        *param_3 = (ulong)local_10;
        iVar7 = 7;
        local_10 = puVar14;
        goto joined_r0x001269f8;
      }
      puVar1 = puVar17 + 1;
      if (puVar21 < puVar1) {
        iVar7 = 5;
        break;
      }
      uVar11 = *local_10;
      if (uVar11 < 0x10000) {
        if (0x7ff < uVar11 - 0xd800) {
          *puVar17 = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
          local_10 = puVar12;
          local_8 = puVar1;
          puVar17 = puVar1;
          puVar14 = local_10;
          goto joined_r0x00126928;
        }
        if (plVar20 != (long *)0x0) {
          if (uVar16 != 0) {
            local_10 = puVar12;
            *plVar20 = *plVar20 + 1;
            puVar14 = local_10;
            goto joined_r0x00126928;
          }
        }
LAB_00126a54:
        local_10 = puVar14;
        iVar7 = 6;
        puVar14 = local_10;
        break;
      }
      if (uVar11 >> 7 == 0x1c00) {
        local_10 = puVar12;
        puVar14 = local_10;
        goto joined_r0x00126928;
      }
      if (plVar20 == (long *)0x0) goto LAB_00126a54;
      if (((uint)param_2[2] >> 3 & 1) == 0) {
        if (uVar16 == 0) goto LAB_00126a54;
LAB_00126b88:
        puVar12 = local_10 + 1;
        iVar7 = 6;
        local_10 = puVar12;
        *plVar20 = *plVar20 + 1;
        puVar14 = local_10;
        goto joined_r0x00126928;
      }
      local_10 = puVar14;
      iVar7 = __gconv_transliterate(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar20);
      puVar10 = local_10;
      puVar17 = local_8;
      puVar14 = local_10;
      if (iVar7 == 6) {
        if (uVar16 != 0) goto LAB_00126b88;
        goto LAB_00126a54;
      }
      puVar12 = local_10;
    } while (iVar7 != 5);
    local_10 = puVar14;
    *param_3 = (ulong)puVar10;
joined_r0x001269f8:
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)puVar17;
      return iVar7;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) {
      lVar9 = *param_6;
      *param_2 = (ulong)puVar17;
      *param_6 = lVar9 + local_18;
LAB_00126bbc:
      if (param_8 == 0 || iVar7 != 7) {
        return iVar7;
      }
      puVar12 = (uint *)*param_3;
      if (3 < (long)param_4 - (long)puVar12) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                      "__gconv_transform_internal_ucs2reverse");
      }
      puVar14 = (uint *)param_2[4];
      if (puVar12 < param_4) {
        uVar8 = (long)puVar12 + 1U;
        puVar10 = puVar14 + 1;
        do {
          *param_3 = uVar8;
          uVar18 = uVar8 + 1;
          *(undefined1 *)puVar10 = *(undefined1 *)(uVar8 - 1);
          uVar8 = uVar18;
          puVar10 = (uint *)((long)puVar10 + 1);
        } while (uVar18 != (long)param_4 + 1U);
        uVar16 = (int)uVar18 - (int)((long)puVar12 + 1U);
      }
      else {
        uVar16 = 0;
      }
      *puVar14 = *puVar14 & 0xfffffff8 | uVar16;
      return iVar7;
    }
    if (puVar15 < puVar17) {
      local_8 = (ushort *)*param_2;
      _dl_mcount_wrapper_check(pcVar19);
      iVar6 = (*pcVar19)(param_1 + 0x68,param_2 + 6,&local_8,puVar17,0,param_6,0,param_8);
      if (iVar6 != 4) {
        iVar7 = iVar6;
        if (local_8 != puVar17) {
          *param_3 = *param_3 + ((long)puVar17 - (long)local_8) * -2;
        }
        goto joined_r0x00126a68;
      }
      if (iVar7 != 5) goto joined_r0x00126a68;
    }
    else {
joined_r0x00126a68:
      if (iVar7 != 0) goto LAB_00126bbc;
    }
    uVar16 = (uint)param_2[2];
    puVar12 = (uint *)*param_3;
    puVar15 = (ushort *)*param_2;
  } while( true );
}

