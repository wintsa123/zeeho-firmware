// 功能：功能未能确认；可见将 0 写入 lVar25 偏移 0x1e 处的操作。
// rea decompile_all
// name: FUN_0014c0b8
// address: 0x14c0b8
// body: available
// range: 0x14c0b8-0x14c737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014c0b8(undefined8 *param_1,uint *param_2,long *param_3,uint param_4,ushort param_5,
                  long param_6,ulong *param_7)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  undefined8 *puVar20;
  long lVar21;
  long *plVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  bool bVar28;
  uint uVar29;
  undefined8 uVar30;
  uint local_70;
  uint local_6c;
  ulong local_58;
  ulong local_48;
  ushort local_34;
  ulong local_10;
  byte local_4;
  
  if ((param_5 == 0) || ((*(ushort *)(*(long *)*param_1 + 0x5c) >> 6 & 1) == 0)) {
    uVar6 = *param_2;
    local_34 = (ushort)uVar6;
    if (local_34 < 0x40) {
      bVar28 = true;
      uVar4 = uVar6 & 0xffff;
      uVar24 = 0;
      lVar25 = 0;
      local_4 = (byte)uVar4;
      uVar17 = (1L << ((ulong)local_4 & 0x3f)) - 1;
      local_58 = 0;
      local_48 = 0;
      local_10 = 0;
      uVar3 = ((uint)(((ulong)param_4 & 0xffffffff0000ffff) >> 0xb) & 1) + 0x182;
      while ((bool)(bVar28 & uVar24 < uVar17)) {
        if ((int)(uint)param_5 < (int)local_10) {
LAB_0014c220:
          if (uVar17 != uVar24) {
            return 0xffffffff;
          }
          goto LAB_0014c6e8;
        }
        if ((int)local_10 != 0) {
          local_48 = local_48 | *(ulong *)(lVar25 + 8);
        }
        if ((int)local_10 < (int)(uint)param_5) {
          lVar25 = *(long *)(*param_3 + local_10 * 8);
          if ((param_4 & 0x800) == 0) goto LAB_0014c210;
LAB_0014c1f8:
          bVar28 = true;
        }
        else {
          lVar25 = param_6;
LAB_0014c210:
          if ((*(uint *)(lVar25 + 0x28) >> 10 & 1) != 0) {
            if (*(char *)(lVar25 + 0x1d) == '\0') goto LAB_0014c220;
            goto LAB_0014c6e8;
          }
          lVar21 = param_1[1];
          *(undefined2 *)(lVar25 + 0x1e) = 0;
          iVar16 = *(int *)(lVar21 + (ulong)*(byte *)(lVar25 + 0x10) * 0x70 + 0x48);
          for (uVar26 = 0; (int)uVar26 < (int)uVar4; uVar26 = uVar26 + 1) {
            if (((((uVar24 >> (uVar26 & 0x3f) & 1) == 0) &&
                 (pcVar19 = (char *)FUN_001151e4(*(undefined8 *)(param_2 + uVar26 * 8 + 2)),
                 *pcVar19 == -0x62)) && (iVar16 == *(int *)(pcVar19 + 0x2c))) &&
               (puVar20 = (undefined8 *)
                          FUN_0014b864(param_1 + 0xd,iVar16,(long)*(short *)(pcVar19 + 0x30),
                                       ~local_48,uVar3,0), puVar20 != (undefined8 *)0x0)) {
              if (*(ushort *)((long)puVar20 + 0x14) == 1) {
                lVar21 = 0;
                do {
                  if ((ulong)*(ushort *)(lVar25 + 0x2c) * 8 == lVar21) goto LAB_0014c3d8;
                  puVar2 = (undefined8 *)(*(long *)(lVar25 + 0x38) + lVar21);
                  lVar21 = lVar21 + 8;
                } while (puVar20 != (undefined8 *)*puVar2);
              }
              if ((((*(ushort *)((long)puVar20 + 0x14) & 0x82) == 0) ||
                  (*(short *)(pcVar19 + 0x30) < 0)) ||
                 (iVar14 = FUN_00148bc0(*param_1,*(undefined8 *)(param_2 + uVar26 * 8 + 2),*puVar20)
                 , iVar14 != 0)) {
                uVar24 = uVar24 | 1L << (uVar26 & 0x3f);
              }
            }
LAB_0014c3d8:
          }
          if ((*(uint *)(lVar25 + 0x28) >> 0xc & 1) != 0) {
LAB_0014c4c4:
            local_58 = local_58 | *(ulong *)(lVar25 + 8);
            for (uVar26 = 0; (int)uVar26 < (int)uVar4; uVar26 = uVar26 + 1) {
              if ((uVar24 >> (uVar26 & 0x3f) & 1) == 0) {
                uVar30 = *(undefined8 *)(param_2 + uVar26 * 8 + 2);
                uVar27 = FUN_0011f238(param_1 + 0x52,uVar30);
                if (((uVar27 != 0) || (iVar16 = FUN_0011e0e8(uVar30), iVar16 != 0)) &&
                   ((~local_58 & uVar27) == 0)) {
                  uVar24 = uVar24 | 1L << (uVar26 & 0x3f);
                }
              }
            }
            goto LAB_0014c1f8;
          }
          if ((*(uint *)(lVar25 + 0x28) >> 8 & 1) == 0) {
            lVar21 = *(long *)(lVar25 + 0x20);
            if (lVar21 == 0) {
              return 0;
            }
            if ((*(byte *)(lVar21 + 99) >> 2 & 1) != 0) {
              return 0;
            }
            local_6c = (uint)*(ushort *)(lVar21 + 0x5e);
            local_70 = (uint)*(ushort *)(lVar21 + 0x60);
            uVar29 = (uint)(*(char *)(lVar21 + 0x62) != '\0');
          }
          else {
            lVar21 = 0;
            uVar29 = 1;
            local_70 = 1;
            local_6c = 0;
          }
          uVar26 = 0;
          bVar5 = 0;
          bVar28 = false;
          bVar12 = false;
LAB_0014c2dc:
          iVar14 = (int)uVar26;
          if (iVar14 < (int)local_70) {
            uVar9 = *(ushort *)(lVar25 + 0x18);
            if (((int)(uint)uVar9 <= iVar14) || (iVar14 < (int)(uint)*(ushort *)(lVar25 + 0x2e))) {
LAB_0014c42c:
              bVar11 = true;
LAB_0014c430:
              if (lVar21 == 0) {
                uVar27 = 0xffffffff;
                bVar8 = 0;
              }
              else {
                bVar8 = *(byte *)(*(long *)(lVar21 + 0x38) + uVar26);
                uVar23 = (uint)*(short *)(*(long *)(lVar21 + 8) + uVar26 * 2);
                if ((int)*(short *)(*(long *)(lVar21 + 0x18) + 0x44) == uVar23) {
                  uVar23 = 0xffffffff;
                }
                uVar27 = (ulong)uVar23;
              }
              uVar23 = (uint)uVar27;
              if ((uVar29 & ~uVar23 >> 0x1f) != 0) {
                if (iVar14 < (int)(uint)uVar9) {
                  uVar29 = 1;
                }
                else {
                  uVar29 = (uint)(*(char *)(*(long *)(*(long *)(lVar21 + 0x18) + 8) +
                                            (-(uVar27 >> 0x1f) & 0xffffffe000000000 | uVar27 << 5) +
                                           0x18) != '\0');
                }
              }
              uVar27 = 0;
              do {
                if ((!bVar11) || ((int)uVar4 <= (int)(uint)uVar27)) goto LAB_0014c4a8;
                bVar13 = bVar11;
                if ((uVar24 >> (uVar27 & 0x3f) & 1) == 0) {
                  pcVar19 = (char *)FUN_001151e4(*(undefined8 *)(param_2 + uVar27 * 8 + 2));
                  bVar13 = (param_4 & 0xc0) != 0;
                  if ((int)uVar23 < -1) {
                    iVar15 = FUN_0014b3e0(pcVar19,*(undefined8 *)
                                                   (*(long *)(lVar21 + 0x50) +
                                                    (-((uVar26 & 0xffffffff) >> 0x1f) &
                                                     0xffffffe000000000 | (uVar26 & 0xffffffff) << 5
                                                    ) + 8),iVar16);
                    if (iVar15 == 0) goto LAB_0014c5e8;
                  }
                  else if (((*pcVar19 == -0x62) && (iVar16 == *(int *)(pcVar19 + 0x2c))) &&
                          (uVar23 == (int)*(short *)(pcVar19 + 0x30))) {
                    if (uVar23 == 0xffffffff) goto LAB_0014c610;
LAB_0014c5e8:
                    puVar20 = (undefined8 *)
                              FUN_00148af8(*param_1,*(undefined8 *)(param_2 + uVar27 * 8 + 2));
                    iVar15 = FUN_00112fe0(*puVar20,*(undefined8 *)
                                                    (*(long *)(lVar21 + 0x40) + uVar26 * 8));
                    if (iVar15 == 0) goto LAB_0014c610;
                  }
                }
                bVar11 = bVar13;
                uVar27 = uVar27 + 1;
              } while( true );
            }
            plVar22 = *(long **)(*(long *)(lVar25 + 0x38) + uVar26 * 8);
            uVar10 = *(ushort *)((long)plVar22 + 0x14);
            if ((uVar3 & uVar10) == 0) {
              if ((uVar10 & 1) != 0) {
                lVar18 = (long)(iVar14 + 1);
                do {
                  if ((int)(uint)uVar9 <= (int)lVar18) goto LAB_0014c42c;
                  lVar1 = lVar18 * 8;
                  lVar18 = lVar18 + 1;
                } while (*plVar22 != **(long **)(*(long *)(lVar25 + 0x38) + lVar1));
                bVar11 = false;
                goto LAB_0014c430;
              }
              goto LAB_0014c42c;
            }
            if ((uVar10 & 0x100) != 0) {
              uVar29 = 0;
            }
            bVar11 = bVar12;
            goto LAB_0014c330;
          }
LAB_0014c4b8:
          if ((bVar12) || (bVar28 = false, uVar29 != 0)) goto LAB_0014c4c4;
        }
LAB_0014c1fc:
        local_10 = local_10 + 1;
      }
      if (uVar17 == uVar24) {
LAB_0014c6e8:
        local_34._0_1_ = (char)uVar6;
        return (long)(char)local_34;
      }
      if (bVar28) {
        return 0xffffffff;
      }
      while( true ) {
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < 1) break;
        if (((1L << ((ulong)uVar4 & 0x3f)) - 1U & (uVar24 ^ 0xffffffffffffffff)) == 0) {
          return (ulong)(uint)(int)(char)uVar4;
        }
      }
    }
  }
  return 0;
LAB_0014c610:
  *(short *)(lVar25 + 0x1e) = (short)uVar26 + 1;
  if ((param_4 & 0x40) == 0) {
    bVar7 = *(byte *)((long)param_2 +
                     (-(ulong)((uint)uVar27 >> 0x1f) & 0xffffffe000000000 |
                     (uVar27 & 0xffffffff) << 5) + 0x20);
    if (bVar28) {
      if ((bVar5 ^ bVar8) != bVar7) {
LAB_0014c4a8:
        if ((iVar14 == 0) || (iVar14 < (int)local_6c)) {
          if (bVar12) goto LAB_0014c4c4;
          bVar28 = false;
          goto LAB_0014c1fc;
        }
        goto LAB_0014c4b8;
      }
    }
    else {
      bVar5 = bVar8 ^ bVar7;
      bVar28 = bVar11;
      if (bVar8 != bVar7) {
        *param_7 = *param_7 | 1L << (local_10 & 0x3f);
      }
    }
  }
  uVar24 = uVar24 | 1L << (uVar27 & 0x3f);
  if (uVar23 != 0xffffffff) {
    bVar11 = bVar12;
  }
LAB_0014c330:
  uVar26 = uVar26 + 1;
  bVar12 = bVar11;
  goto LAB_0014c2dc;
}

