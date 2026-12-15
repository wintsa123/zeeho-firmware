// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_0012489c
// address: 0x12489c
// body: available
// range: 0x12489c-0x12552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124ebc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x124f9c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1251f0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1252e0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125324 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1253d8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125410 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125464 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to c
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0012489c(long param_1,ulong *param_2,ulong *param_3,byte *param_4,ulong *param_5,
                long *param_6,int param_7,int param_8)

{
  ulong *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  uint uVar21;
  code *pcVar22;
  long *plVar23;
  uint *puVar24;
  byte *pbVar25;
  uint *puVar26;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar17 = (uint)param_2[2];
  pcVar22 = (code *)0x0;
  if (((uVar17 & 1) == 0) && (pcVar22 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar22 = (code *)((ulong)pcVar22 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_utf8_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar22);
      iVar6 = (*pcVar22)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar6;
    }
    return 0;
  }
  puVar1 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar1 = param_5;
  }
  pbVar25 = (byte *)*param_3;
  puVar24 = (uint *)param_2[1];
  puVar26 = (uint *)*puVar1;
  plVar23 = &local_10;
  local_10 = 0;
  if (param_6 == (long *)0x0) {
    plVar23 = (long *)0x0;
  }
  if (param_8 == 0) goto LAB_00124948;
  puVar19 = (uint *)param_2[4];
  uVar3 = *puVar19;
  uVar15 = (ulong)uVar3;
  if ((uVar3 & 7) == 0) goto LAB_00124948;
  if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                  "__gconv_transform_utf8_internal");
  }
  uVar4 = puVar19[1];
  local_8 = (uint *)CONCAT71(local_8._1_7_,"UNICODEBIG//"[(long)((int)uVar3 >> 8) + 0xd]);
  uVar18 = (long)((int)uVar3 >> 8);
  do {
    uVar16 = uVar18 - 1;
    if (uVar16 < (uVar15 & 0xff)) {
      *(byte *)((long)&local_10 + uVar18 + 7) = (byte)uVar4 & 0x3f | 0x80;
    }
    uVar4 = uVar4 >> 6;
    uVar18 = uVar16;
  } while (1 < uVar16);
  puVar13 = puVar26 + 1;
  if (puVar24 < puVar13) {
    return 5;
  }
  local_8 = (uint *)CONCAT71(local_8._1_7_,(byte)uVar4 | (byte)local_8);
  pbVar12 = pbVar25;
  uVar18 = uVar15 & 0xff;
  do {
    uVar16 = uVar18 + 1;
    pbVar9 = pbVar12 + 1;
    pbVar11 = (byte *)((long)&local_8 + uVar16);
    *(byte *)((long)&local_8 + uVar18) = *pbVar12;
    pbVar12 = pbVar9;
    uVar18 = uVar16;
  } while (uVar16 < 6 && pbVar9 < param_4);
  uVar4 = (uint)(byte)local_8;
  if ((byte)local_8 < 0x80) {
    *puVar26 = uVar4;
    pbVar12 = (byte *)((long)&local_8 + 1);
    uVar15 = (ulong)*puVar19;
  }
  else {
    uVar7 = (uint)(byte)local_8;
    uVar8 = (uint)(byte)local_8;
    if (uVar7 - 0xc2 < 0x1e) {
      uVar21 = uVar7 & 0x1f;
      uVar18 = 2;
LAB_00124ffc:
      pbVar12 = (byte *)((long)&local_8 + uVar18);
      uVar20 = 1;
      if (pbVar11 < pbVar12) {
        if ((byte *)((long)&local_8 + 1U) < pbVar11) {
          if ((local_8._1_1_ & 0xc0) == 0x80) {
            pbVar12 = (byte *)((long)&local_8 + 2);
            do {
              uVar20 = uVar20 + 1;
              if (pbVar11 <= pbVar12) {
                if (pbVar11 == pbVar12) {
                  if (pbVar11 == (byte *)((long)&local_8 + 6U)) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("inend != &bytebuf[MAX_NEEDED_INPUT]","../iconv/loop.c",0x1d0,
                                  "utf8_internal_loop_single");
                  }
                  goto LAB_0012521c;
                }
                break;
              }
              bVar2 = *pbVar12;
              pbVar12 = pbVar12 + 1;
            } while ((bVar2 & 0xc0) == 0x80);
          }
        }
        else if (pbVar11 == (byte *)((long)&local_8 + 1U)) {
LAB_0012521c:
          *param_3 = (ulong)(pbVar25 + (uVar16 - (uVar3 & 7)));
          *puVar19 = (uint)uVar16;
          if (uVar8 - 0xc0 < 2) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("ch != 0xc0 && ch != 0xc1","../iconv/loop.c",0x1d6,
                          "utf8_internal_loop_single");
          }
          if (uVar7 - 0xc2 < 0x1e) {
            uVar4 = uVar4 & 0x1f;
            uVar17 = 0x200;
            iVar6 = 1;
          }
          else if ((uVar8 & 0xf0) == 0xe0) {
            uVar4 = uVar4 & 0xf;
            uVar17 = 0x300;
            iVar6 = 2;
          }
          else if ((uVar8 & 0xf8) == 0xf0) {
            uVar4 = uVar4 & 7;
            uVar17 = 0x400;
            iVar6 = 3;
          }
          else if ((uVar8 & 0xfc) == 0xf8) {
            uVar4 = uVar7 & 3;
            uVar17 = 0x500;
            iVar6 = 4;
          }
          else {
            uVar4 = uVar7 & 1;
            uVar17 = 0x600;
            iVar6 = 5;
          }
          pbVar25 = (byte *)((long)&local_8 + 1U);
          if ((byte *)((long)&local_8 + 1U) < pbVar11) {
            do {
              pbVar12 = pbVar25 + 1;
              uVar4 = *pbVar25 & 0x3f | uVar4 << 6;
              pbVar25 = pbVar12;
            } while (pbVar11 != pbVar12);
            iVar6 = (int)&local_8 + 1 + (iVar6 - (int)pbVar11);
          }
          *puVar19 = uVar17 | (uint)uVar16;
          puVar19[1] = uVar4 << (ulong)(iVar6 * 6 & 0x1f);
          return 7;
        }
      }
      else {
        do {
          uVar3 = (uint)*(byte *)((long)&local_8 + uVar20);
          if ((uVar3 & 0xc0) != 0x80) {
            if (uVar18 <= uVar20) goto LAB_00125100;
            goto LAB_0012503c;
          }
          uVar20 = uVar20 + 1;
          uVar21 = uVar3 & 0x3f | uVar21 << 6;
        } while (uVar18 != uVar20);
        uVar20 = uVar18;
LAB_00125100:
        if (uVar18 == 2) {
          if (0x7ff < uVar21 - 0xd800) {
            pbVar12 = (byte *)((long)&local_8 + 2);
            *puVar26 = uVar21;
            goto LAB_001251cc;
          }
        }
        else if ((uVar21 >> (ulong)((int)uVar18 * 5 - 4U & 0x1f) != 0) && (0x7ff < uVar21 - 0xd800))
        {
          *puVar26 = uVar21;
          if (pbVar12 == (byte *)&local_8) {
            uVar17 = (uint)param_2[2];
            goto LAB_00124948;
          }
LAB_001251cc:
          uVar15 = (ulong)*puVar19;
          goto LAB_00124cb0;
        }
      }
    }
    else {
      if ((uVar7 & 0xf0) == 0xe0) {
        uVar21 = uVar7 & 0xf;
        uVar18 = 3;
        goto LAB_00124ffc;
      }
      if ((uVar7 & 0xf8) == 0xf0) {
        uVar21 = uVar8 & 7;
        uVar18 = 4;
        goto LAB_00124ffc;
      }
      if ((uVar7 & 0xfc) == 0xf8) {
        uVar21 = uVar8 & 3;
        uVar18 = 5;
        goto LAB_00124ffc;
      }
      if ((uVar8 & 0xfe) == 0xfc) {
        uVar21 = uVar8 & 1;
        uVar18 = 6;
        goto LAB_00124ffc;
      }
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        if ((pbVar11 <= (byte *)((long)&local_8 + uVar20)) ||
           ((*(byte *)((long)&local_8 + uVar20) & 0xc0) != 0x80)) break;
      } while (uVar20 != 5);
    }
LAB_0012503c:
    if ((plVar23 == (long *)0x0) || ((uVar17 >> 1 & 1) == 0)) {
      return 6;
    }
    pbVar12 = (byte *)((long)&local_8 + uVar20);
    *plVar23 = *plVar23 + 1;
    puVar13 = puVar26;
    if (pbVar12 == (byte *)&local_8) {
      return 6;
    }
  }
LAB_00124cb0:
  lVar10 = (long)pbVar12 - (long)&local_8;
  if (lVar10 <= (long)(uVar15 & 7)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                  "utf8_internal_loop_single");
  }
  uVar17 = (uint)param_2[2];
  pbVar25 = pbVar25 + (lVar10 - (uVar15 & 7));
  *param_3 = (ulong)pbVar25;
  *puVar19 = 0;
  puVar26 = puVar13;
LAB_00124948:
  if (param_4 == pbVar25) goto LAB_00124a9c;
LAB_00124958:
  puVar19 = puVar26 + 1;
  pbVar12 = pbVar25;
  puVar13 = puVar26;
  if (puVar19 <= puVar24) {
    iVar6 = 4;
    do {
      pbVar11 = pbVar12 + 1;
      bVar2 = *pbVar12;
      uVar3 = (uint)bVar2;
      pbVar9 = pbVar11;
      if (uVar3 < 0x80) {
LAB_00124978:
        *puVar13 = uVar3;
        puVar13 = puVar19;
      }
      else {
        uVar4 = (uint)bVar2;
        uVar3 = (uint)bVar2;
        if (uVar4 - 0xc2 < 0x1e) {
          uVar3 = uVar3 & 0x1f;
          uVar15 = 2;
          goto LAB_001249bc;
        }
        if ((uVar4 & 0xf0) == 0xe0) {
          uVar15 = 3;
          pbVar9 = pbVar12 + 3;
          uVar3 = uVar3 & 0xf;
joined_r0x001249c8:
          uVar18 = 1;
          if (param_4 < pbVar9) {
            uVar18 = 1;
            if (pbVar11 < param_4) {
              if ((pbVar12[1] & 0xc0) == 0x80) {
                pbVar11 = pbVar12 + 2;
                do {
                  uVar18 = uVar18 + 1;
                  uVar15 = (long)param_4 - (long)pbVar12;
                  if ((long)param_4 - (long)pbVar12 == uVar18) goto LAB_00124bb0;
                  bVar2 = *pbVar11;
                  pbVar11 = pbVar11 + 1;
                } while ((bVar2 & 0xc0) == 0x80);
              }
            }
            else {
              uVar15 = 1;
LAB_00124bb0:
              uVar18 = uVar15;
              if (param_4 == pbVar11) {
                iVar6 = 7;
                goto LAB_00124a1c;
              }
            }
          }
          else {
            do {
              pbVar11 = pbVar12 + uVar18;
              if ((*pbVar11 & 0xc0) != 0x80) {
                if (uVar15 <= uVar18) goto LAB_001249f8;
                goto LAB_00124a10;
              }
              uVar18 = uVar18 + 1;
              uVar3 = *pbVar11 & 0x3f | uVar3 << 6;
            } while (uVar15 != uVar18);
            uVar18 = uVar15;
LAB_001249f8:
            if (((uVar15 == 2) || (uVar3 >> (ulong)((int)uVar15 * 5 - 4U & 0x1f) != 0)) &&
               (0x7ff < uVar3 - 0xd800)) goto LAB_00124978;
          }
        }
        else {
          if ((uVar4 & 0xf8) == 0xf0) {
            uVar3 = uVar3 & 7;
            uVar15 = 4;
LAB_001249bc:
            pbVar9 = pbVar12 + uVar15;
            goto joined_r0x001249c8;
          }
          if ((uVar4 & 0xfc) == 0xf8) {
            uVar3 = uVar3 & 3;
            uVar15 = 5;
            goto LAB_001249bc;
          }
          if ((uVar3 & 0xfe) == 0xfc) {
            uVar3 = uVar3 & 1;
            uVar15 = 6;
            goto LAB_001249bc;
          }
          uVar18 = 0;
          do {
            uVar18 = uVar18 + 1;
            if ((param_4 <= pbVar12 + uVar18) || ((pbVar12[uVar18] & 0xc0) != 0x80)) break;
          } while (uVar18 != 5);
        }
LAB_00124a10:
        if ((plVar23 == (long *)0x0) || ((uVar17 & 2) == 0)) {
          iVar6 = 6;
          goto LAB_00124a1c;
        }
        pbVar9 = pbVar12 + uVar18;
        iVar6 = 6;
        *plVar23 = *plVar23 + 1;
      }
      pbVar12 = pbVar9;
      if (param_4 == pbVar9) goto LAB_00124a1c;
      puVar19 = puVar13 + 1;
    } while (puVar19 <= puVar24);
  }
  iVar6 = 5;
LAB_00124a1c:
  *param_3 = (ulong)pbVar12;
  do {
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)puVar13;
      return iVar6;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) {
      lVar10 = *param_6;
      *param_2 = (ulong)puVar13;
      *param_6 = lVar10 + local_10;
      goto LAB_00124b08;
    }
    if (puVar13 <= puVar26) goto LAB_00124b08;
    local_8 = (uint *)*param_2;
    _dl_mcount_wrapper_check(pcVar22);
    iVar5 = (*pcVar22)(param_1 + 0x68,param_2 + 6,&local_8,puVar13,0,param_6,0,param_8);
    puVar19 = local_8;
    if (iVar5 == 4) {
      if (iVar6 != 5) goto LAB_00124b08;
    }
    else {
      if (local_8 != puVar13) {
        uVar15 = param_2[2];
        *param_3 = (ulong)pbVar25;
        if (param_4 == pbVar25) {
joined_r0x00124f7c:
          if (puVar19 == puVar26) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2d8,
                          "__gconv_transform_utf8_internal");
          }
LAB_00124ea0:
                    /* WARNING: Subroutine does not return */
          __assert_fail("outbuf == outerr","../iconv/skeleton.c",0x2d7,
                        "__gconv_transform_utf8_internal");
        }
        puVar13 = puVar26 + 1;
        if (local_8 < puVar13) {
          if (local_8 != puVar26) goto LAB_00124ea0;
        }
        else {
          puVar14 = puVar26;
          do {
            pbVar12 = pbVar25 + 1;
            bVar2 = *pbVar25;
            uVar17 = (uint)bVar2;
            pbVar11 = pbVar12;
            if (0x7f < uVar17) {
              uVar3 = (uint)bVar2;
              uVar17 = (uint)bVar2;
              if (uVar3 - 0xc2 < 0x1e) {
                uVar17 = uVar17 & 0x1f;
                uVar18 = 2;
LAB_00124d4c:
                pbVar11 = pbVar25 + uVar18;
                uVar16 = 1;
                if (pbVar11 <= param_4) {
                  do {
                    pbVar12 = pbVar25 + uVar16;
                    if ((*pbVar12 & 0xc0) != 0x80) {
                      if (uVar18 <= uVar16) goto LAB_00124d88;
                      goto LAB_00124e8c;
                    }
                    uVar16 = uVar16 + 1;
                    uVar17 = *pbVar12 & 0x3f | uVar17 << 6;
                  } while (uVar18 != uVar16);
                  uVar16 = uVar18;
LAB_00124d88:
                  if (((uVar18 == 2) || (uVar17 >> (ulong)((int)uVar18 * 5 - 4U & 0x1f) != 0)) &&
                     (0x7ff < uVar17 - 0xd800)) goto LAB_00124d08;
                  goto LAB_00124e8c;
                }
                uVar18 = uVar16;
                if (pbVar12 < param_4) {
                  if ((pbVar25[1] & 0xc0) == 0x80) {
                    pbVar12 = pbVar25 + 2;
                    uVar16 = 1;
                    do {
                      uVar16 = uVar16 + 1;
                      uVar18 = (long)param_4 - (long)pbVar25;
                      if ((long)param_4 - (long)pbVar25 == uVar16) goto LAB_001250a4;
                      bVar2 = *pbVar12;
                      pbVar12 = pbVar12 + 1;
                    } while ((bVar2 & 0xc0) == 0x80);
                  }
                  else {
                    uVar16 = 1;
                  }
                  goto LAB_00124e8c;
                }
LAB_001250a4:
                uVar16 = uVar18;
                if (pbVar12 != param_4) goto LAB_00124e8c;
              }
              else {
                if ((uVar3 & 0xf0) == 0xe0) {
                  uVar17 = uVar17 & 0xf;
                  uVar18 = 3;
                  goto LAB_00124d4c;
                }
                if ((uVar3 & 0xf8) == 0xf0) {
                  uVar17 = uVar17 & 7;
                  uVar18 = 4;
                  goto LAB_00124d4c;
                }
                if ((uVar3 & 0xfc) == 0xf8) {
                  uVar17 = uVar17 & 3;
                  uVar18 = 5;
                  goto LAB_00124d4c;
                }
                if ((uVar17 & 0xfe) == 0xfc) {
                  uVar17 = uVar17 & 1;
                  uVar18 = 6;
                  goto LAB_00124d4c;
                }
                uVar16 = 0;
                do {
                  uVar16 = uVar16 + 1;
                  if ((param_4 <= pbVar25 + uVar16) || ((pbVar25[uVar16] & 0xc0) != 0x80)) break;
                } while (uVar16 != 5);
LAB_00124e8c:
                if ((plVar23 != (long *)0x0) && ((uVar15 & 2) != 0)) {
                  pbVar11 = pbVar25 + uVar16;
                  *plVar23 = *plVar23 + 1;
                  goto LAB_00124d14;
                }
              }
              *param_3 = (ulong)pbVar25;
              puVar26 = puVar14;
              goto joined_r0x00124f7c;
            }
LAB_00124d08:
            *puVar14 = uVar17;
            puVar14 = puVar13;
LAB_00124d14:
            if (param_4 == pbVar11) {
              *param_3 = (ulong)param_4;
              puVar26 = puVar14;
              goto joined_r0x00124f7c;
            }
            puVar13 = puVar14 + 1;
            pbVar25 = pbVar11;
          } while (puVar13 <= puVar19);
          *param_3 = (ulong)pbVar11;
          if (puVar19 != puVar14) goto LAB_00124ea0;
          if (puVar19 != puVar26) goto LAB_00124a84;
        }
        *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + -1;
      }
LAB_00124a84:
      if (iVar5 != 0) {
        iVar6 = iVar5;
LAB_00124b08:
        if (param_8 == 0 || iVar6 != 7) {
          return iVar6;
        }
        pbVar25 = (byte *)*param_3;
        puVar26 = (uint *)param_2[4];
        uVar17 = (int)param_4 - (int)pbVar25;
        bVar2 = *pbVar25;
        *puVar26 = uVar17;
        if (bVar2 - 0xc0 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ch != 0xc0 && ch != 0xc1","../iconv/skeleton.c",0x305,
                        "__gconv_transform_utf8_internal");
        }
        uVar3 = (uint)bVar2;
        if (bVar2 - 0xc2 < 0x1e) {
          uVar3 = uVar3 & 0x1f;
          iVar5 = 1;
          uVar4 = 0x200;
        }
        else {
          uVar4 = (uint)bVar2;
          if ((uVar4 & 0xf0) == 0xe0) {
            uVar3 = uVar3 & 0xf;
            iVar5 = 2;
            uVar4 = 0x300;
          }
          else if ((uVar4 & 0xf8) == 0xf0) {
            uVar3 = uVar3 & 7;
            iVar5 = 3;
            uVar4 = 0x400;
          }
          else if ((uVar4 & 0xfc) == 0xf8) {
            uVar3 = uVar3 & 3;
            iVar5 = 4;
            uVar4 = 0x500;
          }
          else {
            uVar3 = uVar4 & 1;
            iVar5 = 5;
            uVar4 = 0x600;
          }
        }
        pbVar12 = pbVar25 + 1;
        *param_3 = (ulong)pbVar12;
        if (pbVar12 < param_4) {
          do {
            pbVar11 = pbVar12 + 1;
            bVar2 = *pbVar12;
            *param_3 = (ulong)pbVar11;
            uVar3 = bVar2 & 0x3f | uVar3 << 6;
            pbVar12 = pbVar11;
          } while (pbVar11 != param_4);
          iVar5 = (int)pbVar25 + 2 + iVar5 + ~(uint)pbVar11;
        }
        *puVar26 = uVar4 | uVar17;
        puVar26[1] = uVar3 << (ulong)(iVar5 * 6 & 0x1f);
        return iVar6;
      }
    }
    pbVar25 = (byte *)*param_3;
    uVar17 = (uint)param_2[2];
    puVar26 = (uint *)*param_2;
    if (param_4 != pbVar25) goto LAB_00124958;
LAB_00124a9c:
    *param_3 = (ulong)param_4;
    iVar6 = 4;
    puVar13 = puVar26;
  } while( true );
}

