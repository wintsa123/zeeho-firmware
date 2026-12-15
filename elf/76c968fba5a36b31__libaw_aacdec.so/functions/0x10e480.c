// 功能：功能未能确认；可见对 Ratio_PowInv 的调用。
// rea decompile_all
// name: Calc_FreqTables
// address: 0x10e480
// body: available
// range: 0x10e480-0x10e99b inclusive
// range: 0x10e9a0-0x10ee83 inclusive
// range: 0x10ee88-0x10ee9b inclusive
// range: 0x10eea0-0x10eecf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Calc_FreqTables(long param_1,uint *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar17;
  int *piVar16;
  byte *pbVar18;
  undefined1 *puVar20;
  undefined1 *puVar19;
  undefined8 uVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  uint *puVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  char *pcVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  byte local_108 [8];
  int local_100 [64];
  
  bVar6 = *(byte *)(param_1 + 6);
  bVar8 = raac_k0_Tab[(long)(int)(uint)*(byte *)(param_1 + 5) + (long)param_3 * 0x10];
  uVar36 = (uint)bVar8;
  if (bVar6 == 0xe) {
    uVar37 = uVar36 << 1;
  }
  else {
    uVar37 = uVar36 * 3;
    if (bVar6 != 0xf) {
      uVar37 = (uint)(byte)raac_k2_Tab[(long)(int)(uint)bVar6 + (long)param_3 * 0xe];
    }
  }
  if (0x40 < uVar37) {
    uVar37 = 0x40;
  }
  uVar23 = (uint)bVar8;
  if (*(byte *)(param_1 + 0xb) == 0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      iVar11 = 1;
      uVar13 = uVar37 - uVar23 & 0xfffffffe;
    }
    else {
      iVar11 = 2;
      uVar13 = ((int)((uVar37 - uVar23) + 2) >> 2) * 2;
    }
    if ((int)uVar13 < 1) {
      uVar13 = 0;
    }
    else {
      uVar33 = (ulong)(uVar13 - 1);
      lVar25 = uVar33 + 1;
      uVar23 = uVar37 - (uVar23 + uVar13 * iVar11);
      piVar16 = local_100;
      do {
        piVar17 = piVar16 + 1;
        *piVar16 = iVar11;
        piVar16 = piVar17;
      } while (piVar17 != local_100 + lVar25);
      if ((int)uVar23 < 1) {
        if (uVar23 != 0) {
          piVar16 = local_100;
          do {
            piVar17 = piVar16 + 1;
            *piVar16 = *piVar16 + -1;
            piVar16 = piVar17;
          } while (piVar17 != local_100 + (ulong)~uVar23 + 1);
        }
      }
      else {
        do {
          iVar11 = (int)uVar33;
          uVar33 = (ulong)(iVar11 - 1U);
          local_100[iVar11] = local_100[iVar11] + 1;
        } while (iVar11 - 1U != (uVar13 - 1) - uVar23);
      }
      *(byte *)(param_2 + 9) = bVar8;
      lVar31 = 0;
      do {
        lVar3 = lVar31 + 1;
        *(char *)((long)param_2 + lVar31 + 0x25) =
             (char)local_100[lVar31] + *(char *)((long)param_2 + lVar31 + 0x24);
        lVar31 = lVar3;
      } while (lVar3 != lVar25);
    }
    goto LAB_0010e734;
  }
  uVar13 = *(byte *)(param_1 + 0xb) - 1;
  if (2 < uVar13) {
    uVar13 = 0xffffffff;
    goto LAB_0010e734;
  }
  iVar29 = *(int *)(&DAT_0011b540 + (long)(int)uVar13 * 4);
  iVar11 = *(int *)(&DAT_0011b550 + (long)(int)(uint)*(byte *)(param_1 + 0xc) * 4);
  if (uVar36 * 0x57b1 < uVar37 * 10000) {
    uVar15 = (uint)bVar8 << 1;
  }
  else {
    uVar15 = uVar37;
  }
  iVar14 = *(int *)(raac_log2_Tab + (long)(int)uVar15 * 4);
  uVar13 = ((iVar14 - *(int *)(raac_log2_Tab + (long)(int)uVar36 * 4) >> 3) * iVar29 + 0x1000000 >>
           0x19) * 2;
  iVar12 = Ratio_PowInv(uVar15,uVar23,uVar13);
  iVar34 = uVar36 << 0x18;
  pbVar27 = (byte *)((long)param_2 + 0x25);
  if ((int)uVar13 < 1) {
LAB_0010ee88:
    *(byte *)(param_2 + 9) = bVar8;
    uVar23 = (uint)*(byte *)((long)param_2 + 0x25);
    if (0 < (int)uVar13) goto LAB_0010e704;
  }
  else {
    lVar25 = 0;
    uVar23 = uVar36;
    do {
      iVar34 = (int)((ulong)((long)iVar34 * (long)iVar12) >> 0x20) * 0x100;
      pbVar27[lVar25] = (char)((uint)(iVar34 + 0x800000) >> 0x18) - (char)uVar23;
      lVar25 = lVar25 + 1;
      uVar23 = iVar34 + 0x800000 >> 0x18;
    } while ((int)lVar25 < (int)uVar13);
    if ((int)uVar13 < 2) goto LAB_0010ee88;
    uVar33 = (ulong)(uVar13 - 1);
    do {
      iVar34 = (int)uVar33;
      uVar33 = (ulong)(iVar34 - 1);
      pbVar18 = pbVar27;
      do {
        bVar6 = pbVar18[1];
        if (bVar6 < *pbVar18) {
          pbVar18[1] = *pbVar18;
          *pbVar18 = bVar6;
        }
        pbVar18 = pbVar18 + 1;
      } while (pbVar18 != pbVar27 + uVar33 + 1);
    } while (iVar34 != 1);
    uVar23 = (uint)*(byte *)((long)param_2 + 0x25);
    pbVar18 = (byte *)((long)param_2 + 0x26);
    do {
      pbVar22 = pbVar18 + 1;
      if (uVar23 <= *pbVar18) {
        uVar23 = (uint)*pbVar18;
      }
      pbVar18 = pbVar22;
    } while (pbVar22 != pbVar27 + (ulong)(uVar13 - 2) + 2);
    *(byte *)(param_2 + 9) = bVar8;
LAB_0010e704:
    do {
      pbVar18 = pbVar27 + 1;
      *pbVar27 = *pbVar27 + pbVar27[-1];
      pbVar27 = pbVar18;
    } while (pbVar18 != (byte *)((long)param_2 + (ulong)(uVar13 - 1) + 0x26));
  }
  if (uVar37 * 10000 <= uVar36 * 0x57b1) goto LAB_0010e734;
  iVar11 = ((int)((ulong)((long)((*(int *)(raac_log2_Tab + (long)(int)uVar37 * 4) - iVar14 >> 3) *
                                iVar29) * (long)iVar11) >> 0x20) * 4 + 0x1000000 >> 0x19) * 2;
  iVar14 = Ratio_PowInv(uVar37,uVar15,iVar11);
  lVar31 = (long)(int)uVar13;
  iVar29 = uVar15 << 0x18;
  pbVar27 = (byte *)((long)param_2 + lVar31 + 0x25);
  lVar25 = 0;
  if (iVar11 < 1) {
    uVar15 = (uint)*(byte *)((long)param_2 + lVar31 + 0x25);
LAB_0010eec4:
    if (uVar15 < uVar23) {
LAB_0010ed80:
      lVar25 = (long)iVar11 + -1;
      iVar29 = (int)(pbVar27[lVar25] - uVar15) >> 1;
      iVar14 = uVar23 - uVar15;
      if (iVar29 < (int)(uVar23 - uVar15)) {
        iVar14 = iVar29;
      }
      *pbVar27 = (char)iVar14 + (char)uVar15;
      pbVar27[lVar25] = pbVar27[lVar25] - (char)iVar14;
      if (1 < iVar11) goto LAB_0010edc0;
    }
  }
  else {
    do {
      iVar29 = (int)((ulong)((long)iVar29 * (long)iVar14) >> 0x20) * 0x100;
      pbVar27[lVar25] = (char)((uint)(iVar29 + 0x800000) >> 0x18) - (char)uVar15;
      lVar25 = lVar25 + 1;
      uVar15 = iVar29 + 0x800000 >> 0x18;
    } while ((int)lVar25 < iVar11);
    uVar15 = (uint)*pbVar27;
    if (iVar11 < 2) goto LAB_0010eec4;
    pbVar18 = pbVar27 + 1;
    do {
      pbVar22 = pbVar18 + 1;
      if (*pbVar18 <= uVar15) {
        uVar15 = (uint)*pbVar18;
      }
      pbVar18 = pbVar22;
    } while (pbVar22 != pbVar27 + (ulong)(iVar11 - 2) + 2);
    if (uVar15 < uVar23) {
      uVar33 = (ulong)(iVar11 - 1);
      do {
        iVar29 = (int)uVar33;
        uVar33 = (ulong)(iVar29 - 1);
        pbVar18 = pbVar27;
        do {
          bVar6 = pbVar18[1];
          if (bVar6 < *pbVar18) {
            pbVar18[1] = *pbVar18;
            *pbVar18 = bVar6;
          }
          pbVar18 = pbVar18 + 1;
        } while (pbVar18 != pbVar27 + uVar33 + 1);
      } while (iVar29 != 1);
      uVar15 = (uint)*pbVar27;
      goto LAB_0010ed80;
    }
LAB_0010edc0:
    uVar33 = (ulong)(iVar11 - 1);
    do {
      iVar29 = (int)uVar33;
      uVar33 = (ulong)(iVar29 - 1);
      pbVar18 = pbVar27;
      do {
        bVar6 = pbVar18[1];
        if (bVar6 < *pbVar18) {
          pbVar18[1] = *pbVar18;
          *pbVar18 = bVar6;
        }
        pbVar18 = pbVar18 + 1;
      } while (pbVar18 != pbVar27 + uVar33 + 1);
    } while (iVar29 != 1);
  }
  if (0 < iVar11) {
    pcVar32 = (char *)((long)param_2 + lVar31 + 0x24);
    do {
      pcVar2 = pcVar32 + 1;
      cVar7 = *pcVar32;
      pcVar32 = pcVar32 + 1;
      *pcVar32 = *pcVar2 + cVar7;
    } while (pcVar32 != (char *)((long)param_2 + (ulong)(iVar11 - 1) + lVar31 + 0x25));
  }
  uVar13 = uVar13 + iVar11;
LAB_0010e734:
  param_2[1] = uVar13;
  bVar6 = *(byte *)(param_1 + 7);
  uVar13 = uVar13 - bVar6;
  if ((int)uVar13 < 0) {
    param_2[2] = uVar13;
    uVar21 = 0xffffffe9;
  }
  else {
    lVar25 = 0;
    do {
      *(undefined1 *)((long)param_2 + lVar25 + 0x55) =
           *(undefined1 *)((long)param_2 + lVar25 + (ulong)bVar6 + 0x24);
      lVar25 = lVar25 + 1;
    } while ((int)lVar25 <= (int)uVar13);
    param_2[2] = uVar13;
    bVar6 = *(byte *)((long)param_2 + 0x55);
    uVar23 = (uint)bVar6;
    uVar15 = uVar13 - ((int)uVar13 >> 1);
    param_2[5] = (uint)*(byte *)((long)param_2 + (long)(int)uVar13 + 0x55) - (uint)bVar6;
    *param_2 = (uint)bVar6;
    *(byte *)((long)param_2 + 0x86) = bVar6;
    if (0 < (int)uVar15) {
      puVar20 = (undefined1 *)((long)param_2 + (0x57 - (long)(int)(uVar13 & 1)));
      puVar26 = (undefined1 *)((long)param_2 + 0x87);
      do {
        puVar19 = puVar20 + 2;
        *puVar26 = *puVar20;
        puVar20 = puVar19;
        puVar26 = puVar26 + 1;
      } while (puVar19 !=
               (undefined1 *)
               ((long)param_2 + ((ulong)(uVar15 - 1) * 2 - (long)(int)(uVar13 & 1)) + 0x59));
      uVar23 = *param_2;
    }
    param_2[3] = uVar15;
    uVar37 = (int)((*(int *)(raac_log2_Tab + (long)(int)uVar37 * 4) -
                    *(int *)(raac_log2_Tab + (long)(int)uVar23 * 4) >> 2) *
                   (uint)*(byte *)(param_1 + 0xd) + 0x2000000) >> 0x1a;
    if ((int)uVar37 < 1) {
      iVar11 = 2;
      uVar37 = 1;
    }
    else {
      if (5 < (int)uVar37) {
        param_2[6] = 0xffffffe9;
        return 0xffffffe9;
      }
      iVar11 = uVar37 + 1;
    }
    iVar11 = iVar11 + -1;
    iVar14 = iVar11 - uVar37;
    *(undefined1 *)((long)param_2 + 0x9f) = *(undefined1 *)((long)param_2 + 0x86);
    iVar29 = 0;
    puVar28 = param_2 + 0x28;
    do {
      iVar34 = 0;
      if (iVar11 != 0) {
        iVar34 = (int)(uVar15 - iVar29) / iVar11;
      }
      iVar11 = iVar11 + -1;
      iVar29 = iVar29 + iVar34;
      *(undefined1 *)puVar28 = *(undefined1 *)((long)param_2 + (long)iVar29 + 0x86);
      puVar28 = (uint *)((long)puVar28 + 1);
    } while (iVar11 != iVar14);
    uVar23 = *param_2;
    uVar13 = param_2[1];
    param_2[6] = uVar37;
    if (uVar13 == 0) {
      *(undefined1 *)((long)param_2 + 0xc9) = 0;
      iVar11 = 0;
      *(undefined1 *)((long)param_2 + 0xce) = 0;
      *(undefined1 *)((long)param_2 + 0xc2) = 0;
    }
    else {
      uVar15 = param_2[5];
      bVar6 = raac_goal_SBTab[param_3];
      uVar37 = uVar13;
      if ((int)(uint)bVar6 < (int)(uVar23 + uVar15)) {
        if ((byte)param_2[9] < bVar6) {
          uVar37 = 0;
          pbVar27 = (byte *)((long)param_2 + 0x25);
          do {
            bVar5 = *pbVar27;
            uVar37 = uVar37 + 1;
            pbVar27 = pbVar27 + 1;
          } while (bVar5 < bVar6);
        }
        else {
          uVar37 = 0;
        }
      }
      iVar11 = 0;
      uVar35 = uVar23;
      uVar10 = uVar36;
      do {
        pbVar27 = (byte *)((long)param_2 + (long)(int)(uVar37 + 1) + 0x24);
        do {
          pbVar27 = pbVar27 + -1;
          bVar6 = *pbVar27;
          uVar4 = uVar36 + bVar6 & 1;
          uVar9 = (uVar10 + (uVar36 - 1)) - uVar4;
          uVar24 = (uint)bVar6;
        } while (uVar24 != uVar9 && (int)uVar9 <= (int)(uint)bVar6);
        iVar29 = uVar24 - uVar35;
        if (iVar29 < 0) {
          iVar29 = 0;
        }
        *(char *)((long)param_2 + (long)iVar11 + 0xc9) = (char)iVar29;
        *(byte *)((long)param_2 + (long)iVar11 + 0xce) = (bVar8 - (char)uVar4) - (char)iVar29;
        uVar10 = uVar23;
        if (*(char *)((long)param_2 + (long)iVar11 + 0xc9) != '\0') {
          iVar11 = iVar11 + 1;
          uVar35 = uVar24;
          uVar10 = uVar24;
        }
        if ((uint)bVar6 == (uint)*(byte *)((long)param_2 + (long)(int)uVar37 + 0x24)) {
          uVar37 = uVar13;
        }
        if (5 < iVar11) {
          *(undefined1 *)((long)param_2 + 0xc2) = 0xe9;
          return 0xffffffe9;
        }
      } while (uVar23 + uVar15 != (uint)bVar6);
      uVar23 = *param_2;
      bVar1 = 2 < *(byte *)((long)param_2 + (long)iVar11 + 200);
      iVar11 = iVar11 - (uint)((!bVar1 && iVar11 != 1) && (bVar1 || 0 < iVar11));
      *(char *)((long)param_2 + 0xc2) = (char)iVar11;
    }
    uVar36 = param_2[3];
    local_100[0] = 0x78;
    local_100[1] = 200;
    local_100[2] = 300;
    local_108[0] = (byte)uVar23;
    if (*(byte *)(param_1 + 0xe) == 0) {
      uVar37 = 1;
      *(byte *)((long)param_2 + 0xa5) = *(char *)((long)param_2 + 0x86) - local_108[0];
      *(byte *)((long)param_2 + 0xa6) =
           *(char *)((long)param_2 + (long)(int)uVar36 + 0x86) - local_108[0];
    }
    else {
      uVar23 = uVar23 & 0xff;
      iVar29 = local_100[(int)(*(byte *)(param_1 + 0xe) - 1)];
      if (iVar11 != 0) {
        lVar25 = 0;
        while( true ) {
          local_108[lVar25 + 1] = (char)uVar23 + *(char *)((long)param_2 + lVar25 + 0xc9);
          if (lVar25 + 1 == (ulong)(iVar11 - 1) + 1) break;
          uVar23 = (uint)local_108[lVar25 + 1];
          lVar25 = lVar25 + 1;
        }
      }
      pbVar27 = (byte *)((long)param_2 + 0xa5);
      lVar25 = 0;
      if (-1 < (int)uVar36) {
        do {
          pbVar27[lVar25] = *(byte *)((long)param_2 + lVar25 + 0x86);
          lVar25 = lVar25 + 1;
        } while ((int)lVar25 <= (int)uVar36);
      }
      if (1 < iVar11) {
        lVar25 = 0;
        do {
          lVar31 = lVar25 + 1;
          pbVar27[(int)uVar36 + lVar25 + 1] = local_108[lVar25 + 1];
          lVar25 = lVar31;
        } while (lVar31 != (ulong)(iVar11 - 2) + 1);
      }
      uVar37 = (uVar36 + iVar11) - 1;
      uVar30 = (ulong)uVar37;
      uVar33 = uVar30;
      if (1 < (int)(uVar36 + iVar11)) {
        do {
          iVar14 = (int)uVar33;
          uVar33 = (ulong)(iVar14 - 1);
          pbVar18 = pbVar27;
          do {
            bVar6 = pbVar18[1];
            if (bVar6 < *pbVar18) {
              pbVar18[1] = *pbVar18;
              *pbVar18 = bVar6;
            }
            pbVar18 = pbVar18 + 1;
          } while (pbVar18 != pbVar27 + uVar33 + 1);
        } while (iVar14 != 1);
      }
      iVar14 = 1;
      if (0 < (int)uVar37) {
LAB_0010ea8c:
        bVar6 = pbVar27[iVar14];
        bVar8 = (pbVar27 + iVar14)[-1];
        if (iVar29 * (*(int *)(raac_log2_Tab + (long)(int)(uint)bVar6 * 4) -
                      *(int *)(raac_log2_Tab + (long)(int)(uint)bVar8 * 4) >> 9) < 0x1880000) {
          iVar34 = (int)uVar30;
          if ((uint)bVar6 != (uint)bVar8) {
            lVar25 = 0;
            do {
              pbVar18 = local_108 + lVar25;
              lVar25 = lVar25 + 1;
              if (*pbVar18 == bVar6) {
                lVar25 = 0;
                goto LAB_0010eb94;
              }
            } while ((int)lVar25 <= iVar11);
          }
          if (iVar14 <= iVar34) {
            uVar30 = (ulong)(iVar34 - 1U);
            if (iVar14 < iVar34) {
              pbVar18 = pbVar27 + iVar14;
              do {
                pbVar22 = pbVar18 + 1;
                *pbVar18 = pbVar18[1];
                pbVar18 = pbVar22;
              } while (pbVar22 != pbVar27 + (ulong)((iVar34 - 1U) - iVar14) + (long)iVar14 + 1);
            }
            goto LAB_0010eae8;
          }
          goto LAB_0010eae4;
        }
LAB_0010eb88:
        iVar14 = iVar14 + 1;
        goto LAB_0010eae8;
      }
      if (-1 < (int)uVar37) {
LAB_0010eaf0:
        lVar25 = 0;
        do {
          pbVar27[lVar25] = pbVar27[lVar25] - local_108[0];
          lVar25 = lVar25 + 1;
        } while ((int)lVar25 <= (int)uVar37);
      }
    }
    param_2[4] = uVar37;
    uVar21 = 0;
  }
  return uVar21;
  while ((int)lVar25 <= iVar11) {
LAB_0010eb94:
    pbVar18 = local_108 + lVar25;
    lVar25 = lVar25 + 1;
    if (*pbVar18 == bVar8) goto LAB_0010eb88;
  }
  iVar12 = iVar14 + -1;
  if ((iVar12 <= iVar34) && (iVar12 < iVar34)) {
    pbVar18 = pbVar27 + iVar12;
    do {
      pbVar22 = pbVar18 + 1;
      *pbVar18 = pbVar18[1];
      pbVar18 = pbVar22;
    } while (pbVar22 != pbVar27 + (long)iVar12 + 1 + (ulong)(uint)(iVar34 - iVar14));
  }
LAB_0010eae4:
  uVar30 = (ulong)(iVar34 - 1);
LAB_0010eae8:
  uVar37 = (uint)uVar30;
  if ((int)uVar37 < iVar14) goto LAB_0010eaf0;
  goto LAB_0010ea8c;
}

