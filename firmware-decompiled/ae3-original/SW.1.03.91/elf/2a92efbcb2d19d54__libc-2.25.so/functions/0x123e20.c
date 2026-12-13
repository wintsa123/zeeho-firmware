// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00123e20
// address: 0x123e20
// body: available
// range: 0x123e20-0x12489b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1241a4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1246d0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1246f0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1247ac to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1247cc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1247ec to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x124830 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x124854 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x124874 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x124898 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00123e20(long param_1,undefined8 *param_2,long *param_3,uint *param_4,undefined8 *param_5,
                long *param_6,int param_7,int param_8)

{
  bool bVar1;
  long lVar2;
  uint *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  uint uVar17;
  code *pcVar18;
  long *plVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lVar22;
  uint *puVar23;
  long local_20;
  undefined8 local_18;
  uint *local_10;
  byte *local_8;
  
  uVar17 = *(uint *)(param_2 + 2);
  pcVar18 = (code *)0x0;
  if (((uVar17 & 1) == 0) && (pcVar18 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar18 = (code *)((ulong)pcVar18 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_internal_utf8");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar18);
      iVar8 = (*pcVar18)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar8;
    }
    return 0;
  }
  puVar4 = param_2;
  if (param_5 != (undefined8 *)0x0) {
    puVar4 = param_5;
  }
  pbVar20 = (byte *)param_2[1];
  pbVar21 = (byte *)*puVar4;
  plVar19 = &local_20;
  local_20 = 0;
  puVar23 = (uint *)*param_3;
  if (param_6 == (long *)0x0) {
    plVar19 = (long *)0x0;
  }
  if (param_8 == 0) goto LAB_00123ec8;
  puVar15 = (uint *)param_2[4];
  uVar12 = *puVar15 & 7;
  if (uVar12 == 0) goto LAB_00123ec8;
  if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                  "__gconv_transform_internal_utf8");
  }
  local_8 = pbVar21;
  if (4 < uVar12) {
    local_10 = puVar23;
                    /* WARNING: Subroutine does not return */
    __assert_fail("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                  "internal_utf8_loop_single");
  }
  uVar16 = (ulong)uVar12;
  if (uVar12 == 0) {
    lVar13 = 4;
    uVar16 = 0;
  }
  else {
    uVar9 = 0;
    do {
      *(undefined1 *)((long)&local_18 + uVar9) = *(undefined1 *)((long)puVar15 + uVar9 + 4);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar16);
    lVar13 = 4 - uVar16;
  }
  if (param_4 < (uint *)((long)puVar23 + lVar13)) {
    *param_3 = (long)param_4;
    if (puVar23 < param_4) {
      lVar13 = (long)puVar23 + 1;
      lVar22 = (long)puVar15 + uVar16;
      do {
        lVar2 = lVar13 + 1;
        *(undefined1 *)(lVar22 + 4) = *(undefined1 *)(lVar13 + -1);
        lVar13 = lVar2;
        lVar22 = lVar22 + 1;
      } while ((long)param_4 + 1 != lVar2);
    }
    return 7;
  }
  if (pbVar20 <= pbVar21) {
    return 5;
  }
  puVar14 = puVar23;
  do {
    uVar9 = uVar16;
    puVar10 = (uint *)((long)puVar14 + 1);
    uVar16 = uVar9 + 1;
    puVar3 = (uint *)((long)&local_18 + uVar16);
    *(char *)((long)&local_18 + uVar9) = (char)*puVar14;
    puVar14 = puVar10;
  } while ((3 >= uVar16 && puVar10 <= param_4) && (3 < uVar16 || param_4 != puVar10));
  if ((uint)local_18 < 0x80) {
    local_8 = pbVar21 + 1;
    *pbVar21 = (byte)local_18;
LAB_001242a8:
    local_10 = (uint *)((long)&local_18 + 4);
    puVar23 = local_10;
    if (local_10 == (uint *)&local_18) {
LAB_00124598:
      uVar17 = *(uint *)(param_2 + 2);
      puVar23 = (uint *)*param_3;
      goto LAB_00123ec8;
    }
  }
  else {
    bVar1 = (uint)local_18 - 0xd800 < 0x800;
    if ((!bVar1 && (int)(uint)local_18 < 0) == bVar1) {
      if (((ulong)local_18 & 0xfffff800) == 0) {
        lVar13 = 2;
      }
      else if (((ulong)local_18 & 0xffff0000) == 0) {
        lVar13 = 3;
      }
      else if (((ulong)local_18 & 0xffe00000) == 0) {
        lVar13 = 4;
      }
      else {
        lVar13 = (ulong)(((ulong)local_18 & 0xfc000000) != 0) + 5;
      }
      if (pbVar20 < pbVar21 + lVar13) {
        return 5;
      }
      *pbVar21 = (byte)(-0x100 >> (int)lVar13);
      local_8 = local_8 + lVar13;
      uVar17 = (uint)local_18;
      do {
        lVar13 = lVar13 + -1;
        bVar5 = (byte)uVar17;
        uVar17 = uVar17 >> 6;
        pbVar21[lVar13] = bVar5 & 0x3f | 0x80;
      } while (lVar13 != 1);
      *pbVar21 = (byte)uVar17 | *pbVar21;
      goto LAB_001242a8;
    }
    if (plVar19 == (long *)0x0) {
      return 6;
    }
    local_10 = (uint *)&local_18;
    if ((uVar17 >> 3 & 1) != 0) {
      iVar8 = __gconv_transliterate(param_1,param_2,puVar23,&local_10,puVar3,&local_8,plVar19);
      puVar23 = local_10;
      if (iVar8 == 6) {
        if ((uVar17 >> 1 & 1) != 0) goto LAB_001246f4;
        goto LAB_00124710;
      }
      if (local_10 != (uint *)&local_18) goto LAB_001242bc;
      if (iVar8 == 7) {
        if (puVar3 == (uint *)((long)&local_18 + 4U)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("inend != &bytebuf[MAX_NEEDED_INPUT]","../iconv/loop.c",0x1d0,
                        "internal_utf8_loop_single");
        }
        uVar17 = *puVar15 & 0xfffffff8;
        *param_3 = *param_3 + (uVar16 - ((ulong)*puVar15 & 7));
        if ((long)uVar16 <= (long)(int)uVar17) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                        "internal_utf8_loop_single");
        }
        if (4 < uVar16) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                        "internal_utf8_loop_single");
        }
        *puVar15 = uVar17 | (uint)uVar16;
        if (puVar3 <= &local_18) {
          return 7;
        }
        lVar13 = (long)&local_18 + 1;
        puVar23 = puVar15 + 1;
        do {
          lVar22 = lVar13 + 1;
          *(undefined1 *)puVar23 = *(undefined1 *)(lVar13 + -1);
          lVar13 = lVar22;
          puVar23 = (uint *)((long)puVar23 + 1);
        } while ((long)&local_18 + uVar9 + 2 != lVar22);
        return 7;
      }
      if (iVar8 != 0) {
        return iVar8;
      }
      goto LAB_00124598;
    }
    if ((uVar17 >> 1 & 1) == 0) {
      return 6;
    }
LAB_001246f4:
    puVar23 = local_10 + 1;
    local_10 = puVar23;
    *plVar19 = *plVar19 + 1;
LAB_00124710:
    if (puVar23 == (uint *)&local_18) {
      return 6;
    }
  }
LAB_001242bc:
  uVar12 = *puVar15;
  lVar13 = (long)puVar23 - (long)&local_18;
  uVar16 = (ulong)uVar12 & 7;
  if (lVar13 <= (long)uVar16) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                  "internal_utf8_loop_single");
  }
  uVar17 = *(uint *)(param_2 + 2);
  puVar23 = (uint *)(*param_3 + (lVar13 - uVar16));
  *param_3 = (long)puVar23;
  *puVar15 = uVar12 & 0xfffffff8;
  pbVar21 = local_8;
LAB_00123ec8:
LAB_00123ed8:
  iVar8 = 4;
  puVar15 = puVar23;
  pbVar11 = pbVar21;
  local_10 = puVar23;
  local_8 = pbVar21;
LAB_00123ef0:
  if (puVar15 != param_4) {
    do {
      if (param_4 < puVar15 + 1) {
        *param_3 = (long)puVar15;
        iVar8 = 7;
        goto joined_r0x00123fc4;
      }
      if (pbVar20 <= pbVar11) {
LAB_00123ff0:
        iVar8 = 5;
        break;
      }
      uVar12 = *puVar15;
      if (uVar12 < 0x80) {
        local_8 = pbVar11 + 1;
        *pbVar11 = (byte)uVar12;
      }
      else {
        bVar1 = uVar12 - 0xd800 < 0x800;
        if ((!bVar1 && (int)uVar12 < 0) != bVar1) goto LAB_001241fc;
        if ((uVar12 & 0xfffff800) == 0) {
          lVar13 = 2;
        }
        else if ((uVar12 & 0xffff0000) == 0) {
          lVar13 = 3;
        }
        else if ((uVar12 & 0xffe00000) == 0) {
          lVar13 = 4;
        }
        else {
          lVar13 = (ulong)((uVar12 & 0xfc000000) != 0) + 5;
        }
        if (pbVar20 < pbVar11 + lVar13) goto LAB_00123ff0;
        *pbVar11 = (byte)(-0x100 >> (int)lVar13);
        local_8 = local_8 + lVar13;
        do {
          lVar13 = lVar13 + -1;
          bVar5 = (byte)uVar12;
          uVar12 = uVar12 >> 6;
          pbVar11[lVar13] = bVar5 & 0x3f | 0x80;
        } while (lVar13 != 1);
        *pbVar11 = (byte)uVar12 | *pbVar11;
      }
      puVar15 = local_10 + 1;
      pbVar11 = local_8;
      local_10 = puVar15;
      if (puVar15 == param_4) break;
    } while( true );
  }
  goto LAB_00123f38;
LAB_001241fc:
  if (plVar19 != (long *)0x0) {
    if ((*(uint *)(param_2 + 2) >> 3 & 1) != 0) {
      iVar8 = __gconv_transliterate(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar19);
      puVar15 = local_10;
      pbVar11 = local_8;
      if (iVar8 != 6) {
        if (iVar8 == 5) goto LAB_00123f38;
        goto LAB_00123ef0;
      }
    }
    if ((uVar17 & 2) != 0) {
      iVar8 = 6;
      local_10 = puVar15 + 1;
      *plVar19 = *plVar19 + 1;
      puVar15 = puVar15 + 1;
      goto LAB_00123ef0;
    }
  }
  iVar8 = 6;
LAB_00123f38:
  *param_3 = (long)puVar15;
joined_r0x00123fc4:
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = pbVar11;
    return iVar8;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((*(uint *)(param_2 + 2) & 1) != 0) {
    lVar13 = *param_6;
    *param_2 = pbVar11;
    *param_6 = lVar13 + local_20;
LAB_001241c0:
    if (param_8 == 0 || iVar8 != 7) {
      return iVar8;
    }
    puVar23 = (uint *)*param_3;
    if (3 < (long)param_4 - (long)puVar23) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                    "__gconv_transform_internal_utf8");
    }
    puVar15 = (uint *)param_2[4];
    if (puVar23 < param_4) {
      lVar13 = (long)puVar23 + 1;
      puVar14 = puVar15 + 1;
      do {
        *param_3 = lVar13;
        lVar22 = lVar13 + 1;
        *(undefined1 *)puVar14 = *(undefined1 *)(lVar13 + -1);
        lVar13 = lVar22;
        puVar14 = (uint *)((long)puVar14 + 1);
      } while ((long)param_4 + 1 != lVar22);
      uVar17 = (int)((long)param_4 + 1) - (int)((long)puVar23 + 1);
    }
    else {
      uVar17 = 0;
    }
    *puVar15 = *puVar15 & 0xfffffff8 | uVar17;
    return iVar8;
  }
  if (pbVar21 < pbVar11) {
    local_18 = (byte *)*param_2;
    _dl_mcount_wrapper_check(pcVar18);
    iVar7 = (*pcVar18)(param_1 + 0x68,param_2 + 6,&local_18,pbVar11,0,param_6,0,param_8);
    pbVar6 = local_18;
    if (iVar7 == 4) {
      if (iVar8 == 5) goto LAB_00123fac;
    }
    else {
      iVar8 = iVar7;
      if (local_18 != pbVar11) {
        uVar17 = *(uint *)(param_2 + 2);
        *param_3 = (long)puVar23;
        pbVar11 = pbVar21;
        local_10 = puVar23;
        local_8 = pbVar21;
LAB_00124130:
        if (param_4 != puVar23) {
          do {
            if (param_4 < puVar23 + 1) break;
            if (pbVar6 <= pbVar11) goto LAB_001243b0;
            uVar12 = *puVar23;
            if (uVar12 < 0x80) {
              local_8 = pbVar11 + 1;
              *pbVar11 = (byte)uVar12;
            }
            else {
              bVar1 = uVar12 - 0xd800 < 0x800;
              if ((!bVar1 && (int)uVar12 < 0) != bVar1) goto LAB_0012435c;
              if ((uVar12 & 0xfffff800) == 0) {
                lVar13 = 2;
              }
              else if ((uVar12 & 0xffff0000) == 0) {
                lVar13 = 3;
              }
              else if ((uVar12 & 0xffe00000) == 0) {
                lVar13 = 4;
              }
              else {
                lVar13 = (ulong)((uVar12 & 0xfc000000) != 0) + 5;
              }
              if (pbVar6 < pbVar11 + lVar13) goto LAB_001243b0;
              *pbVar11 = (byte)(-0x100 >> (int)lVar13);
              local_8 = local_8 + lVar13;
              do {
                lVar13 = lVar13 + -1;
                bVar5 = (byte)uVar12;
                uVar12 = uVar12 >> 6;
                pbVar11[lVar13] = bVar5 & 0x3f | 0x80;
              } while (lVar13 != 1);
              *pbVar11 = (byte)uVar12 | *pbVar11;
            }
            puVar23 = local_10 + 1;
            pbVar11 = local_8;
            local_10 = puVar23;
            if (param_4 == puVar23) break;
          } while( true );
        }
        goto LAB_00124178;
      }
    }
  }
LAB_00123fa8:
  if (iVar8 != 0) goto LAB_001241c0;
LAB_00123fac:
  uVar17 = *(uint *)(param_2 + 2);
  puVar23 = (uint *)*param_3;
  pbVar21 = (byte *)*param_2;
  goto LAB_00123ed8;
LAB_0012435c:
  if (plVar19 != (long *)0x0) {
    if ((*(uint *)(param_2 + 2) >> 3 & 1) != 0) {
      iVar7 = __gconv_transliterate(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar19);
      pbVar11 = local_8;
      puVar23 = local_10;
      if (iVar7 != 6) {
        if (iVar7 == 5) goto LAB_001243b0;
        goto LAB_00124130;
      }
    }
    if ((uVar17 & 2) != 0) {
      puVar23 = puVar23 + 1;
      local_10 = puVar23;
      *plVar19 = *plVar19 + 1;
      goto LAB_00124130;
    }
  }
LAB_00124178:
  *param_3 = (long)puVar23;
  if (pbVar11 == local_18) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2d8,
                  "__gconv_transform_internal_utf8");
  }
  goto LAB_00124188;
LAB_001243b0:
  *param_3 = (long)puVar23;
  if (pbVar11 != local_18) {
LAB_00124188:
                    /* WARNING: Subroutine does not return */
    __assert_fail("outbuf == outerr","../iconv/skeleton.c",0x2d7,"__gconv_transform_internal_utf8");
  }
  if (pbVar11 == pbVar21) {
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + -1;
  }
  goto LAB_00123fa8;
}

