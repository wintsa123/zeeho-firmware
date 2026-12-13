// 功能：功能未能确认；检查 param_2[2] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00474d00
// address: 0x474d00
// body: available
// range: 0x474d00-0x474d9b inclusive
// range: 0x474da0-0x474f1b inclusive
// range: 0x474f20-0x474f63 inclusive
// range: 0x474f68-0x474fb3 inclusive
// range: 0x474fb8-0x47501b inclusive
// range: 0x475020-0x475083 inclusive
// range: 0x475088-0x475093 inclusive
// range: 0x475098-0x47517b inclusive
// range: 0x475180-0x4751c3 inclusive
// range: 0x4751c8-0x47523b inclusive
// range: 0x475240-0x47524b inclusive
// range: 0x475250-0x47525b inclusive
// range: 0x475260-0x4752c3 inclusive
// range: 0x4752c8-0x475323 inclusive
// range: 0x475328-0x475333 inclusive
// range: 0x475338-0x475363 inclusive
// range: 0x475368-0x47560b inclusive
// range: 0x475610-0x475653 inclusive
// range: 0x475658-0x475907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x475238 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4755d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4757d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x475814 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x475834 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x475860 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x475880 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00474d00(long param_1,ulong *param_2,ulong *param_3,byte *param_4,ulong *param_5,
                  long *param_6,int param_7,int param_8)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  byte *pbVar21;
  code *pcVar22;
  uint *puVar23;
  long *plVar24;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar17 = (uint)param_2[2];
  pcVar22 = (code *)0x0;
  if (((uVar17 & 1) == 0) && (pcVar22 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar22 = (code *)((ulong)pcVar22 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_utf8_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      FUN_0046fd28(pcVar22);
      uVar3 = (*pcVar22)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar3;
    }
    return 0;
  }
  if (param_5 == (ulong *)0x0) {
    puVar23 = (uint *)*param_2;
  }
  else {
    puVar23 = (uint *)*param_5;
  }
  local_10 = 0;
  puVar20 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar24 = (long *)0x0;
  }
  else {
    plVar24 = &local_10;
  }
  if (param_8 == 0) goto LAB_00474e08;
  puVar16 = (uint *)param_2[4];
  uVar14 = *puVar16;
  if ((uVar14 & 7) == 0) goto LAB_00474e08;
  if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                 "__gconv_transform_utf8_internal");
  }
  pbVar21 = (byte *)*param_3;
  uVar11 = puVar16[1];
  local_8 = (uint *)CONCAT71(local_8._1_7_,(&DAT_004f6f0e)[(int)uVar14 >> 8]);
  uVar3 = (long)((int)uVar14 >> 8);
  do {
    uVar15 = uVar3 - 1;
    if (uVar15 < (byte)uVar14) {
      *(byte *)((long)&local_10 + uVar3 + 7) = (byte)uVar11 & 0x3f | 0x80;
    }
    uVar11 = uVar11 >> 6;
    uVar3 = uVar15;
  } while (1 < uVar15);
  puVar19 = puVar23 + 1;
  local_8 = (uint *)CONCAT71(local_8._1_7_,(byte)uVar11 | (byte)local_8);
  if (puVar20 < puVar19) {
    return 5;
  }
  pbVar9 = pbVar21;
  uVar3 = (ulong)(byte)uVar14;
  do {
    uVar15 = uVar3 + 1;
    pbVar5 = pbVar9 + 1;
    pbVar4 = (byte *)((long)&local_8 + uVar15);
    *(byte *)((long)&local_8 + uVar3) = *pbVar9;
    pbVar9 = pbVar5;
    uVar3 = uVar15;
  } while ((5 >= uVar15 && pbVar5 <= param_4) && (5 < uVar15 || param_4 != pbVar5));
  uVar11 = (uint)(byte)local_8;
  if ((byte)local_8 < 0x80) {
    pbVar9 = (byte *)((long)&local_8 + 1);
LAB_004755e0:
    *puVar23 = uVar11;
    if (pbVar9 == (byte *)&local_8) {
      uVar17 = (uint)param_2[2];
      goto LAB_00474e0c;
    }
  }
  else {
    uVar12 = (uint)(byte)local_8;
    uVar13 = (uint)(byte)local_8;
    uVar8 = (uint)(byte)local_8;
    if (uVar12 - 0xc2 < 0x1e) {
      uVar11 = uVar13 & 0x1f;
      uVar3 = 2;
LAB_00475434:
      pbVar9 = (byte *)((long)&local_8 + uVar3);
      if (pbVar4 < pbVar9) {
        if ((byte *)((long)&local_8 + 1U) < pbVar4) {
          if ((local_8._1_1_ & 0xc0) == 0x80) {
            uVar15 = 1;
            pbVar9 = (byte *)((long)&local_8 + 2);
            do {
              pbVar5 = pbVar9;
              uVar15 = uVar15 + 1;
              if (pbVar4 <= pbVar5) break;
              pbVar9 = pbVar5 + 1;
            } while ((*pbVar5 & 0xc0) == 0x80);
            if (pbVar4 == pbVar5) {
              bVar2 = pbVar4 == (byte *)((long)&local_8 + 6U);
              pbVar4 = pbVar5;
              if (bVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("inend != &bytebuf[6]","../iconv/loop.c",0x1d0,
                             "utf8_internal_loop_single");
              }
              goto LAB_00475734;
            }
            goto LAB_00475494;
          }
        }
        else if (pbVar4 == (byte *)((long)&local_8 + 1U)) {
LAB_00475734:
          lVar6 = (long)pbVar4 - (long)&local_8;
          *param_3 = (ulong)(pbVar21 + (lVar6 - (ulong)(uVar14 & 7)));
          uVar17 = (uint)lVar6;
          *puVar16 = uVar17;
          if (uVar12 - 0xc0 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("ch != 0xc0 && ch != 0xc1","../iconv/loop.c",0x1d6,
                         "utf8_internal_loop_single");
          }
          if (uVar12 - 0xc2 < 0x1e) {
            uVar8 = uVar8 & 0x1f;
            uVar14 = 0x200;
            iVar10 = 1;
          }
          else if ((uVar12 & 0xf0) == 0xe0) {
            uVar8 = uVar13 & 0xf;
            uVar14 = 0x300;
            iVar10 = 2;
          }
          else if ((uVar13 & 0xf8) == 0xf0) {
            uVar8 = uVar13 & 7;
            uVar14 = 0x400;
            iVar10 = 3;
          }
          else if ((uVar13 & 0xfc) == 0xf8) {
            uVar8 = uVar13 & 3;
            uVar14 = 0x500;
            iVar10 = 4;
          }
          else {
            uVar8 = uVar13 & 1;
            uVar14 = 0x600;
            iVar10 = 5;
          }
          pbVar21 = (byte *)((long)&local_8 + 1U);
          if ((byte *)((long)&local_8 + 1U) < pbVar4) {
            do {
              pbVar9 = pbVar21 + 1;
              uVar8 = *pbVar21 & 0x3f | uVar8 << 6;
              pbVar21 = pbVar9;
            } while (pbVar9 != pbVar4);
            iVar10 = (int)&local_8 + 1 + (iVar10 - (int)pbVar9);
          }
          *puVar16 = uVar14 | uVar17;
          puVar16[1] = uVar8 << (ulong)(iVar10 * 6 & 0x1f);
          return 7;
        }
        uVar15 = 1;
      }
      else {
        uVar15 = 1;
        do {
          uVar14 = (uint)*(byte *)((long)&local_8 + uVar15);
          if ((uVar14 & 0xc0) != 0x80) {
            if (uVar15 < uVar3) goto LAB_00475494;
            goto LAB_00475684;
          }
          uVar15 = uVar15 + 1;
          uVar11 = uVar14 & 0x3f | uVar11 << 6;
        } while (uVar3 != uVar15);
        uVar15 = uVar3;
LAB_00475684:
        if (((uVar3 == 2) || (uVar11 >> (ulong)((int)uVar3 * 5 - 4U & 0x1f) != 0)) &&
           (0x7ff < uVar11 - 0xd800)) goto LAB_004755e0;
      }
    }
    else {
      if ((uVar12 & 0xf0) == 0xe0) {
        uVar11 = uVar8 & 0xf;
        uVar3 = 3;
        goto LAB_00475434;
      }
      if ((uVar8 & 0xf8) == 0xf0) {
        uVar11 = uVar13 & 7;
        uVar3 = 4;
        goto LAB_00475434;
      }
      if ((uVar13 & 0xfc) == 0xf8) {
        uVar11 = uVar13 & 3;
        uVar3 = 5;
        goto LAB_00475434;
      }
      uVar15 = 0;
      if ((uVar13 & 0xfe) == 0xfc) {
        uVar11 = uVar13 & 1;
        uVar3 = 6;
        goto LAB_00475434;
      }
      do {
        uVar15 = uVar15 + 1;
        if ((pbVar4 <= (byte *)((long)&local_8 + uVar15)) ||
           ((*(byte *)((long)&local_8 + uVar15) & 0xc0) != 0x80)) break;
      } while (uVar15 != 5);
    }
LAB_00475494:
    if ((plVar24 == (long *)0x0) || ((uVar17 >> 1 & 1) == 0)) {
LAB_00474d80:
      return 6;
    }
    pbVar9 = (byte *)((long)&local_8 + uVar15);
    *plVar24 = *plVar24 + 1;
    puVar19 = puVar23;
    if (pbVar9 == (byte *)&local_8) goto LAB_00474d80;
  }
  lVar6 = (long)pbVar9 - (long)&local_8;
  if (lVar6 <= (long)((ulong)*puVar16 & 7)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                 "utf8_internal_loop_single");
  }
  uVar17 = (uint)param_2[2];
  pbVar21 = pbVar21 + (lVar6 - ((ulong)*puVar16 & 7));
  *param_3 = (ulong)pbVar21;
  *puVar16 = 0;
  puVar23 = puVar19;
LAB_00474e0c:
  do {
    puVar16 = puVar23;
    if (param_4 == pbVar21) {
      uVar3 = 4;
      pbVar9 = param_4;
    }
    else {
      puVar19 = puVar23 + 1;
      pbVar9 = pbVar21;
      if (puVar20 < puVar19) {
        uVar3 = 5;
      }
      else {
        uVar3 = 4;
        do {
          bVar1 = *pbVar9;
          uVar14 = (uint)bVar1;
          if (bVar1 < 0x80) {
            pbVar4 = pbVar9 + 1;
LAB_00474e40:
            *puVar16 = uVar14;
            puVar16 = puVar19;
          }
          else {
            uVar11 = (uint)bVar1;
            if (uVar11 - 0xc2 < 0x1e) {
              uVar14 = uVar14 & 0x1f;
              uVar15 = 2;
LAB_00474f34:
              pbVar4 = pbVar9 + uVar15;
              if (param_4 < pbVar4) {
                pbVar4 = pbVar9 + 1;
                if ((pbVar4 < param_4) && ((pbVar9[1] & 0xc0) == 0x80)) {
                  pbVar5 = pbVar9 + 2;
                  do {
                    pbVar4 = pbVar5;
                    uVar7 = (long)pbVar4 - (long)pbVar9;
                    if (pbVar4 == param_4) break;
                    pbVar5 = pbVar4 + 1;
                  } while ((*pbVar4 & 0xc0) == 0x80);
                }
                else {
                  uVar7 = 1;
                }
                if (param_4 == pbVar4) {
                  uVar3 = 7;
                  goto LAB_00474e60;
                }
              }
              else {
                uVar7 = 1;
                do {
                  pbVar5 = pbVar9 + uVar7;
                  if ((*pbVar5 & 0xc0) != 0x80) {
                    if (uVar15 <= uVar7) goto LAB_00475054;
                    goto LAB_00474f94;
                  }
                  uVar7 = uVar7 + 1;
                  uVar14 = *pbVar5 & 0x3f | uVar14 << 6;
                } while (uVar15 != uVar7);
                uVar7 = uVar15;
LAB_00475054:
                if (((uVar15 == 2) || (uVar14 >> (ulong)((int)uVar15 * 5 - 4U & 0x1f) != 0)) &&
                   (0x7ff < uVar14 - 0xd800)) goto LAB_00474e40;
              }
            }
            else {
              if ((uVar11 & 0xf0) == 0xe0) {
                uVar14 = uVar11 & 0xf;
                uVar15 = 3;
                goto LAB_00474f34;
              }
              if ((uVar11 & 0xf8) == 0xf0) {
                uVar14 = uVar14 & 7;
                uVar15 = 4;
                goto LAB_00474f34;
              }
              if ((uVar14 & 0xfc) == 0xf8) {
                uVar14 = uVar14 & 3;
                uVar15 = 5;
                goto LAB_00474f34;
              }
              if ((uVar14 & 0xfe) == 0xfc) {
                uVar14 = uVar14 & 1;
                uVar15 = 6;
                goto LAB_00474f34;
              }
              uVar7 = 0;
              pbVar4 = pbVar9;
              do {
                pbVar4 = pbVar4 + 1;
                uVar7 = uVar7 + 1;
                if ((param_4 <= pbVar4) || ((*pbVar4 & 0xc0) != 0x80)) break;
              } while (uVar7 != 5);
            }
LAB_00474f94:
            if ((plVar24 == (long *)0x0) || ((uVar17 & 2) == 0)) {
              uVar3 = 6;
              goto LAB_00474e60;
            }
            pbVar4 = pbVar9 + uVar7;
            uVar3 = 6;
            *plVar24 = *plVar24 + 1;
          }
          pbVar9 = pbVar4;
          if (param_4 == pbVar4) goto LAB_00474e60;
          puVar19 = puVar16 + 1;
        } while (puVar19 <= puVar20);
        uVar3 = 5;
      }
    }
LAB_00474e60:
    uVar17 = (uint)uVar3;
    *param_3 = (ulong)pbVar9;
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)puVar16;
      return uVar3;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) {
      lVar6 = *param_6;
      *param_2 = (ulong)puVar16;
      *param_6 = lVar6 + local_10;
LAB_00474e84:
      if (param_8 != 0 && uVar17 == 7) {
        pbVar21 = (byte *)*param_3;
        puVar23 = (uint *)param_2[4];
        uVar14 = (uint)param_4 - (int)pbVar21;
        bVar1 = *pbVar21;
        *puVar23 = uVar14;
        if (bVar1 - 0xc0 < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("ch != 0xc0 && ch != 0xc1","../iconv/skeleton.c",0x305,
                       "__gconv_transform_utf8_internal");
        }
        uVar11 = (uint)bVar1;
        if (bVar1 - 0xc2 < 0x1e) {
          uVar11 = uVar11 & 0x1f;
          uVar8 = 0x200;
          iVar10 = 1;
        }
        else {
          uVar8 = (uint)bVar1;
          if ((uVar8 & 0xf0) == 0xe0) {
            uVar11 = uVar8 & 0xf;
            uVar8 = 0x300;
            iVar10 = 2;
          }
          else if ((uVar8 & 0xf8) == 0xf0) {
            uVar11 = uVar8 & 7;
            uVar8 = 0x400;
            iVar10 = 3;
          }
          else if ((uVar11 & 0xfc) == 0xf8) {
            uVar11 = uVar11 & 3;
            uVar8 = 0x500;
            iVar10 = 4;
          }
          else {
            uVar11 = uVar11 & 1;
            uVar8 = 0x600;
            iVar10 = 5;
          }
        }
        pbVar9 = pbVar21 + 1;
        *param_3 = (ulong)pbVar9;
        if (pbVar9 < param_4) {
          do {
            pbVar4 = pbVar9 + 1;
            bVar1 = *pbVar9;
            *param_3 = (ulong)pbVar4;
            uVar11 = bVar1 & 0x3f | uVar11 << 6;
            pbVar9 = pbVar4;
          } while (param_4 != pbVar4);
          iVar10 = ~(uint)param_4 + (int)pbVar21 + 2 + iVar10;
        }
        *puVar23 = uVar8 | uVar14;
        puVar23[1] = uVar11 << (ulong)(iVar10 * 6 & 0x1f);
      }
      return (ulong)uVar17;
    }
    if (puVar16 <= puVar23) goto LAB_00474e84;
    local_8 = (uint *)*param_2;
    FUN_0046fd28(pcVar22);
    uVar14 = (*pcVar22)(param_1 + 0x68,param_2 + 6,&local_8,puVar16,0,param_6,0,param_8);
    puVar19 = local_8;
    if (uVar14 == 4) {
      if (uVar17 != 5) goto LAB_00474e84;
    }
    else {
      if (local_8 != puVar16) {
        uVar3 = param_2[2];
        *param_3 = (ulong)pbVar21;
        if (param_4 == pbVar21) {
joined_r0x00475218:
          if (puVar19 == puVar23) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2d8,
                         "__gconv_transform_utf8_internal");
          }
LAB_0047521c:
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("outbuf == outerr","../iconv/skeleton.c",0x2d7,
                       "__gconv_transform_utf8_internal");
        }
        puVar16 = puVar23 + 1;
        if (local_8 < puVar16) {
          if (local_8 != puVar23) goto LAB_0047521c;
        }
        else {
          puVar18 = puVar23;
          do {
            bVar1 = *pbVar21;
            uVar17 = (uint)bVar1;
            if (0x7f < bVar1) {
              uVar11 = (uint)bVar1;
              if (uVar11 - 0xc2 < 0x1e) {
                uVar17 = uVar17 & 0x1f;
                uVar15 = 2;
LAB_00475194:
                pbVar9 = pbVar21 + uVar15;
                if (pbVar9 <= param_4) {
                  uVar7 = 1;
                  do {
                    pbVar4 = pbVar21 + uVar7;
                    if ((*pbVar4 & 0xc0) != 0x80) {
                      if (uVar15 <= uVar7) goto LAB_004752f4;
                      goto LAB_004751f4;
                    }
                    uVar7 = uVar7 + 1;
                    uVar17 = *pbVar4 & 0x3f | uVar17 << 6;
                  } while (uVar15 != uVar7);
                  uVar7 = uVar15;
LAB_004752f4:
                  if (((uVar15 == 2) || (uVar17 >> (ulong)((int)uVar15 * 5 - 4U & 0x1f) != 0)) &&
                     (0x7ff < uVar17 - 0xd800)) goto LAB_0047512c;
                  goto LAB_004751f4;
                }
                pbVar9 = pbVar21 + 1;
                if ((pbVar9 < param_4) && (pbVar4 = pbVar21 + 2, (pbVar21[1] & 0xc0) == 0x80)) {
                  do {
                    pbVar9 = pbVar4;
                    uVar7 = (long)pbVar9 - (long)pbVar21;
                    if (pbVar9 == param_4) break;
                    pbVar4 = pbVar9 + 1;
                  } while ((*pbVar9 & 0xc0) == 0x80);
                }
                else {
                  uVar7 = 1;
                }
                if (param_4 != pbVar9) goto LAB_004751f4;
              }
              else {
                if ((uVar11 & 0xf0) == 0xe0) {
                  uVar17 = uVar11 & 0xf;
                  uVar15 = 3;
                  goto LAB_00475194;
                }
                if ((uVar11 & 0xf8) == 0xf0) {
                  uVar17 = uVar17 & 7;
                  uVar15 = 4;
                  goto LAB_00475194;
                }
                if ((uVar17 & 0xfc) == 0xf8) {
                  uVar17 = uVar17 & 3;
                  uVar15 = 5;
                  goto LAB_00475194;
                }
                if ((uVar17 & 0xfe) == 0xfc) {
                  uVar17 = uVar17 & 1;
                  uVar15 = 6;
                  goto LAB_00475194;
                }
                uVar7 = 0;
                pbVar9 = pbVar21;
                do {
                  pbVar9 = pbVar9 + 1;
                  uVar7 = uVar7 + 1;
                  if ((param_4 <= pbVar9) || ((*pbVar9 & 0xc0) != 0x80)) break;
                } while (uVar7 != 5);
LAB_004751f4:
                if ((plVar24 != (long *)0x0) && ((uVar3 & 2) != 0)) {
                  pbVar9 = pbVar21 + uVar7;
                  *plVar24 = *plVar24 + 1;
                  goto LAB_00475134;
                }
              }
              *param_3 = (ulong)pbVar21;
              puVar23 = puVar18;
              goto joined_r0x00475218;
            }
            pbVar9 = pbVar21 + 1;
LAB_0047512c:
            *puVar18 = uVar17;
            puVar18 = puVar16;
LAB_00475134:
            if (pbVar9 == param_4) {
              *param_3 = (ulong)pbVar9;
              puVar23 = puVar18;
              goto joined_r0x00475218;
            }
            puVar16 = puVar18 + 1;
            pbVar21 = pbVar9;
          } while (puVar16 <= puVar19);
          *param_3 = (ulong)pbVar9;
          if (puVar19 != puVar18) goto LAB_0047521c;
          if (puVar23 != puVar19) goto LAB_00475168;
        }
        *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + -1;
      }
LAB_00475168:
      uVar17 = uVar14;
      if (uVar14 != 0) goto LAB_00474e84;
    }
    uVar17 = (uint)param_2[2];
    puVar23 = (uint *)*param_2;
LAB_00474e08:
    pbVar21 = (byte *)*param_3;
  } while( true );
}

