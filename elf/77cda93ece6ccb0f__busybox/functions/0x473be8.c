// 功能：功能未能确认；检查 uVar17 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00473be8
// address: 0x473be8
// body: available
// range: 0x473be8-0x473c83 inclusive
// range: 0x473c88-0x473cd3 inclusive
// range: 0x473cd8-0x473e93 inclusive
// range: 0x473e98-0x473ea3 inclusive
// range: 0x473ea8-0x47418b inclusive
// range: 0x474190-0x4742eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4741fc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47421c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47423c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47425c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47427c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47429c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4742bc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_00473be8(long param_1,undefined8 *param_2,ulong *param_3,uint *param_4,undefined8 *param_5
                  ,long *param_6,int param_7,int param_8)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  long *plVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  code *pcVar19;
  undefined1 local_20 [4];
  uint uStack_1c;
  long local_18;
  uint *local_10;
  undefined1 *local_8;
  
  uVar17 = *(uint *)(param_2 + 2);
  pcVar19 = (code *)0x0;
  if (((uVar17 & 1) == 0) && (pcVar19 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar19 = (code *)((ulong)pcVar19 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_internal_ascii");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar19);
      uVar5 = (*pcVar19)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar5;
    }
    return 0;
  }
  if (param_5 == (undefined8 *)0x0) {
    puVar14 = (undefined1 *)*param_2;
  }
  else {
    puVar14 = (undefined1 *)*param_5;
  }
  local_18 = 0;
  puVar18 = (undefined1 *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar15 = (long *)0x0;
  }
  else {
    plVar15 = &local_18;
  }
  if (param_8 != 0) {
    puVar6 = (uint *)param_2[4];
    uVar13 = *puVar6;
    uVar3 = uVar13 & 7;
    uVar5 = (ulong)uVar3;
    if (uVar3 != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_internal_ascii");
      }
      puVar12 = (uint *)*param_3;
      local_8 = puVar14;
      if (4 < uVar3) {
        local_10 = puVar12;
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                     "internal_ascii_loop_single");
      }
      if (uVar3 == 0) {
        lVar9 = 4;
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          local_20[uVar7] = *(undefined1 *)((long)puVar6 + uVar7 + 4);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
        lVar9 = 4 - uVar5;
        uVar7 = uVar5;
      }
      if (param_4 < (uint *)((long)puVar12 + lVar9)) {
        *param_3 = (ulong)param_4;
        if (puVar12 < param_4) {
          lVar9 = (long)puVar6 + uVar7;
          do {
            puVar6 = (uint *)((long)puVar12 + 1);
            *(char *)(lVar9 + 4) = (char)*puVar12;
            lVar9 = lVar9 + 1;
            puVar12 = puVar6;
          } while (param_4 != puVar6);
        }
        return 7;
      }
      if (puVar18 <= puVar14) {
        return 5;
      }
      puVar10 = puVar12;
      do {
        puVar8 = (uint *)((long)puVar10 + 1);
        uVar1 = uVar7 + 1;
        puVar2 = (uint *)((long)local_20 + uVar1);
        local_20[uVar7] = (char)*puVar10;
        uVar7 = uVar1;
        puVar10 = puVar8;
      } while ((3 >= uVar1 && puVar8 <= param_4) && (3 < uVar1 || param_4 != puVar8));
      local_10 = (uint *)local_20;
      if ((uint)local_20 < 0x80) {
        local_8 = puVar14 + 1;
        *puVar14 = local_20[0];
        puVar12 = &uStack_1c;
        local_10 = puVar12;
        if (puVar12 == (uint *)local_20) {
          uVar17 = *(uint *)(param_2 + 2);
          goto LAB_00473cf4;
        }
LAB_00474084:
        uVar13 = *puVar6;
        uVar5 = (ulong)(uVar13 & 7);
      }
      else {
        if ((uint)local_20 >> 7 != 0x1c00) {
          if (plVar15 == (long *)0x0) {
            return 6;
          }
          if ((uVar17 >> 3 & 1) != 0) {
            uVar5 = FUN_004777a0(param_1,param_2,puVar12,&local_10,puVar2,&local_8,plVar15);
            iVar4 = (int)uVar5;
            if (iVar4 != 6) {
              puVar12 = local_10;
              if (local_10 != (uint *)local_20) goto LAB_00474084;
              if (iVar4 == 7) {
                if (puVar2 == &uStack_1c) {
                    /* WARNING: Subroutine does not return */
                  FUN_004154f0("inend != &bytebuf[4]","../iconv/loop.c",0x1d0,
                               "internal_ascii_loop_single");
                }
                uVar5 = (long)puVar2 - (long)local_20;
                uVar17 = *puVar6 & 0xfffffff8;
                *param_3 = *param_3 + (uVar5 - ((ulong)*puVar6 & 7));
                if ((long)uVar5 <= (long)(int)uVar17) {
                    /* WARNING: Subroutine does not return */
                  FUN_004154f0("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                               "internal_ascii_loop_single");
                }
                if (4 < uVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_004154f0("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                               "internal_ascii_loop_single");
                }
                *puVar6 = uVar17 | (uint)uVar5;
                if (puVar2 <= local_20) {
                  return 7;
                }
                puVar12 = (uint *)local_20;
                puVar6 = puVar6 + 1;
                do {
                  puVar10 = (uint *)((long)puVar12 + 1);
                  *(char *)puVar6 = (char)*puVar12;
                  puVar12 = puVar10;
                  puVar6 = (uint *)((long)puVar6 + 1);
                } while (puVar10 != puVar2);
                return 7;
              }
              if (iVar4 != 0) {
                return uVar5;
              }
              uVar17 = *(uint *)(param_2 + 2);
              goto LAB_00473cf4;
            }
          }
          puVar12 = local_10;
          if ((uVar17 >> 1 & 1) != 0) {
            puVar12 = local_10 + 1;
            local_10 = puVar12;
            *plVar15 = *plVar15 + 1;
          }
          if (puVar12 == (uint *)local_20) {
            return 6;
          }
          goto LAB_00474084;
        }
        puVar12 = &uStack_1c;
        local_10 = puVar12;
      }
      lVar9 = (long)puVar12 - (long)local_20;
      if (lVar9 <= (long)uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                     "internal_ascii_loop_single");
      }
      uVar17 = *(uint *)(param_2 + 2);
      local_10 = (uint *)(*param_3 + (lVar9 - uVar5));
      *param_3 = (ulong)local_10;
      *puVar6 = uVar13 & 0xfffffff8;
      puVar14 = local_8;
      goto LAB_00473cf8;
    }
  }
LAB_00473cf4:
  local_10 = (uint *)*param_3;
LAB_00473cf8:
  do {
    uVar5 = 4;
    local_8 = puVar14;
    puVar6 = local_10;
    puVar16 = puVar14;
LAB_00473d0c:
    do {
      while( true ) {
        while( true ) {
          if (param_4 == puVar6) goto LAB_00473dc0;
          puVar12 = puVar6 + 1;
          if (param_4 < puVar12) {
            uVar5 = 7;
            goto LAB_00473dc0;
          }
          if (puVar18 <= puVar16) {
            uVar5 = 5;
            goto LAB_00473dc0;
          }
          uVar3 = *puVar6;
          if (0x7f < uVar3) break;
          local_8 = puVar16 + 1;
          *puVar16 = (char)uVar3;
          puVar6 = local_10 + 1;
          local_10 = puVar6;
          puVar16 = puVar16 + 1;
        }
        if (uVar3 >> 7 != 0x1c00) break;
        local_10 = puVar12;
        puVar6 = puVar12;
      }
      if (plVar15 == (long *)0x0) {
LAB_00473ea8:
        uVar5 = 6;
        break;
      }
      if ((*(uint *)(param_2 + 2) >> 3 & 1) == 0) {
LAB_00473d48:
        if ((uVar17 & 2) == 0) goto LAB_00473ea8;
        uVar5 = 6;
        local_10 = puVar6 + 1;
        *plVar15 = *plVar15 + 1;
        puVar6 = puVar6 + 1;
        goto LAB_00473d0c;
      }
      uVar3 = FUN_004777a0(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar15);
      uVar5 = (ulong)uVar3;
      puVar6 = local_10;
      puVar16 = local_8;
      if (uVar3 == 6) goto LAB_00473d48;
    } while (uVar3 != 5);
LAB_00473dc0:
    *param_3 = (ulong)puVar6;
    uVar17 = (uint)uVar5;
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar16;
      return uVar5;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      lVar9 = *param_6;
      *param_2 = puVar16;
      *param_6 = lVar9 + local_18;
LAB_00473ee0:
      if (param_8 != 0 && uVar17 == 7) {
        puVar6 = (uint *)*param_3;
        if (3 < (long)param_4 - (long)puVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_internal_ascii");
        }
        lVar9 = 0;
        while (puVar6 < param_4) {
          lVar11 = param_2[4];
          *param_3 = (long)puVar6 + 1;
          lVar11 = lVar11 + lVar9;
          lVar9 = lVar9 + 1;
          *(char *)(lVar11 + 4) = (char)*puVar6;
          puVar6 = (uint *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar9;
      }
      return (ulong)uVar17;
    }
    if (puVar14 < puVar16) {
      local_8 = (undefined1 *)*param_2;
      FUN_0046fd28(pcVar19);
      uVar3 = (*pcVar19)(param_1 + 0x68,param_2 + 6,&local_8,puVar16,0,param_6,0,param_8);
      if (uVar3 != 4) {
        uVar17 = uVar3;
        if (local_8 != puVar16) {
          *param_3 = *param_3 + ((long)puVar16 - (long)local_8) * -4;
        }
        goto LAB_00473de4;
      }
      if (uVar17 != 5) goto LAB_00473de4;
    }
    else {
LAB_00473de4:
      if (uVar17 != 0) goto LAB_00473ee0;
    }
    uVar17 = *(uint *)(param_2 + 2);
    local_10 = (uint *)*param_3;
    puVar14 = (undefined1 *)*param_2;
  } while( true );
}

