// 功能：功能未能确认；可见将 0 写入 lVar17 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0011e1c0
// address: 0x11e1c0
// body: available
// range: 0x11e1c0-0x11f13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011e1c0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  int *piVar15;
  byte *pbVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  undefined2 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  uint local_10;
  long local_8;
  
  lVar17 = *(long *)(param_1 + 0x268);
  if (*(int *)(param_1 + 0x174) == 0) {
    iVar2 = 1;
  }
  else {
    if (*(int *)(lVar17 + 0x38) == 0) {
      lVar22 = *(long *)(param_1 + 0x260);
      *(int *)(lVar22 + 0x24) = *(int *)(lVar22 + 0x24) + *(int *)(lVar17 + 0x20) / 8;
      pcVar8 = *(code **)(lVar22 + 0x10);
      *(undefined4 *)(lVar17 + 0x20) = 0;
      iVar2 = (*pcVar8)();
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x1b8);
      for (lVar22 = 0; (int)lVar22 < iVar2; lVar22 = lVar22 + 1) {
        *(undefined4 *)(lVar17 + lVar22 * 4 + 0x28) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x234);
      *(undefined4 *)(lVar17 + 0x38) = *(undefined4 *)(param_1 + 0x174);
      if (iVar2 == 0) {
        *(undefined4 *)(lVar17 + 0x10) = 0;
        iVar2 = 0;
        goto LAB_0011e1fc;
      }
    }
    iVar2 = 0;
  }
LAB_0011e1fc:
  puVar12 = *(undefined8 **)(param_1 + 0x28);
  uVar4 = *(uint *)(param_1 + 0x1e8);
  uVar13 = puVar12[1];
  if (uVar13 < (-(ulong)(uVar4 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar4 << 9)) {
    iVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x234) != 0) {
    iVar2 = 0;
  }
  if (*(int *)(lVar17 + 0x10) != 0) goto LAB_0011edd4;
  lVar22 = *(long *)(param_1 + 0x268);
  if (iVar2 == 0) {
LAB_0011e27c:
    local_28 = *puVar12;
    piVar15 = (int *)(lVar22 + 0x120);
    uVar13 = *(ulong *)(lVar22 + 0x18);
    plVar14 = (long *)(lVar22 + 0x80);
    local_38 = *(undefined8 *)(lVar22 + 0x28);
    uStack_30 = *(undefined8 *)(lVar22 + 0x30);
    uVar9 = (ulong)*(uint *)(lVar22 + 0x20);
    local_20 = puVar12[1];
    local_8 = param_1;
    for (lVar11 = 0; (int)lVar11 < *(int *)(param_1 + 0x1e8); lVar11 = lVar11 + 1) {
      if (param_2 == 0) {
        puVar20 = (undefined2 *)0x0;
      }
      else {
        puVar20 = *(undefined2 **)(param_2 + lVar11 * 8);
      }
      lVar10 = *plVar14;
      lVar21 = plVar14[10];
      if ((int)uVar9 < 8) {
        iVar2 = FUN_0011df60(&local_28,uVar13,uVar9,0);
        if (iVar2 == 0) {
          return 0;
        }
        uVar9 = (ulong)local_10;
        uVar13 = local_18;
        if (7 < (int)local_10) goto LAB_0011ee48;
        iVar2 = 1;
LAB_0011f00c:
        uVar4 = FUN_0011e0ac(&local_28,uVar13,uVar9,lVar10,iVar2);
        if ((int)uVar4 < 0) {
          return 0;
        }
        uVar13 = local_18;
        uVar18 = local_10;
      }
      else {
LAB_0011ee48:
        uVar4 = *(uint *)(lVar10 + (uVar13 >> ((ulong)((int)uVar9 - 8) & 0x3f) & 0xff) * 4 + 0x128);
        iVar2 = (int)uVar4 >> 8;
        if (8 < iVar2) goto LAB_0011f00c;
        uVar4 = uVar4 & 0xff;
        uVar18 = (int)uVar9 - iVar2;
      }
      uVar9 = (ulong)uVar18;
      iVar2 = 0;
      if (uVar4 != 0) {
        if ((int)uVar18 < (int)uVar4) {
          iVar2 = FUN_0011df60(&local_28,uVar13,uVar9,uVar4);
          if (iVar2 == 0) {
            return 0;
          }
          uVar13 = local_18;
          uVar18 = local_10;
        }
        uVar9 = (ulong)(uVar18 - uVar4);
        uVar18 = (1 << (ulong)(uVar4 & 0x1f)) - 1U & (uint)(uVar13 >> (uVar9 & 0x3f));
        iVar2 = ((-1 << (ulong)(uVar4 & 0x1f)) + 1U &
                (int)(uVar18 - (1 << (ulong)(uVar4 - 1 & 0x1f))) >> 0x1f) + uVar18;
      }
      if (*piVar15 != 0) {
        lVar10 = (long)*(int *)(param_1 + lVar11 * 4 + 0x1ec) * 4;
        iVar2 = iVar2 + *(int *)((long)&local_38 + lVar10);
        *(int *)((long)&local_38 + lVar10) = iVar2;
        if (puVar20 != (undefined2 *)0x0) {
          *puVar20 = (short)iVar2;
        }
      }
      iVar2 = 1;
      if ((piVar15[10] == 0) || (puVar20 == (undefined2 *)0x0)) {
        do {
          if ((int)uVar9 < 8) {
            iVar3 = FUN_0011df60(&local_28,uVar13,uVar9,0);
            if (iVar3 == 0) {
              return 0;
            }
            uVar9 = (ulong)local_10;
            uVar13 = local_18;
            if (7 < (int)local_10) goto LAB_0011f094;
            iVar3 = 1;
LAB_0011f108:
            uVar4 = FUN_0011e0ac(&local_28,uVar13,uVar9,lVar21,iVar3);
            if ((int)uVar4 < 0) {
              return 0;
            }
            uVar13 = local_18;
            uVar18 = local_10;
          }
          else {
LAB_0011f094:
            uVar4 = *(uint *)(lVar21 + (uVar13 >> ((ulong)((int)uVar9 - 8) & 0x3f) & 0xff) * 4 +
                             0x128);
            iVar3 = (int)uVar4 >> 8;
            if (8 < iVar3) goto LAB_0011f108;
            uVar4 = uVar4 & 0xff;
            uVar18 = (int)uVar9 - iVar3;
          }
          uVar9 = (ulong)uVar18;
          uVar1 = uVar4 & 0xf;
          if (uVar1 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            iVar2 = iVar2 + 0xf;
          }
          else {
            iVar2 = ((int)uVar4 >> 4) + iVar2;
            if ((int)uVar18 < (int)uVar1) {
              iVar3 = FUN_0011df60(&local_28,uVar13,uVar9,uVar1);
              if (iVar3 == 0) {
                return 0;
              }
              uVar13 = local_18;
              uVar18 = local_10;
            }
            uVar9 = (ulong)(uVar18 - uVar1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x40);
      }
      else {
        do {
          if ((int)uVar9 < 8) {
            iVar3 = FUN_0011df60(&local_28,uVar13,uVar9,0);
            if (iVar3 == 0) {
              return 0;
            }
            uVar9 = (ulong)local_10;
            uVar13 = local_18;
            if (7 < (int)local_10) goto LAB_0011ef40;
            iVar3 = 1;
LAB_0011f030:
            uVar4 = FUN_0011e0ac(&local_28,uVar13,uVar9,lVar21,iVar3);
            if ((int)uVar4 < 0) {
              return 0;
            }
            uVar13 = local_18;
            uVar18 = local_10;
          }
          else {
LAB_0011ef40:
            uVar4 = *(uint *)(lVar21 + (uVar13 >> ((ulong)((int)uVar9 - 8) & 0x3f) & 0xff) * 4 +
                             0x128);
            iVar3 = (int)uVar4 >> 8;
            if (8 < iVar3) goto LAB_0011f030;
            uVar4 = uVar4 & 0xff;
            uVar18 = (int)uVar9 - iVar3;
          }
          uVar9 = (ulong)uVar18;
          uVar1 = uVar4 & 0xf;
          if (uVar1 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            iVar2 = iVar2 + 0xf;
          }
          else {
            iVar2 = ((int)uVar4 >> 4) + iVar2;
            if ((int)uVar18 < (int)uVar1) {
              iVar3 = FUN_0011df60(&local_28,uVar13,uVar9,uVar1);
              if (iVar3 == 0) {
                return 0;
              }
              uVar13 = local_18;
              uVar18 = local_10;
            }
            uVar4 = uVar4 & 0xf;
            uVar9 = (ulong)(uVar18 - uVar4);
            uVar18 = (1 << (ulong)uVar4) - 1U & (uint)(uVar13 >> (uVar9 & 0x3f));
            puVar20[(int)(&DAT_00131068)[iVar2]] =
                 ((short)(-1 << (ulong)uVar4) + 1U &
                 (ushort)((int)(uVar18 - (1 << (ulong)(uVar4 - 1 & 0x1f))) >> 0x1f)) + (short)uVar18
            ;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x40);
      }
      piVar15 = piVar15 + 1;
      plVar14 = plVar14 + 1;
    }
    puVar12 = *(undefined8 **)(param_1 + 0x28);
    *puVar12 = local_28;
    puVar12[1] = local_20;
    *(ulong *)(lVar22 + 0x18) = uVar13;
    *(int *)(lVar22 + 0x20) = (int)uVar9;
  }
  else {
    pbVar16 = (byte *)*puVar12;
    piVar15 = (int *)(lVar22 + 0x120);
    plVar14 = (long *)(lVar22 + 0x80);
    uVar7 = (ulong)*(uint *)(lVar22 + 0x20);
    uVar9 = *(ulong *)(lVar22 + 0x18);
    local_28 = *(undefined8 *)(lVar22 + 0x28);
    local_20 = *(undefined8 *)(lVar22 + 0x30);
    pbVar5 = pbVar16;
    for (lVar11 = 0; iVar3 = (int)uVar7, (int)lVar11 < (int)uVar4; lVar11 = lVar11 + 1) {
      if (param_2 == 0) {
        puVar20 = (undefined2 *)0x0;
      }
      else {
        puVar20 = *(undefined2 **)(param_2 + lVar11 * 8);
      }
      lVar21 = *plVar14;
      lVar10 = plVar14[10];
      if (iVar3 < 0x11) {
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
        iVar3 = iVar3 + 0x30;
        uVar9 = uVar9 << 8;
        uVar7 = *pbVar5 | uVar9;
        if (*pbVar5 == 0xff) {
          if (pbVar5[1] == 0) {
            pbVar5 = pbVar5 + 2;
            uVar9 = uVar7;
          }
          else {
            *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
          uVar9 = uVar7;
        }
      }
      uVar18 = *(uint *)(lVar21 + (uVar9 >> ((ulong)(iVar3 - 8) & 0x3f) & 0xff) * 4 + 0x128);
      uVar1 = (int)uVar18 >> 8;
      uVar7 = (ulong)(iVar3 - uVar1);
      if ((int)uVar1 < 9) {
        uVar18 = uVar18 & 0xff;
      }
      else {
        lVar19 = (long)(int)uVar1;
        uVar18 = (1 << (ulong)(uVar1 & 0x1f)) - 1U & (uint)(uVar9 >> (uVar7 & 0x3f));
        while( true ) {
          iVar3 = (int)lVar19;
          lVar19 = lVar19 + 1;
          if ((long)(int)uVar18 <= *(long *)(lVar21 + lVar19 * 8 + -8)) break;
          uVar7 = (ulong)((int)uVar7 - 1);
          uVar18 = (uint)(uVar9 >> (uVar7 & 0x3f)) & 1 | uVar18 << 1;
        }
        uVar18 = (uint)*(byte *)(*(long *)(lVar21 + 0x120) +
                                 (ulong)(byte)((char)uVar18 +
                                              (char)*(undefined8 *)(lVar21 + (long)iVar3 * 8 + 0x90)
                                              ) + 0x11);
      }
      iVar3 = (int)uVar7;
      iVar6 = 0;
      if (uVar18 != 0) {
        if (iVar3 < 0x11) {
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
          iVar3 = iVar3 + 0x30;
          uVar9 = uVar9 << 8;
          uVar7 = *pbVar5 | uVar9;
          if (*pbVar5 == 0xff) {
            if (pbVar5[1] == 0) {
              pbVar5 = pbVar5 + 2;
              uVar9 = uVar7;
            }
            else {
              *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
            }
          }
          else {
            pbVar5 = pbVar5 + 1;
            uVar9 = uVar7;
          }
        }
        uVar7 = (ulong)(iVar3 - uVar18);
        uVar1 = (1 << (ulong)(uVar18 & 0x1f)) - 1U & (uint)(uVar9 >> (uVar7 & 0x3f));
        iVar6 = ((-1 << (ulong)(uVar18 & 0x1f)) + 1U &
                (int)(uVar1 - (1 << (ulong)(uVar18 - 1 & 0x1f))) >> 0x1f) + uVar1;
      }
      if (*piVar15 != 0) {
        lVar21 = (long)*(int *)(param_1 + lVar11 * 4 + 0x1ec) * 4;
        iVar6 = iVar6 + *(int *)((long)&local_28 + lVar21);
        *(int *)((long)&local_28 + lVar21) = iVar6;
        if (puVar20 != (undefined2 *)0x0) {
          *puVar20 = (short)iVar6;
        }
      }
      iVar3 = iVar2;
      if ((piVar15[10] == 0) || (puVar20 == (undefined2 *)0x0)) {
        do {
          iVar6 = (int)uVar7;
          if (iVar6 < 0x11) {
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            iVar6 = iVar6 + 0x30;
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
          }
          uVar18 = *(uint *)(lVar10 + (uVar9 >> ((ulong)(iVar6 - 8) & 0x3f) & 0xff) * 4 + 0x128);
          uVar1 = (int)uVar18 >> 8;
          uVar7 = (ulong)(iVar6 - uVar1);
          if ((int)uVar1 < 9) {
            uVar18 = uVar18 & 0xff;
          }
          else {
            lVar21 = (long)(int)uVar1;
            uVar18 = (1 << (ulong)(uVar1 & 0x1f)) - 1U & (uint)(uVar9 >> (uVar7 & 0x3f));
            while( true ) {
              iVar6 = (int)lVar21;
              lVar21 = lVar21 + 1;
              if ((long)(int)uVar18 <= *(long *)(lVar10 + lVar21 * 8 + -8)) break;
              uVar7 = (ulong)((int)uVar7 - 1);
              uVar18 = (uint)(uVar9 >> (uVar7 & 0x3f)) & 1 | uVar18 << 1;
            }
            uVar18 = (uint)*(byte *)(*(long *)(lVar10 + 0x120) +
                                     (ulong)(byte)((char)uVar18 +
                                                  (char)*(undefined8 *)
                                                         (lVar10 + (long)iVar6 * 8 + 0x90)) + 0x11);
          }
          iVar6 = (int)uVar7;
          if ((uVar18 & 0xf) == 0) {
            if ((int)uVar18 >> 4 != 0xf) break;
            iVar3 = iVar3 + 0xf;
          }
          else {
            iVar3 = ((int)uVar18 >> 4) + iVar3;
            if (iVar6 < 0x11) {
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              iVar6 = iVar6 + 0x30;
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
            }
            uVar7 = (ulong)(iVar6 - (uVar18 & 0xf));
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x40);
      }
      else {
        do {
          iVar6 = (int)uVar7;
          if (iVar6 < 0x11) {
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
            iVar6 = iVar6 + 0x30;
            uVar9 = uVar9 << 8;
            uVar7 = *pbVar5 | uVar9;
            if (*pbVar5 == 0xff) {
              if (pbVar5[1] == 0) {
                pbVar5 = pbVar5 + 2;
                uVar9 = uVar7;
              }
              else {
                *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
              }
            }
            else {
              pbVar5 = pbVar5 + 1;
              uVar9 = uVar7;
            }
          }
          uVar18 = *(uint *)(lVar10 + (uVar9 >> ((ulong)(iVar6 - 8) & 0x3f) & 0xff) * 4 + 0x128);
          uVar1 = (int)uVar18 >> 8;
          uVar7 = (ulong)(iVar6 - uVar1);
          if ((int)uVar1 < 9) {
            uVar18 = uVar18 & 0xff;
          }
          else {
            lVar21 = (long)(int)uVar1;
            uVar18 = (1 << (ulong)(uVar1 & 0x1f)) - 1U & (uint)(uVar9 >> (uVar7 & 0x3f));
            while( true ) {
              iVar6 = (int)lVar21;
              lVar21 = lVar21 + 1;
              if ((long)(int)uVar18 <= *(long *)(lVar10 + lVar21 * 8 + -8)) break;
              uVar7 = (ulong)((int)uVar7 - 1);
              uVar18 = (uint)(uVar9 >> (uVar7 & 0x3f)) & 1 | uVar18 << 1;
            }
            uVar18 = (uint)*(byte *)(*(long *)(lVar10 + 0x120) +
                                     (ulong)(byte)((char)uVar18 +
                                                  (char)*(undefined8 *)
                                                         (lVar10 + (long)iVar6 * 8 + 0x90)) + 0x11);
          }
          iVar6 = (int)uVar7;
          uVar1 = uVar18 & 0xf;
          if (uVar1 == 0) {
            if ((int)uVar18 >> 4 != 0xf) break;
            iVar3 = iVar3 + 0xf;
          }
          else {
            iVar3 = ((int)uVar18 >> 4) + iVar3;
            if (iVar6 < 0x11) {
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
              iVar6 = iVar6 + 0x30;
              uVar9 = uVar9 << 8;
              uVar7 = *pbVar5 | uVar9;
              if (*pbVar5 == 0xff) {
                if (pbVar5[1] == 0) {
                  pbVar5 = pbVar5 + 2;
                  uVar9 = uVar7;
                }
                else {
                  *(uint *)(param_1 + 0x234) = (uint)pbVar5[1];
                }
              }
              else {
                pbVar5 = pbVar5 + 1;
                uVar9 = uVar7;
              }
            }
            uVar7 = (ulong)(iVar6 - uVar1);
            uVar18 = (1 << (ulong)uVar1) - 1U & (uint)(uVar9 >> (uVar7 & 0x3f));
            puVar20[(int)(&DAT_00131068)[iVar3]] =
                 ((short)(-1 << (ulong)uVar1) + 1U &
                 (ushort)((int)(uVar18 - (1 << (ulong)(uVar1 - 1 & 0x1f))) >> 0x1f)) + (short)uVar18
            ;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x40);
      }
      piVar15 = piVar15 + 1;
      plVar14 = plVar14 + 1;
    }
    if (*(int *)(param_1 + 0x234) != 0) {
      *(undefined4 *)(param_1 + 0x234) = 0;
      goto LAB_0011e27c;
    }
    *puVar12 = pbVar5;
    puVar12[1] = uVar13 - ((long)pbVar5 - (long)pbVar16);
    *(int *)(lVar22 + 0x20) = iVar3;
    *(ulong *)(lVar22 + 0x18) = uVar9;
    local_38 = local_28;
    uStack_30 = local_20;
  }
  *(undefined8 *)(lVar22 + 0x28) = local_38;
  *(undefined8 *)(lVar22 + 0x30) = uStack_30;
LAB_0011edd4:
  *(int *)(lVar17 + 0x38) = *(int *)(lVar17 + 0x38) + -1;
  return 1;
}

