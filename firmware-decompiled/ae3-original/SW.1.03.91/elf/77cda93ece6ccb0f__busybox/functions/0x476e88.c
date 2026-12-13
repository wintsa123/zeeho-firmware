// 功能：功能未能确认；检查 param_2[2] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00476e88
// address: 0x476e88
// body: available
// range: 0x476e88-0x476f23 inclusive
// range: 0x476f28-0x476f73 inclusive
// range: 0x476f78-0x477153 inclusive
// range: 0x477158-0x4771c3 inclusive
// range: 0x4771c8-0x477233 inclusive
// range: 0x477238-0x477263 inclusive
// range: 0x477268-0x477283 inclusive
// range: 0x477288-0x477363 inclusive
// range: 0x477368-0x47737b inclusive
// range: 0x477380-0x47738b inclusive
// range: 0x477390-0x4773a3 inclusive
// range: 0x4773a8-0x4773b3 inclusive
// range: 0x4773b8-0x47744b inclusive
// range: 0x477450-0x47745b inclusive
// range: 0x477460-0x477603 inclusive
// range: 0x477608-0x47779f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4776b4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4776d4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4776f4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x477714 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x477734 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x477754 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x477774 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_00476e88(long param_1,ulong *param_2,ulong *param_3,uint *param_4,ulong *param_5,
                  long *param_6,int param_7,int param_8)

{
  long lVar1;
  ushort *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint *puVar14;
  long *plVar15;
  ushort *puVar16;
  uint uVar17;
  uint *puVar18;
  long lVar19;
  code *pcVar20;
  undefined1 local_20 [4];
  uint uStack_1c;
  long local_18;
  uint *local_10;
  ushort *local_8;
  
  uVar17 = (uint)param_2[2];
  pcVar20 = (code *)0x0;
  if (((uVar17 & 1) == 0) && (pcVar20 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar20 = (code *)((ulong)pcVar20 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_internal_ucs2reverse");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      FUN_0046fd28(pcVar20);
      uVar7 = (*pcVar20)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar7;
    }
    return 0;
  }
  puVar18 = (uint *)*param_3;
  if (param_5 == (ulong *)0x0) {
    puVar13 = (ushort *)*param_2;
  }
  else {
    puVar13 = (ushort *)*param_5;
  }
  local_18 = 0;
  puVar16 = (ushort *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar15 = (long *)0x0;
  }
  else {
    plVar15 = &local_18;
  }
  local_10 = puVar18;
  if (param_8 == 0) goto LAB_00477034;
  puVar14 = (uint *)param_2[4];
  uVar5 = *puVar14;
  uVar4 = uVar5 & 7;
  uVar7 = (ulong)uVar4;
  if (uVar4 == 0) goto LAB_00477034;
  if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                 "__gconv_transform_internal_ucs2reverse");
  }
  local_8 = puVar13;
  if (4 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                 "internal_ucs2reverse_loop_single");
  }
  if (uVar4 == 0) {
    lVar9 = 4;
    uVar7 = 0;
  }
  else {
    uVar8 = 0;
    do {
      local_20[uVar8] = *(undefined1 *)((long)puVar14 + uVar8 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
    lVar9 = 4 - uVar7;
  }
  if (param_4 < (uint *)((long)puVar18 + lVar9)) {
    *param_3 = (ulong)param_4;
    if (puVar18 < param_4) {
      lVar9 = (long)puVar14 + uVar7;
      lVar19 = (long)puVar18 + 1;
      do {
        lVar1 = lVar19 + 1;
        *(undefined1 *)(lVar9 + 4) = *(undefined1 *)(lVar19 + -1);
        lVar9 = lVar9 + 1;
        lVar19 = lVar1;
      } while (lVar1 != (long)param_4 + 1);
    }
    return 7;
  }
  if (puVar16 < puVar13 + 1) {
    return 5;
  }
  puVar11 = puVar18;
  do {
    puVar10 = (uint *)((long)puVar11 + 1);
    uVar8 = uVar7 + 1;
    puVar3 = (uint *)((long)local_20 + uVar8);
    local_20[uVar7] = (char)*puVar11;
    uVar7 = uVar8;
    puVar11 = puVar10;
  } while ((3 >= uVar8 && puVar10 <= param_4) && (3 < uVar8 || param_4 != puVar10));
  local_10 = (uint *)local_20;
  if ((uint)local_20 < 0x10000) {
    if (0x7ff < (int)local_20 - 0xd800U) {
      *(char *)puVar13 = local_20[1];
      *(char *)((long)local_8 + 1) = local_20[0];
      puVar11 = &uStack_1c;
      local_8 = local_8 + 1;
      local_10 = puVar11;
      if (puVar11 == (uint *)local_20) {
LAB_00477684:
        uVar17 = (uint)param_2[2];
        local_10 = (uint *)*param_3;
        goto LAB_00477034;
      }
      goto LAB_00477500;
    }
    if (plVar15 == (long *)0x0) {
      return 6;
    }
    if ((uVar17 >> 1 & 1) == 0) {
      return 6;
    }
    *plVar15 = *plVar15 + 1;
LAB_00477640:
    local_10 = &uStack_1c;
    puVar11 = &uStack_1c;
  }
  else {
    if ((uint)local_20 >> 7 == 0x1c00) goto LAB_00477640;
    if (plVar15 == (long *)0x0) {
      return 6;
    }
    if ((uVar17 >> 3 & 1) != 0) {
      uVar7 = FUN_004777a0(param_1,param_2,puVar18,&local_10,puVar3,&local_8,plVar15);
      iVar6 = (int)uVar7;
      if (iVar6 != 6) {
        puVar11 = local_10;
        if (local_10 == (uint *)local_20) {
          if (iVar6 == 7) {
            if (puVar3 == &uStack_1c) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend != &bytebuf[4]","../iconv/loop.c",0x1d0,
                           "internal_ucs2reverse_loop_single");
            }
            uVar7 = (long)puVar3 - (long)local_20;
            uVar17 = *puVar14 & 0xfffffff8;
            *param_3 = *param_3 + (uVar7 - ((ulong)*puVar14 & 7));
            if ((long)uVar7 <= (long)(int)uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                           "internal_ucs2reverse_loop_single");
            }
            if (4 < uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                           "internal_ucs2reverse_loop_single");
            }
            *puVar14 = uVar17 | (uint)uVar7;
            if (puVar3 <= local_20) {
              return 7;
            }
            puVar18 = (uint *)local_20;
            puVar14 = puVar14 + 1;
            do {
              puVar11 = (uint *)((long)puVar18 + 1);
              *(char *)puVar14 = (char)*puVar18;
              puVar18 = puVar11;
              puVar14 = (uint *)((long)puVar14 + 1);
            } while (puVar3 != puVar11);
            return 7;
          }
          if (iVar6 != 0) {
            return uVar7;
          }
          goto LAB_00477684;
        }
        goto LAB_00477500;
      }
    }
    puVar11 = local_10;
    if ((uVar17 >> 1 & 1) != 0) {
      puVar11 = local_10 + 1;
      local_10 = puVar11;
      *plVar15 = *plVar15 + 1;
    }
    if (puVar11 == (uint *)local_20) {
      return 6;
    }
LAB_00477500:
    uVar5 = *puVar14;
    uVar4 = uVar5 & 7;
  }
  lVar9 = (long)puVar11 - (long)local_20;
  if (lVar9 <= (long)(ulong)uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                 "internal_ucs2reverse_loop_single");
  }
  uVar17 = (uint)param_2[2];
  local_10 = (uint *)(*param_3 + (lVar9 - (ulong)uVar4));
  *param_3 = (ulong)local_10;
  *puVar14 = uVar5 & 0xfffffff8;
  puVar13 = local_8;
LAB_00477034:
  uVar4 = 1;
  if ((((ulong)puVar18 & 3) == 0) && (uVar4 = (uint)puVar13 & 1, (uVar17 & 1) == 0)) {
    uVar4 = 0;
  }
LAB_00477044:
  local_8 = puVar13;
  uVar7 = 4;
  puVar18 = local_10;
  puVar12 = puVar13;
  if (uVar4 == 0) {
LAB_00477064:
    do {
      while( true ) {
        if (param_4 == puVar18) goto LAB_00477290;
        puVar14 = puVar18 + 1;
        if (param_4 < puVar14) goto LAB_00477398;
        puVar2 = puVar12 + 1;
        if (puVar16 < puVar2) goto LAB_004773a8;
        uVar5 = *puVar18;
        if (0xffff < uVar5) break;
        if (uVar5 - 0xd800 < 0x800) {
          if ((plVar15 == (long *)0x0) || ((uVar17 & 2) == 0)) goto LAB_00477288;
          local_10 = puVar14;
          *plVar15 = *plVar15 + 1;
          puVar18 = puVar14;
        }
        else {
          *puVar12 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff00ff) << 8);
          local_8 = puVar2;
          puVar12 = puVar2;
LAB_00477278:
          local_10 = puVar14;
          puVar18 = puVar14;
        }
      }
      if (uVar5 >> 7 == 0x1c00) goto LAB_00477278;
      if (plVar15 == (long *)0x0) goto LAB_00477288;
      if (((uint)param_2[2] >> 3 & 1) == 0) {
LAB_004770a8:
        if ((uVar17 & 2) == 0) goto LAB_00477288;
        uVar7 = 6;
        local_10 = puVar18 + 1;
        *plVar15 = *plVar15 + 1;
        puVar18 = puVar18 + 1;
        goto LAB_00477064;
      }
      uVar5 = FUN_004777a0(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar15);
      uVar7 = (ulong)uVar5;
      puVar18 = local_10;
      puVar12 = local_8;
      if (uVar5 == 6) goto LAB_004770a8;
    } while (uVar5 != 5);
  }
  else {
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            if (param_4 == puVar18) goto LAB_00477290;
            puVar14 = puVar18 + 1;
            if (param_4 < puVar14) goto LAB_00477398;
            if (puVar16 < puVar12 + 1) goto LAB_004773a8;
            uVar5 = *puVar18;
            if (0xffff < uVar5) break;
            if (uVar5 - 0xd800 < 0x800) {
              if ((plVar15 == (long *)0x0) || ((uVar17 & 2) == 0)) goto LAB_00477288;
              local_10 = puVar14;
              *plVar15 = *plVar15 + 1;
              puVar18 = puVar14;
            }
            else {
              *(char *)puVar12 = (char)(uVar5 >> 8);
              *(char *)((long)local_8 + 1) = (char)uVar5;
              puVar12 = local_8 + 1;
              puVar18 = local_10 + 1;
              local_10 = puVar18;
              local_8 = puVar12;
            }
          }
          if (uVar5 >> 7 != 0x1c00) break;
          local_10 = puVar14;
          puVar18 = puVar14;
        }
        if (plVar15 == (long *)0x0) goto LAB_00477288;
        if (((uint)param_2[2] >> 3 & 1) != 0) break;
LAB_00477134:
        if ((uVar17 & 2) == 0) goto LAB_00477288;
        uVar7 = 6;
        local_10 = puVar18 + 1;
        *plVar15 = *plVar15 + 1;
        puVar18 = puVar18 + 1;
      }
      uVar5 = FUN_004777a0(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar15);
      uVar7 = (ulong)uVar5;
      puVar18 = local_10;
      puVar12 = local_8;
      if (uVar5 == 6) goto LAB_00477134;
    } while (uVar5 != 5);
  }
  puVar18 = local_10;
  puVar12 = local_8;
  goto LAB_00477290;
LAB_00477398:
  uVar7 = 7;
  goto LAB_00477290;
LAB_004773a8:
  uVar7 = 5;
  goto LAB_00477290;
LAB_00477288:
  uVar7 = 6;
LAB_00477290:
  *param_3 = (ulong)puVar18;
  uVar17 = (uint)uVar7;
  if (param_5 != (ulong *)0x0) {
    *param_5 = (ulong)puVar12;
    return uVar7;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((param_2[2] & 1) != 0) {
    lVar9 = *param_6;
    *param_2 = (ulong)puVar12;
    *param_6 = lVar9 + local_18;
LAB_004773cc:
    if (param_8 != 0 && uVar17 == 7) {
      puVar18 = (uint *)*param_3;
      if (3 < (long)param_4 - (long)puVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                     "__gconv_transform_internal_ucs2reverse");
      }
      lVar9 = 0;
      while (puVar18 < param_4) {
        uVar7 = param_2[4];
        *param_3 = (long)puVar18 + 1;
        lVar19 = uVar7 + lVar9;
        lVar9 = lVar9 + 1;
        *(char *)(lVar19 + 4) = (char)*puVar18;
        puVar18 = (uint *)*param_3;
      }
      *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar9;
    }
    return (ulong)uVar17;
  }
  if (puVar13 < puVar12) {
    local_8 = (ushort *)*param_2;
    FUN_0046fd28(pcVar20);
    uVar5 = (*pcVar20)(param_1 + 0x68,param_2 + 6,&local_8,puVar12,0,param_6,0,param_8);
    if (uVar5 == 4) {
      if (uVar17 == 5) goto LAB_004772b8;
    }
    else {
      uVar17 = uVar5;
      if (local_8 != puVar12) {
        *param_3 = *param_3 + ((long)puVar12 - (long)local_8) * -2;
      }
    }
  }
  if (uVar17 != 0) goto LAB_004773cc;
LAB_004772b8:
  uVar17 = (uint)param_2[2];
  puVar13 = (ushort *)*param_2;
  local_10 = (uint *)*param_3;
  goto LAB_00477044;
}

