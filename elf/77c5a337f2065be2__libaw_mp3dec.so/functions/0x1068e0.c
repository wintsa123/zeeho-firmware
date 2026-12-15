// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: DecodeHuffman
// address: 0x1068e0
// body: available
// range: 0x1068e0-0x106b53 inclusive
// range: 0x106b58-0x106beb inclusive
// range: 0x106bf0-0x106e53 inclusive
// range: 0x106e58-0x106e73 inclusive
// range: 0x106e78-0x106e93 inclusive
// range: 0x106e98-0x107143 inclusive
// range: 0x107148-0x10729b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DecodeHuffman(long *param_1,byte *param_2,uint *param_3,int param_4,int param_5,int param_6,
                 undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  long lVar2;
  ushort *puVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  long lVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  ushort *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  byte *pbVar34;
  undefined1 uStack0000000000000000;
  int local_40;
  int local_c;
  int iStack_8;
  int local_4;
  
  if ((((param_1 == (long *)0x0) || (lVar18 = *param_1, lVar18 == 0)) ||
      (lVar13 = param_1[1], lVar13 == 0)) ||
     ((param_1[2] == 0 || (lVar30 = param_1[3], (lVar30 != 0 && param_4 < 0) != (lVar30 == 0))))) {
    return -1;
  }
  lVar11 = (long)param_5;
  lVar29 = (long)param_6;
  lVar2 = lVar13 + lVar11 * 0x90 + lVar29 * 0x48;
  if ((*(int *)(lVar2 + 0x38) == 0) || (*(int *)(lVar2 + 0x3c) != 2)) {
    lVar2 = lVar13 + lVar11 * 0x90 + lVar29 * 0x48;
    iVar27 = *(int *)(lVar2 + 0x5c) + 1;
    local_c = (int)*(short *)(*(long *)(lVar18 + 0x40) + (long)iVar27 * 2);
    iStack_8 = (int)*(short *)(*(long *)(lVar18 + 0x40) +
                              (long)(iVar27 + *(int *)(lVar2 + 0x60) + 1) * 2);
  }
  else if (*(int *)(lVar2 + 0x40) == 0) {
    iStack_8 = 0x240;
    local_c = *(short *)(*(long *)(lVar18 + 0x40) + (long)((*(int *)(lVar2 + 0x5c) + 1) / 3) * 2 +
                        0x2e) * 3;
  }
  else if (*(int *)(lVar18 + 4) == 0) {
    local_c = (int)*(short *)(*(long *)(lVar18 + 0x40) + (long)(*(int *)(lVar2 + 0x5c) + 1) * 2);
    iStack_8 = 0x240;
  }
  else {
    lVar18 = *(long *)(lVar18 + 0x40);
    iStack_8 = 0x240;
    local_c = (int)*(short *)(lVar18 + 0xc) +
              ((int)*(short *)(lVar18 + 0x36) - (int)*(short *)(lVar18 + 0x34)) * 2;
  }
  iVar27 = 0;
  lVar18 = lVar30 + lVar29 * 0x900;
  lVar2 = lVar30 + lVar29 * 4;
  local_4 = *(int *)(lVar13 + lVar11 * 0x90 + lVar29 * 0x48 + 0x2c) * 2;
  if (0x240 < local_4) {
    local_4 = 0x240;
  }
  *(int *)(lVar2 + 0x1200) = local_4;
  if (local_4 < iStack_8) {
    iStack_8 = local_4;
  }
  if (local_4 < local_c) {
    local_c = local_4;
  }
  uVar12 = *param_3;
  piVar33 = (int *)(lVar13 + (long)param_6 * 0x48 + 0x44 + (long)param_5 * 0x90);
  piVar31 = &local_c;
  pbVar34 = param_2;
  do {
    local_c = local_c - iVar27;
    puVar20 = (uint *)(lVar18 + (long)iVar27 * 4);
    if (local_c < 1) {
LAB_00106ad0:
      iVar10 = 0;
    }
    else {
      lVar14 = (long)*piVar33;
      uVar12 = -uVar12 & 7;
      iVar27 = *(int *)(xmp3_AWhuffTabLookup + lVar14 * 8 + 4);
      if (uVar12 == 0) {
        uVar9 = 0;
        pbVar15 = pbVar34;
      }
      else {
        uVar9 = (uint)*pbVar34 << (ulong)(0x20 - uVar12 & 0x1f);
        pbVar15 = pbVar34 + 1;
      }
      if (iVar27 == 0) {
        puVar21 = puVar20 + 1;
        do {
          puVar21[-1] = 0;
          puVar26 = puVar21 + 2;
          *puVar21 = 0;
          puVar21 = puVar26;
        } while (puVar20 + (ulong)(local_c - 1U >> 1) * 2 + 3 != puVar26);
        uVar12 = *param_3;
        goto LAB_00106ad0;
      }
      iVar10 = param_4 - uVar12;
      puVar3 = (ushort *)(xmp3_AWhuffTable + (long)*(int *)(xmp3_AWhuffTabOffset + lVar14 * 4) * 2);
      if (iVar27 == 1) {
        uVar6 = *(ushort *)
                 (xmp3_AWhuffTable + (long)*(int *)(xmp3_AWhuffTabOffset + lVar14 * 4) * 2);
        iVar27 = 0;
        do {
          puVar21 = puVar20;
          if (iVar10 < 0x10) {
            iVar7 = iVar10 + uVar12;
            if (iVar7 < 1) {
              return -1;
            }
            pbVar16 = pbVar15;
            if (0 < iVar10) {
              uVar9 = uVar9 | (uint)*pbVar15 << (ulong)(0x18 - uVar12 & 0x1f);
              if (iVar10 < 9) {
                pbVar16 = pbVar15 + 1;
              }
              else {
                pbVar16 = pbVar15 + 2;
                uVar9 = uVar9 | (uint)pbVar15[1] << (ulong)(0x10 - uVar12 & 0x1f);
              }
            }
            uVar12 = iVar7 + 0xb;
            iVar27 = 0xb;
            iVar10 = 0;
            uVar9 = uVar9 & -0x80000000 >> (iVar7 - 1U & 0x1f);
          }
          else {
            uVar25 = 0x18 - uVar12;
            iVar10 = iVar10 + -0x10;
            pbVar16 = pbVar15 + 2;
            uVar23 = 0x10 - uVar12;
            uVar12 = uVar12 + 0x10;
            uVar9 = uVar9 | (uint)*pbVar15 << (ulong)(uVar25 & 0x1f) |
                            (uint)pbVar15[1] << (ulong)(uVar23 & 0x1f);
          }
          do {
            local_c = local_c + -2;
            uVar25 = 0;
            uVar23 = 0;
            uVar5 = puVar3[(ulong)(uVar9 >> (ulong)(0x20 - (uVar6 & 0xf) & 0x1f)) + 1];
            uVar9 = uVar9 << (ulong)(uVar5 >> 0xc);
            uVar12 = uVar12 - (uVar5 >> 0xc);
            if ((uVar5 >> 4 & 0xf) != 0) {
              uVar12 = uVar12 - 1;
              uVar25 = uVar9 & 0x80000000 | uVar5 >> 4 & 0xf;
              uVar9 = uVar9 << 1;
            }
            if ((uVar5 >> 8 & 0xf) != 0) {
              uVar12 = uVar12 - 1;
              uVar23 = uVar9 & 0x80000000 | uVar5 >> 8 & 0xf;
              uVar9 = uVar9 << 1;
            }
            if ((int)uVar12 < iVar27) {
              return -1;
            }
            puVar20 = puVar21 + 2;
            *puVar21 = uVar25;
            puVar21[1] = uVar23;
            puVar21 = puVar20;
          } while (0 < local_c && 10 < (int)uVar12);
          pbVar15 = pbVar16;
        } while (0 < local_c);
        iVar10 = (uVar12 - iVar27) + iVar10;
      }
      else {
        if (1 < iVar27 - 2U) {
          return -1;
        }
        iVar32 = 0;
        uVar25 = *(uint *)(xmp3_AWhuffTabLookup + lVar14 * 8);
        iVar7 = uVar25 + 1;
        puVar22 = puVar3;
        do {
          if (iVar10 < 0x10) {
            iVar28 = uVar12 + iVar10;
            if (iVar28 < 1) {
              return -1;
            }
            pbVar16 = pbVar15;
            if (0 < iVar10) {
              uVar9 = uVar9 | (uint)*pbVar15 << (ulong)(0x18 - uVar12 & 0x1f);
              if (iVar10 < 9) {
                uVar12 = iVar28 + 0xb;
                pbVar16 = pbVar15 + 1;
                iVar32 = 0xb;
                iVar10 = 0;
                uVar9 = uVar9 & -0x80000000 >> (iVar28 - 1U & 0x1f);
                goto LAB_00106c74;
              }
              pbVar16 = pbVar15 + 2;
              uVar9 = uVar9 | (uint)pbVar15[1] << (ulong)(0x10 - uVar12 & 0x1f);
            }
            uVar12 = iVar28 + 0xb;
            iVar32 = 0xb;
            iVar10 = 0;
            uVar9 = uVar9 & -0x80000000 >> (iVar28 - 1U & 0x1f);
          }
          else {
            uVar23 = 0x18 - uVar12;
            iVar10 = iVar10 + -0x10;
            pbVar16 = pbVar15 + 2;
            uVar17 = 0x10 - uVar12;
            uVar12 = uVar12 + 0x10;
            uVar9 = uVar9 | (uint)*pbVar15 << (ulong)(uVar23 & 0x1f) |
                            (uint)pbVar15[1] << (ulong)(uVar17 & 0x1f);
          }
LAB_00106c74:
          for (; 0 < local_c && 10 < (int)uVar12; local_c = local_c + -2) {
            while( true ) {
              uVar23 = *puVar22 & 0xf;
              uVar6 = puVar22[(uVar9 >> (ulong)(0x20 - uVar23 & 0x1f)) + 1];
              uVar5 = uVar6 >> 0xc;
              if (uVar5 != 0) break;
              uVar12 = uVar12 - uVar23;
              puVar22 = puVar22 + uVar6;
              uVar9 = uVar9 << (ulong)uVar23;
              if (local_c < 1 || (int)uVar12 < 0xb) goto LAB_00106cb8;
            }
            uVar23 = uVar6 >> 4 & 0xf;
            uVar12 = uVar12 - uVar5;
            uVar9 = uVar9 << (ulong)uVar5;
            uVar17 = uVar6 >> 8 & 0xf;
            if (iVar27 == 3 && uVar23 == 0xf) {
              iVar28 = iVar7;
              if ((uVar6 >> 8 & 0xf) != 0) {
                iVar28 = uVar25 + 2;
              }
              if ((int)(uVar12 + iVar10) < iVar28) {
                return -1;
              }
              if ((int)uVar12 < iVar28) {
                uVar23 = 0x18 - uVar12;
                pbVar15 = pbVar16;
                do {
                  pbVar19 = pbVar15 + 1;
                  uVar24 = uVar23 & 0x1f;
                  uVar23 = uVar23 - 8;
                  uVar9 = uVar9 | (uint)*pbVar15 << (ulong)uVar24;
                  pbVar15 = pbVar19;
                } while (pbVar19 != pbVar16 + (ulong)(~uVar12 + iVar28 >> 3) + 1);
                uVar23 = ~uVar12 + iVar28 >> 3;
                iVar10 = iVar10 + -8 + uVar23 * -8;
                uVar12 = uVar12 + 8 + uVar23 * 8;
                pbVar16 = pbVar16 + (ulong)uVar23 + 1;
                if (iVar10 < 0) {
                  uVar12 = uVar12 + iVar10;
                  iVar10 = 0;
                  uVar9 = uVar9 & -0x80000000 >> (uVar12 - 1 & 0x1f);
                }
              }
              uVar12 = uVar12 - uVar25;
              uVar23 = (uVar9 >> (ulong)(0x20 - uVar25 & 0x1f)) + 0xf;
              uVar9 = uVar9 << (ulong)(uVar25 & 0x1f);
            }
            uVar24 = 0;
            if (uVar23 != 0) {
              uVar12 = uVar12 - 1;
              uVar24 = uVar9 & 0x80000000 | uVar23;
              uVar9 = uVar9 << 1;
            }
            if (iVar27 == 3 && uVar17 == 0xf) {
              if ((int)(iVar10 + uVar12) < iVar7) {
                return -1;
              }
              if ((int)uVar12 < iVar7) {
                uVar17 = 0x18 - uVar12;
                uVar23 = uVar25 - uVar12 >> 3;
                pbVar15 = pbVar16 + (ulong)uVar23 + 1;
                do {
                  pbVar19 = pbVar16 + 1;
                  uVar8 = uVar17 & 0x1f;
                  uVar17 = uVar17 - 8;
                  uVar9 = uVar9 | (uint)*pbVar16 << (ulong)uVar8;
                  pbVar16 = pbVar19;
                } while (pbVar19 != pbVar15);
                iVar10 = iVar10 + -8 + uVar23 * -8;
                uVar12 = uVar12 + 8 + uVar23 * 8;
                pbVar16 = pbVar15;
                if (iVar10 < 0) {
                  uVar12 = uVar12 + iVar10;
                  iVar10 = 0;
                  uVar9 = uVar9 & -0x80000000 >> (uVar12 - 1 & 0x1f);
                }
              }
              uVar12 = uVar12 - uVar25;
              uVar17 = (uVar9 >> (ulong)(0x20 - uVar25 & 0x1f)) + 0xf;
              uVar9 = uVar9 << (ulong)(uVar25 & 0x1f);
            }
            uVar23 = 0;
            if (uVar17 != 0) {
              uVar12 = uVar12 - 1;
              uVar23 = uVar9 & 0x80000000 | uVar17;
              uVar9 = uVar9 << 1;
            }
            if ((int)uVar12 < iVar32) {
              return -1;
            }
            *puVar20 = uVar24;
            puVar20[1] = uVar23;
            puVar22 = puVar3;
            puVar20 = puVar20 + 2;
          }
LAB_00106cb8:
          pbVar15 = pbVar16;
        } while (0 < local_c);
        iVar10 = (uVar12 - iVar32) + iVar10;
      }
      iVar10 = param_4 - iVar10;
      if (iVar10 < 0 || param_4 < iVar10) {
        return -1;
      }
      uVar12 = *param_3;
    }
    uVar9 = iVar10 + uVar12;
    param_4 = param_4 - iVar10;
    uVar12 = uVar9 & 7;
    piVar33 = piVar33 + 1;
    *param_3 = uVar12;
    pbVar34 = pbVar34 + ((int)uVar9 >> 3);
    if ((int *)&uStack0000000000000000 == piVar31 + 1) break;
    iVar27 = *piVar31;
    local_c = piVar31[1];
    piVar31 = piVar31 + 1;
  } while( true );
  puVar20 = (uint *)(lVar18 + (long)local_4 * 4);
  if (param_4 == 0) {
    iVar27 = 0;
  }
  else {
    uVar12 = -uVar12 & 7;
    lVar18 = (long)*(int *)(lVar13 + lVar11 * 0x90 + lVar29 * 0x48 + 0x6c);
    iVar7 = *(int *)((long)&xmp3_AWquadTabOffset + lVar18 * 4);
    iVar10 = *(int *)((long)&xmp3_AWquadTabMaxBits + lVar18 * 4);
    if (uVar12 == 0) {
      uVar9 = 0;
      pbVar15 = pbVar34;
    }
    else {
      pbVar15 = pbVar34 + 1;
      uVar9 = (uint)*pbVar34 << (ulong)(0x20 - uVar12 & 0x1f);
    }
    iVar32 = param_4 - uVar12;
    iVar28 = 0;
    iVar27 = 0;
    while (iVar27 < 0x23d - local_4) {
      puVar21 = puVar20;
      if (iVar32 < 0x10) {
        iVar1 = iVar32 + uVar12;
        if (iVar1 < 1) break;
        if (0 < iVar32) {
          uVar9 = uVar9 | (uint)*pbVar15 << (ulong)(0x18 - uVar12 & 0x1f);
          if (iVar32 < 9) {
            pbVar15 = pbVar15 + 1;
          }
          else {
            pbVar16 = pbVar15 + 1;
            pbVar15 = pbVar15 + 2;
            uVar9 = uVar9 | (uint)*pbVar16 << (ulong)(0x10 - uVar12 & 0x1f);
          }
        }
        uVar12 = iVar1 + 10;
        iVar28 = 10;
        iVar32 = 0;
        uVar9 = uVar9 & -0x80000000 >> (iVar1 - 1U & 0x1f);
      }
      else {
        bVar4 = *pbVar15;
        uVar25 = 0x18 - uVar12;
        pbVar16 = pbVar15 + 1;
        iVar32 = iVar32 + -0x10;
        pbVar15 = pbVar15 + 2;
        uVar23 = 0x10 - uVar12;
        uVar12 = uVar12 + 0x10;
        uVar9 = uVar9 | (uint)bVar4 << (ulong)(uVar25 & 0x1f) |
                        (uint)*pbVar16 << (ulong)(uVar23 & 0x1f);
      }
      do {
        uVar25 = 0;
        uVar23 = 0;
        uVar17 = 0;
        uVar24 = 0;
        bVar4 = xmp3_AWquadTable[(long)iVar7 + (ulong)(uVar9 >> (ulong)(0x20U - iVar10 & 0x1f))];
        uVar9 = uVar9 << (ulong)(bVar4 >> 4);
        uVar12 = uVar12 - (bVar4 >> 4);
        if ((bVar4 >> 3 & 1) != 0) {
          uVar12 = uVar12 - 1;
          uVar25 = uVar9 & 0x80000000 | 1;
          uVar9 = uVar9 << 1;
        }
        if ((bVar4 >> 2 & 1) != 0) {
          uVar12 = uVar12 - 1;
          uVar23 = uVar9 & 0x80000000 | 1;
          uVar9 = uVar9 << 1;
        }
        if ((bVar4 >> 1 & 1) != 0) {
          uVar12 = uVar12 - 1;
          uVar17 = uVar9 & 0x80000000 | 1;
          uVar9 = uVar9 << 1;
        }
        if ((bVar4 & 1) != 0) {
          uVar12 = uVar12 - 1;
          uVar24 = uVar9 & 0x80000000 | 1;
          uVar9 = uVar9 << 1;
        }
        if ((int)uVar12 < iVar28) goto LAB_00107004;
        *puVar21 = uVar25;
        puVar21[1] = uVar23;
        puVar20 = puVar21 + 4;
        puVar21[2] = uVar17;
        iVar27 = iVar27 + 4;
        puVar21[3] = uVar24;
        puVar21 = puVar20;
      } while (9 < (int)uVar12 && iVar27 < 0x23d - local_4);
    }
  }
LAB_00107004:
  iVar27 = iVar27 + *(int *)(lVar2 + 0x1200);
  *(int *)(lVar2 + 0x1200) = iVar27;
  if (iVar27 < 0x240) {
    do {
      lVar18 = (long)iVar27;
      iVar27 = iVar27 + 1;
      *(undefined4 *)(lVar30 + (lVar29 * 0x240 + lVar18) * 4) = 0;
    } while (iVar27 != 0x240);
  }
  uVar12 = *param_3;
  local_40 = (int)param_2;
  *param_3 = param_4 + uVar12 & 7;
  return ((int)pbVar34 + ((int)(param_4 + uVar12) >> 3)) - local_40;
}

