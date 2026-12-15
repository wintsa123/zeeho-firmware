// 功能：功能未能确认；检查 uVar5 与掩码 0xfffff800 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004742ec
// address: 0x4742ec
// body: available
// range: 0x4742ec-0x4744cb inclusive
// range: 0x4744d0-0x474abb inclusive
// range: 0x474ac0-0x474cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x474728 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474954 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474ae8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474b08 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474b28 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474b54 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x474b74 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_004742ec(long param_1,undefined8 *param_2,long *param_3,uint *param_4,undefined8 *param_5,
                  long *param_6,int param_7,int param_8)

{
  long lVar1;
  uint *puVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  byte *pbVar15;
  long *plVar16;
  uint *puVar17;
  byte *pbVar18;
  code *pcVar19;
  uint uVar20;
  long local_20;
  undefined8 local_18;
  uint *local_10;
  byte *local_8;
  
  uVar20 = *(uint *)(param_2 + 2);
  pcVar19 = (code *)0x0;
  if (((uVar20 & 1) == 0) && (pcVar19 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar19 = (code *)((ulong)pcVar19 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_internal_utf8");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar19);
      uVar7 = (*pcVar19)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar7;
    }
    return 0;
  }
  if (param_5 == (undefined8 *)0x0) {
    pbVar15 = (byte *)*param_2;
  }
  else {
    pbVar15 = (byte *)*param_5;
  }
  local_20 = 0;
  pbVar18 = (byte *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar16 = (long *)0x0;
  }
  else {
    plVar16 = &local_20;
  }
  if (param_8 != 0) {
    puVar10 = (uint *)param_2[4];
    uVar5 = *puVar10 & 7;
    uVar7 = (ulong)uVar5;
    if (uVar5 != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_internal_utf8");
      }
      puVar17 = (uint *)*param_3;
      local_8 = pbVar15;
      if (4 < uVar5) {
        local_10 = puVar17;
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                     "internal_utf8_loop_single");
      }
      if (uVar5 == 0) {
        lVar8 = 4;
        uVar7 = 0;
      }
      else {
        uVar11 = 0;
        do {
          *(undefined1 *)((long)&local_18 + uVar11) = *(undefined1 *)((long)puVar10 + uVar11 + 4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar7);
        lVar8 = 4 - uVar7;
      }
      if (param_4 < (uint *)((long)puVar17 + lVar8)) {
        *param_3 = (long)param_4;
        if (puVar17 < param_4) {
          lVar8 = (long)puVar10 + uVar7;
          lVar14 = (long)puVar17 + 1;
          do {
            lVar1 = lVar14 + 1;
            *(undefined1 *)(lVar8 + 4) = *(undefined1 *)(lVar14 + -1);
            lVar8 = lVar8 + 1;
            lVar14 = lVar1;
          } while ((long)param_4 + 1 != lVar1);
        }
        return 7;
      }
      if (pbVar18 <= pbVar15) {
        return 5;
      }
      puVar13 = puVar17;
      do {
        puVar12 = (uint *)((long)puVar13 + 1);
        uVar11 = uVar7 + 1;
        puVar2 = (uint *)((long)&local_18 + uVar11);
        *(char *)((long)&local_18 + uVar7) = (char)*puVar13;
        uVar7 = uVar11;
        puVar13 = puVar12;
      } while ((3 >= uVar11 && puVar12 <= param_4) && (3 < uVar11 || param_4 != puVar12));
      local_10 = (uint *)&local_18;
      if ((uint)local_18 < 0x80) {
        local_8 = pbVar15 + 1;
        *pbVar15 = (byte)local_18;
LAB_004749e0:
        uVar7 = 0;
        local_10 = (uint *)((long)&local_18 + 4);
        puVar17 = local_10;
LAB_004749f0:
        if (puVar17 == (uint *)&local_18) {
LAB_00474a38:
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          uVar20 = *(uint *)(param_2 + 2);
          goto LAB_004743f8;
        }
      }
      else {
        if (-1 < (int)(uint)local_18) {
          if (((ulong)local_18 & 0xfffff800) == 0) {
            lVar8 = 2;
          }
          else if (((ulong)local_18 & 0xffff0000) == 0) {
            lVar8 = 3;
          }
          else if (((ulong)local_18 & 0xffe00000) == 0) {
            lVar8 = 4;
          }
          else {
            lVar8 = (ulong)(((ulong)local_18 & 0xfc000000) != 0) + 5;
          }
          if (pbVar18 < pbVar15 + lVar8) {
            return 5;
          }
          *pbVar15 = (byte)(-0x100 >> (int)lVar8);
          local_8 = local_8 + lVar8;
          uVar20 = (uint)local_18;
          do {
            lVar8 = lVar8 + -1;
            bVar3 = (byte)uVar20;
            uVar20 = uVar20 >> 6;
            pbVar15[lVar8] = bVar3 & 0x3f | 0x80;
          } while (lVar8 != 1);
          *pbVar15 = (byte)uVar20 | *pbVar15;
          goto LAB_004749e0;
        }
        if (plVar16 == (long *)0x0) {
          return 6;
        }
        if ((uVar20 >> 3 & 1) == 0) {
          if ((uVar20 >> 1 & 1) == 0) {
            return 6;
          }
LAB_00474bac:
          puVar17 = local_10 + 1;
          local_10 = puVar17;
          *plVar16 = *plVar16 + 1;
          uVar7 = 6;
          goto LAB_004749f0;
        }
        uVar7 = FUN_004777a0(param_1,param_2,puVar17,&local_10,puVar2,&local_8,plVar16);
        puVar17 = local_10;
        if ((int)uVar7 == 6) {
          if ((uVar20 >> 1 & 1) != 0) goto LAB_00474bac;
          goto LAB_004749f0;
        }
        if (local_10 == (uint *)&local_18) {
          if ((int)uVar7 == 7) {
            if (puVar2 == (uint *)((long)&local_18 + 4U)) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend != &bytebuf[4]","../iconv/loop.c",0x1d0,
                           "internal_utf8_loop_single");
            }
            uVar7 = (long)puVar2 - (long)&local_18;
            uVar20 = *puVar10 & 0xfffffff8;
            *param_3 = *param_3 + (uVar7 - ((ulong)*puVar10 & 7));
            if ((long)uVar7 <= (long)(int)uVar20) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                           "internal_utf8_loop_single");
            }
            if (4 < uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                           "internal_utf8_loop_single");
            }
            *puVar10 = uVar20 | (uint)uVar7;
            if (puVar2 <= &local_18) {
              return 7;
            }
            puVar17 = (uint *)&local_18;
            puVar10 = puVar10 + 1;
            do {
              puVar13 = (uint *)((long)puVar17 + 1);
              *(char *)puVar10 = (char)*puVar17;
              puVar17 = puVar13;
              puVar10 = (uint *)((long)puVar10 + 1);
            } while (puVar2 != puVar13);
            return 7;
          }
          goto LAB_00474a38;
        }
      }
      uVar5 = *puVar10;
      lVar8 = (long)puVar17 - (long)&local_18;
      uVar7 = (ulong)uVar5 & 7;
      if (lVar8 <= (long)uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                     "internal_utf8_loop_single");
      }
      uVar20 = *(uint *)(param_2 + 2);
      puVar17 = (uint *)(*param_3 + (lVar8 - uVar7));
      *param_3 = (long)puVar17;
      *puVar10 = uVar5 & 0xfffffff8;
      pbVar15 = local_8;
      goto LAB_004743fc;
    }
  }
LAB_004743f8:
  puVar17 = (uint *)*param_3;
LAB_004743fc:
  uVar7 = 4;
  local_10 = puVar17;
  local_8 = pbVar15;
  puVar10 = puVar17;
  pbVar9 = pbVar15;
LAB_00474430:
  do {
    if (param_4 == puVar10) break;
    if (param_4 < puVar10 + 1) {
      uVar7 = 7;
      break;
    }
    if (pbVar18 <= pbVar9) {
LAB_004746e4:
      uVar7 = 5;
      break;
    }
    uVar5 = *puVar10;
    if (uVar5 < 0x80) {
      local_8 = pbVar9 + 1;
      *pbVar9 = (byte)uVar5;
LAB_00474424:
      local_10 = local_10 + 1;
      puVar10 = local_10;
      pbVar9 = local_8;
      goto LAB_00474430;
    }
    if (-1 < (int)uVar5) {
      if ((uVar5 & 0xfffff800) == 0) {
        lVar8 = 2;
      }
      else if ((uVar5 & 0xffff0000) == 0) {
        lVar8 = 3;
      }
      else if ((uVar5 & 0xffe00000) == 0) {
        lVar8 = 4;
      }
      else {
        lVar8 = (ulong)((uVar5 & 0xfc000000) != 0) + 5;
      }
      if (pbVar18 < pbVar9 + lVar8) goto LAB_004746e4;
      *pbVar9 = (byte)(-0x100 >> (int)lVar8);
      local_8 = local_8 + lVar8;
      do {
        lVar8 = lVar8 + -1;
        bVar3 = (byte)uVar5;
        uVar5 = uVar5 >> 6;
        pbVar9[lVar8] = bVar3 & 0x3f | 0x80;
      } while (lVar8 != 1);
      *pbVar9 = (byte)uVar5 | *pbVar9;
      goto LAB_00474424;
    }
    if (plVar16 == (long *)0x0) {
LAB_004747b8:
      uVar7 = 6;
      break;
    }
    if ((*(uint *)(param_2 + 2) >> 3 & 1) == 0) {
LAB_004744dc:
      if ((uVar20 & 2) == 0) goto LAB_004747b8;
      uVar7 = 6;
      local_10 = puVar10 + 1;
      *plVar16 = *plVar16 + 1;
      puVar10 = puVar10 + 1;
      goto LAB_00474430;
    }
    uVar5 = FUN_004777a0(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar16);
    uVar7 = (ulong)uVar5;
    puVar10 = local_10;
    pbVar9 = local_8;
    if (uVar5 == 6) goto LAB_004744dc;
  } while (uVar5 != 5);
  *param_3 = (long)puVar10;
  uVar20 = (uint)uVar7;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = pbVar9;
    return uVar7;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((*(uint *)(param_2 + 2) & 1) == 0) {
    if (pbVar15 < pbVar9) {
      local_18 = (byte *)*param_2;
      FUN_0046fd28(pcVar19);
      uVar5 = (*pcVar19)(param_1 + 0x68,param_2 + 6,&local_18,pbVar9,0,param_6,0,param_8);
      pbVar4 = local_18;
      uVar7 = (ulong)uVar5;
      if (uVar5 == 4) {
        if (uVar20 == 5) {
          uVar20 = 0;
        }
        uVar7 = (ulong)uVar20;
      }
      else if (local_18 != pbVar9) {
        uVar20 = *(uint *)(param_2 + 2);
        iVar6 = 4;
        *param_3 = (long)puVar17;
        local_10 = puVar17;
        local_8 = pbVar15;
        pbVar9 = pbVar15;
LAB_00474618:
        do {
          if (param_4 == local_10) goto LAB_00474920;
          if (param_4 < local_10 + 1) {
LAB_004746fc:
            *param_3 = (long)local_10;
            if (local_18 != pbVar9) goto LAB_0047470c;
            goto LAB_00474938;
          }
          if (pbVar4 <= pbVar9) {
LAB_004747e0:
LAB_0047478c:
            *param_3 = (long)local_10;
            if (local_18 == pbVar9) goto LAB_0047479c;
            goto LAB_0047470c;
          }
          uVar5 = *local_10;
          if (uVar5 < 0x80) {
            local_8 = pbVar9 + 1;
            *pbVar9 = (byte)uVar5;
LAB_0047464c:
            local_10 = local_10 + 1;
          }
          else {
            if (-1 < (int)uVar5) {
              if ((uVar5 & 0xfffff800) == 0) {
                lVar8 = 2;
              }
              else if ((uVar5 & 0xffff0000) == 0) {
                lVar8 = 3;
              }
              else if ((uVar5 & 0xffe00000) == 0) {
                lVar8 = 4;
              }
              else {
                lVar8 = (ulong)((uVar5 & 0xfc000000) != 0) + 5;
              }
              if (pbVar4 < pbVar9 + lVar8) goto LAB_004747e0;
              *pbVar9 = (byte)(-0x100 >> (int)lVar8);
              local_8 = local_8 + lVar8;
              do {
                lVar8 = lVar8 + -1;
                bVar3 = (byte)uVar5;
                uVar5 = uVar5 >> 6;
                pbVar9[lVar8] = bVar3 & 0x3f | 0x80;
              } while (lVar8 != 1);
              *pbVar9 = (byte)uVar5 | *pbVar9;
              goto LAB_0047464c;
            }
            if (plVar16 == (long *)0x0) goto LAB_004746fc;
            if ((*(uint *)(param_2 + 2) >> 3 & 1) == 0) {
joined_r0x00474b30:
              if ((uVar20 & 2) == 0) goto LAB_004746fc;
              local_10 = local_10 + 1;
              *plVar16 = *plVar16 + 1;
              iVar6 = 6;
              goto LAB_00474618;
            }
            iVar6 = FUN_004777a0(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar16);
            pbVar9 = local_8;
            if (iVar6 == 6) goto joined_r0x00474b30;
            if (iVar6 == 5) goto LAB_0047478c;
          }
          pbVar9 = local_8;
        } while( true );
      }
    }
    goto LAB_00474580;
  }
  lVar8 = *param_6;
  *param_2 = pbVar9;
  *param_6 = lVar8 + local_20;
LAB_004747fc:
  if (param_8 != 0 && uVar20 == 7) {
    puVar10 = (uint *)*param_3;
    if (3 < (long)param_4 - (long)puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                   "__gconv_transform_internal_utf8");
    }
    lVar8 = 0;
    while (puVar10 < param_4) {
      lVar14 = param_2[4];
      *param_3 = (long)puVar10 + 1;
      lVar14 = lVar14 + lVar8;
      lVar8 = lVar8 + 1;
      *(char *)(lVar14 + 4) = (char)*puVar10;
      puVar10 = (uint *)*param_3;
    }
    *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar8;
  }
  return (ulong)uVar20;
LAB_00474920:
  *param_3 = (long)param_4;
  if (local_18 != pbVar9) {
LAB_0047470c:
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("outbuf == outerr","../iconv/skeleton.c",0x2d7,"__gconv_transform_internal_utf8");
  }
  pbVar9 = local_18;
  if (iVar6 != 5) {
LAB_00474938:
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2d8,
                 "__gconv_transform_internal_utf8");
  }
LAB_0047479c:
  if (pbVar15 == pbVar9) {
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + -1;
  }
LAB_00474580:
  uVar20 = (uint)uVar7;
  if (uVar20 != 0) goto LAB_004747fc;
  uVar20 = *(uint *)(param_2 + 2);
  puVar17 = (uint *)*param_3;
  pbVar15 = (byte *)*param_2;
  goto LAB_004743fc;
}

