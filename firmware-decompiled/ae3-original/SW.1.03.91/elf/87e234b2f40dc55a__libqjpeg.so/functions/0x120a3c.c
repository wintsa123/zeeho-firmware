// 功能：功能未能确认；可见将 0x37 写入 puVar14 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00120a3c
// address: 0x120a3c
// body: available
// range: 0x120a3c-0x12156b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00120a3c(long *param_1)

{
  int *piVar1;
  long *plVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  byte *pbVar18;
  undefined8 uVar19;
  long *plVar20;
  code *pcVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  ushort *puVar26;
  ushort *puVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  uint *puVar31;
  
  do {
    if (*(int *)((long)param_1 + 0x234) == 0) {
      if (*(int *)(param_1[0x4c] + 0x18) == 0) {
        plVar24 = (long *)param_1[5];
        lVar13 = plVar24[1];
        if (lVar13 == 0) {
          iVar11 = (*(code *)plVar24[3])(param_1);
          if (iVar11 == 0) goto LAB_00120b58;
          pbVar18 = (byte *)*plVar24;
          lVar13 = plVar24[1];
        }
        else {
          pbVar18 = (byte *)*plVar24;
        }
        bVar6 = *pbVar18;
        lVar13 = lVar13 + -1;
        if (lVar13 == 0) {
          iVar11 = (*(code *)plVar24[3])(param_1);
          if (iVar11 == 0) goto LAB_00120b58;
          pbVar18 = (byte *)*plVar24;
          lVar13 = plVar24[1];
        }
        else {
          pbVar18 = pbVar18 + 1;
        }
        uVar28 = (uint)*pbVar18;
        if (bVar6 != 0xff || uVar28 != 0xd8) {
          puVar14 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar14 + 5) = 0x37;
          *(uint *)((long)puVar14 + 0x2c) = (uint)bVar6;
          *(uint *)(puVar14 + 6) = uVar28;
          (*(code *)*puVar14)(param_1);
        }
        *(uint *)((long)param_1 + 0x234) = uVar28;
        *plVar24 = (long)(pbVar18 + 1);
        plVar24[1] = lVar13 + -1;
      }
      else {
        iVar11 = FUN_001205c8(param_1);
        if (iVar11 == 0) goto LAB_00120b58;
      }
    }
    iVar11 = *(int *)((long)param_1 + 0x234);
    if (iVar11 < 0xd0) {
      if (iVar11 < 0xcd) {
        if (iVar11 == 0xc4) {
          iVar11 = FUN_001206e8(param_1);
        }
        else {
          if (iVar11 < 0xc5) {
            if (iVar11 < 0xc2) {
              if (0xbf < iVar11) {
                uVar23 = 0;
                goto LAB_00120f74;
              }
              if (iVar11 == 1) goto LAB_00121540;
            }
            else {
              if (iVar11 == 0xc2) {
                uVar23 = 0;
                uVar19 = 1;
                goto LAB_00120f84;
              }
              if (iVar11 == 0xc3) goto LAB_00120b70;
            }
            goto LAB_00120b10;
          }
          if (iVar11 == 0xc9) {
            uVar23 = 1;
LAB_00120f74:
            uVar19 = 0;
          }
          else {
            if ((iVar11 < 0xc9) || (iVar11 == 0xcb)) goto LAB_00120b70;
            if (0xcb < iVar11) {
              plVar24 = (long *)param_1[5];
              lVar13 = plVar24[1];
              if (lVar13 == 0) {
                iVar11 = (*(code *)plVar24[3])(param_1);
                if (iVar11 == 0) goto LAB_00120b58;
                puVar15 = (undefined1 *)*plVar24;
                lVar13 = plVar24[1];
              }
              else {
                puVar15 = (undefined1 *)*plVar24;
              }
              uVar7 = *puVar15;
              lVar13 = lVar13 + -1;
              if (lVar13 == 0) {
                iVar11 = (*(code *)plVar24[3])(param_1);
                if (iVar11 == 0) goto LAB_00120b58;
                puVar15 = (undefined1 *)*plVar24;
                lVar13 = plVar24[1];
              }
              else {
                puVar15 = puVar15 + 1;
              }
              lVar13 = lVar13 + -1;
              pbVar18 = puVar15 + 1;
              lVar29 = (ulong)CONCAT11(uVar7,*puVar15) - 2;
              while (0 < lVar29) {
                if (lVar13 == 0) {
                  iVar11 = (*(code *)plVar24[3])(param_1);
                  if (iVar11 == 0) goto LAB_00120b58;
                  pbVar18 = (byte *)*plVar24;
                  lVar13 = plVar24[1];
                }
                lVar13 = lVar13 + -1;
                bVar6 = *pbVar18;
                if (lVar13 == 0) {
                  iVar11 = (*(code *)plVar24[3])(param_1);
                  if (iVar11 == 0) goto LAB_00120b58;
                  pbVar18 = (byte *)*plVar24;
                  lVar13 = plVar24[1];
                }
                else {
                  pbVar18 = pbVar18 + 1;
                }
                bVar9 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar17 = *param_1;
                lVar13 = lVar13 + -1;
                lVar29 = lVar29 + -2;
                *(undefined4 *)(lVar17 + 0x28) = 0x51;
                *(uint *)(lVar17 + 0x2c) = (uint)bVar6;
                *(uint *)(lVar17 + 0x30) = (uint)bVar9;
                (**(code **)(lVar17 + 8))(param_1,1);
                if (0x1f < bVar6) {
                  puVar14 = (undefined8 *)*param_1;
                  *(undefined4 *)(puVar14 + 5) = 0x1d;
                  *(uint *)((long)puVar14 + 0x2c) = (uint)bVar6;
                  (*(code *)*puVar14)(param_1);
                }
                uVar28 = (uint)bVar6;
                if (bVar6 < 0x10) {
                  uVar30 = bVar9 & 0xf;
                  *(char *)((long)param_1 + (long)(int)uVar28 + 0x144) = (char)uVar30;
                  *(byte *)((long)param_1 + (long)(int)uVar28 + 0x154) = bVar9 >> 4;
                  if (bVar9 >> 4 < uVar30) {
                    puVar14 = (undefined8 *)*param_1;
                    *(undefined4 *)(puVar14 + 5) = 0x1e;
                    *(uint *)((long)puVar14 + 0x2c) = (uint)bVar9;
                    (*(code *)*puVar14)(param_1);
                  }
                }
                else {
                  *(byte *)((long)param_1 + (long)(int)(uVar28 - 0x10) + 0x164) = bVar9;
                }
              }
              if (lVar29 != 0) {
                puVar14 = (undefined8 *)*param_1;
                *(undefined4 *)(puVar14 + 5) = 0xc;
                (*(code *)*puVar14)(param_1);
              }
              *plVar24 = (long)pbVar18;
              plVar24[1] = lVar13;
              goto LAB_00120f68;
            }
            uVar23 = 1;
            uVar19 = 1;
          }
LAB_00120f84:
          iVar11 = FUN_0011ff04(param_1,uVar19,uVar23);
        }
LAB_00120f8c:
        if (iVar11 == 0) goto LAB_00120b58;
      }
      else {
LAB_00120b70:
        puVar14 = (undefined8 *)*param_1;
        uVar22 = 0x3e;
LAB_00120b78:
        *(undefined4 *)(puVar14 + 5) = uVar22;
        *(int *)((long)puVar14 + 0x2c) = iVar11;
        (*(code *)*puVar14)(param_1);
      }
    }
    else if (iVar11 == 0xdb) {
      plVar24 = (long *)param_1[5];
      lVar13 = plVar24[1];
      if (lVar13 == 0) {
        iVar11 = (*(code *)plVar24[3])(param_1);
        if (iVar11 == 0) goto LAB_00120b58;
        puVar15 = (undefined1 *)*plVar24;
        lVar13 = plVar24[1];
      }
      else {
        puVar15 = (undefined1 *)*plVar24;
      }
      uVar7 = *puVar15;
      lVar13 = lVar13 + -1;
      if (lVar13 == 0) {
        iVar11 = (*(code *)plVar24[3])(param_1);
        if (iVar11 == 0) goto LAB_00120b58;
        puVar15 = (undefined1 *)*plVar24;
        lVar13 = plVar24[1];
      }
      else {
        puVar15 = puVar15 + 1;
      }
      lVar13 = lVar13 + -1;
      pbVar18 = puVar15 + 1;
      lVar29 = (ulong)CONCAT11(uVar7,*puVar15) - 2;
      while (0 < lVar29) {
        if (lVar13 == 0) {
          iVar11 = (*(code *)plVar24[3])(param_1);
          if (iVar11 == 0) goto LAB_00120b58;
          pbVar18 = (byte *)*plVar24;
          lVar13 = plVar24[1];
        }
        lVar17 = *param_1;
        lVar13 = lVar13 + -1;
        bVar6 = *pbVar18;
        pbVar18 = pbVar18 + 1;
        iVar11 = (int)(uint)bVar6 >> 4;
        uVar28 = bVar6 & 0xf;
        *(undefined4 *)(lVar17 + 0x28) = 0x53;
        *(uint *)(lVar17 + 0x2c) = uVar28;
        *(int *)(lVar17 + 0x30) = iVar11;
        (**(code **)(lVar17 + 8))(param_1,1);
        if (3 < uVar28) {
          puVar14 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar14 + 5) = 0x20;
          *(uint *)((long)puVar14 + 0x2c) = uVar28;
          (*(code *)*puVar14)(param_1);
        }
        if (param_1[(ulong)uVar28 + 0x19] == 0) {
          lVar17 = FUN_001162d4(param_1);
          param_1[(ulong)uVar28 + 0x19] = lVar17;
        }
        puVar26 = (ushort *)param_1[(ulong)uVar28 + 0x19];
        lVar17 = 0;
        do {
          if (iVar11 == 0) {
            if (lVar13 == 0) {
              iVar12 = (*(code *)plVar24[3])(param_1);
              if (iVar12 == 0) goto LAB_00120b58;
              pbVar18 = (byte *)*plVar24;
              lVar13 = plVar24[1];
            }
            uVar10 = (ushort)*pbVar18;
          }
          else {
            if (lVar13 == 0) {
              iVar12 = (*(code *)plVar24[3])(param_1);
              if (iVar12 == 0) goto LAB_00120b58;
              pbVar18 = (byte *)*plVar24;
              lVar13 = plVar24[1];
            }
            lVar13 = lVar13 + -1;
            bVar6 = *pbVar18;
            if (lVar13 == 0) {
              iVar12 = (*(code *)plVar24[3])(param_1);
              if (iVar12 == 0) goto LAB_00120b58;
              pbVar18 = (byte *)*plVar24;
              lVar13 = plVar24[1];
            }
            else {
              pbVar18 = pbVar18 + 1;
            }
            uVar10 = CONCAT11(bVar6,*pbVar18);
          }
          pbVar18 = pbVar18 + 1;
          lVar13 = lVar13 + -1;
          piVar1 = &DAT_00131068 + lVar17;
          lVar17 = lVar17 + 1;
          puVar26[*piVar1] = uVar10;
        } while (lVar17 != 0x40);
        if (1 < *(int *)(*param_1 + 0x7c)) {
          puVar27 = puVar26;
          do {
            lVar17 = *param_1;
            puVar4 = puVar27 + 8;
            *(uint *)(lVar17 + 0x2c) = (uint)*puVar27;
            *(uint *)(lVar17 + 0x30) = (uint)puVar27[1];
            *(uint *)(lVar17 + 0x34) = (uint)puVar27[2];
            *(uint *)(lVar17 + 0x38) = (uint)puVar27[3];
            *(uint *)(lVar17 + 0x3c) = (uint)puVar27[4];
            *(uint *)(lVar17 + 0x40) = (uint)puVar27[5];
            *(uint *)(lVar17 + 0x44) = (uint)puVar27[6];
            uVar10 = puVar27[7];
            *(undefined4 *)(lVar17 + 0x28) = 0x5f;
            *(uint *)(lVar17 + 0x48) = (uint)uVar10;
            (**(code **)(lVar17 + 8))(param_1,2);
            puVar27 = puVar4;
          } while (puVar26 + 0x40 != puVar4);
        }
        lVar17 = lVar29 + -0x41;
        lVar29 = lVar29 + -0x81;
        if (iVar11 == 0) {
          lVar29 = lVar17;
        }
      }
      if (lVar29 != 0) {
        puVar14 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar14 + 5) = 0xc;
        (*(code *)*puVar14)(param_1);
      }
      *plVar24 = (long)pbVar18;
      plVar24[1] = lVar13;
    }
    else {
      if (0xdb < iVar11) {
        if (iVar11 < 0xf0) {
          if (0xdf < iVar11) {
            pcVar21 = *(code **)(param_1[0x4c] + (long)(iVar11 + -0xe0) * 8 + 0x30);
            goto LAB_00121534;
          }
          if (iVar11 == 0xdc) {
            iVar11 = FUN_001204ec(param_1);
            goto LAB_00120f8c;
          }
          if (iVar11 == 0xdd) {
            puVar14 = (undefined8 *)param_1[5];
            lVar13 = puVar14[1];
            if (lVar13 == 0) {
              iVar11 = (*(code *)puVar14[3])(param_1);
              if (iVar11 == 0) goto LAB_00120b58;
              puVar15 = (undefined1 *)*puVar14;
              lVar13 = puVar14[1];
            }
            else {
              puVar15 = (undefined1 *)*puVar14;
            }
            uVar7 = *puVar15;
            lVar13 = lVar13 + -1;
            if (lVar13 == 0) {
              iVar11 = (*(code *)puVar14[3])(param_1);
              if (iVar11 == 0) goto LAB_00120b58;
              puVar15 = (undefined1 *)*puVar14;
              lVar13 = puVar14[1];
            }
            else {
              puVar15 = puVar15 + 1;
            }
            lVar13 = lVar13 + -1;
            if (CONCAT11(uVar7,*puVar15) != 4) {
              puVar16 = (undefined8 *)*param_1;
              *(undefined4 *)(puVar16 + 5) = 0xc;
              (*(code *)*puVar16)(param_1);
            }
            if (lVar13 == 0) {
              iVar11 = (*(code *)puVar14[3])(param_1);
              if (iVar11 == 0) goto LAB_00120b58;
              puVar15 = (undefined1 *)*puVar14;
              lVar13 = puVar14[1];
            }
            else {
              puVar15 = puVar15 + 1;
            }
            uVar7 = *puVar15;
            lVar13 = lVar13 + -1;
            if (lVar13 == 0) {
              iVar11 = (*(code *)puVar14[3])(param_1);
              if (iVar11 == 0) goto LAB_00120b58;
              puVar15 = (undefined1 *)*puVar14;
              lVar13 = puVar14[1];
            }
            else {
              puVar15 = puVar15 + 1;
            }
            lVar29 = *param_1;
            uVar8 = *puVar15;
            *(undefined4 *)(lVar29 + 0x28) = 0x54;
            *(uint *)(lVar29 + 0x2c) = (uint)CONCAT11(uVar7,uVar8);
            (**(code **)(lVar29 + 8))(param_1,1);
            *(uint *)((long)param_1 + 0x174) = (uint)CONCAT11(uVar7,uVar8);
            *puVar14 = puVar15 + 1;
            puVar14[1] = lVar13 + -1;
            goto LAB_00120f68;
          }
        }
        else if (iVar11 == 0xfe) {
          pcVar21 = *(code **)(param_1[0x4c] + 0x28);
LAB_00121534:
          iVar11 = (*pcVar21)(param_1);
          goto LAB_00120f8c;
        }
LAB_00120b10:
        uVar22 = 0x46;
        puVar14 = (undefined8 *)*param_1;
        goto LAB_00120b78;
      }
      if (iVar11 == 0xd8) {
        lVar13 = *param_1;
        *(undefined4 *)(lVar13 + 0x28) = 0x68;
        (**(code **)(lVar13 + 8))(param_1,1);
        if (*(int *)(param_1[0x4c] + 0x18) != 0) {
          puVar14 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar14 + 5) = 0x3f;
          (*(code *)*puVar14)(param_1);
        }
        puVar15 = (undefined1 *)((long)param_1 + 0x144);
        do {
          *puVar15 = 0;
          puVar3 = puVar15 + 1;
          puVar15[0x10] = 1;
          puVar15[0x20] = 5;
          puVar15 = puVar3;
        } while ((undefined1 *)((long)param_1 + 0x154) != puVar3);
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
        *(undefined4 *)((long)param_1 + 0x18c) = 0;
        *(undefined8 *)((long)param_1 + 0x174) = 0;
        *(undefined2 *)((long)param_1 + 0x17c) = 0x101;
        param_1[0x30] = 0x10001;
        *(undefined1 *)((long)param_1 + 0x17e) = 0;
        *(undefined1 *)(param_1 + 0x31) = 0;
        *(undefined4 *)(param_1[0x4c] + 0x18) = 1;
      }
      else {
        if (0xd7 < iVar11) {
          if (iVar11 == 0xd9) {
            lVar13 = *param_1;
            *(undefined4 *)(lVar13 + 0x28) = 0x57;
            (**(code **)(lVar13 + 8))(param_1,1);
            *(undefined4 *)((long)param_1 + 0x234) = 0;
            return 2;
          }
          if (iVar11 != 0xda) goto LAB_00120b10;
          plVar24 = (long *)param_1[5];
          puVar15 = (undefined1 *)*plVar24;
          lVar13 = plVar24[1];
          if (*(int *)(param_1[0x4c] + 0x1c) == 0) {
            puVar14 = (undefined8 *)*param_1;
            *(undefined4 *)(puVar14 + 5) = 0x40;
            (*(code *)*puVar14)(param_1);
          }
          if (lVar13 == 0) {
            iVar11 = (*(code *)plVar24[3])(param_1);
            if (iVar11 == 0) goto LAB_00120b58;
            puVar15 = (undefined1 *)*plVar24;
            lVar13 = plVar24[1];
          }
          lVar13 = lVar13 + -1;
          uVar7 = *puVar15;
          if (lVar13 == 0) {
            iVar11 = (*(code *)plVar24[3])(param_1);
            if (iVar11 == 0) goto LAB_00120b58;
            puVar15 = (undefined1 *)*plVar24;
            lVar13 = plVar24[1];
          }
          else {
            puVar15 = puVar15 + 1;
          }
          uVar8 = *puVar15;
          lVar13 = lVar13 + -1;
          if (lVar13 == 0) {
            iVar11 = (*(code *)plVar24[3])(param_1);
            if (iVar11 == 0) goto LAB_00120b58;
            pbVar18 = (byte *)*plVar24;
            lVar13 = plVar24[1];
          }
          else {
            pbVar18 = puVar15 + 1;
          }
          bVar6 = *pbVar18;
          lVar29 = *param_1;
          *(undefined4 *)(lVar29 + 0x28) = 0x69;
          *(uint *)(lVar29 + 0x2c) = (uint)bVar6;
          (**(code **)(lVar29 + 8))(param_1,1);
          uVar28 = (uint)bVar6;
          if (((uint)CONCAT11(uVar7,uVar8) != (bVar6 + 3) * 2) || (3 < uVar28 - 1)) {
            puVar14 = (undefined8 *)*param_1;
            *(undefined4 *)(puVar14 + 5) = 0xc;
            (*(code *)*puVar14)(param_1);
          }
          plVar2 = param_1 + 0x38;
          *(uint *)(param_1 + 0x37) = uVar28;
          param_1[0x38] = 0;
          param_1[0x39] = 0;
          param_1[0x3a] = 0;
          param_1[0x3b] = 0;
          plVar25 = plVar2;
          break;
        }
LAB_00121540:
        lVar13 = *param_1;
        *(undefined4 *)(lVar13 + 0x28) = 0x5e;
        *(int *)(lVar13 + 0x2c) = iVar11;
        (**(code **)(lVar13 + 8))(param_1,1);
      }
    }
LAB_00120f68:
    *(undefined4 *)((long)param_1 + 0x234) = 0;
  } while( true );
LAB_00120d20:
  pbVar18 = pbVar18 + 1;
  lVar13 = lVar13 + -1;
  if (plVar2 + uVar28 == plVar25) goto code_r0x00120d28;
  if (lVar13 == 0) {
    iVar11 = (*(code *)plVar24[3])(param_1);
    if (iVar11 == 0) goto LAB_00120b58;
    pbVar18 = (byte *)*plVar24;
    lVar13 = plVar24[1];
  }
  lVar13 = lVar13 + -1;
  bVar6 = *pbVar18;
  if (lVar13 == 0) {
    iVar11 = (*(code *)plVar24[3])(param_1);
    if (iVar11 == 0) goto LAB_00120b58;
    pbVar18 = (byte *)*plVar24;
    lVar13 = plVar24[1];
  }
  else {
    pbVar18 = pbVar18 + 1;
  }
  puVar31 = (uint *)param_1[0x26];
  bVar9 = *pbVar18;
  for (lVar29 = 0; (uVar30 = (uint)bVar6, (int)lVar29 < (int)param_1[7] && (lVar29 != 4));
      lVar29 = lVar29 + 1) {
    if ((uVar30 == *puVar31) && (param_1[lVar29 + 0x38] == 0)) goto LAB_00121044;
    puVar31 = puVar31 + 0x18;
  }
  puVar14 = (undefined8 *)*param_1;
  *(undefined4 *)(puVar14 + 5) = 4;
  *(uint *)((long)puVar14 + 0x2c) = uVar30;
  (*(code *)*puVar14)(param_1);
LAB_00121044:
  *plVar25 = (long)puVar31;
  puVar31[5] = (int)(uint)bVar9 >> 4;
  puVar31[6] = bVar9 & 0xf;
  lVar29 = *param_1;
  *(uint *)(lVar29 + 0x2c) = uVar30;
  *(uint *)(lVar29 + 0x30) = puVar31[5];
  uVar5 = puVar31[6];
  *(undefined4 *)(lVar29 + 0x28) = 0x6a;
  *(uint *)(lVar29 + 0x34) = uVar5;
  (**(code **)(lVar29 + 8))(param_1,1);
  for (plVar20 = plVar2; plVar25 != plVar20; plVar20 = plVar20 + 1) {
    if (puVar31 == (uint *)*plVar20) {
      puVar14 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar14 + 5) = 4;
      *(uint *)((long)puVar14 + 0x2c) = uVar30;
      (*(code *)*puVar14)(param_1);
    }
  }
  plVar25 = plVar25 + 1;
  goto LAB_00120d20;
code_r0x00120d28:
  if (lVar13 == 0) {
    iVar11 = (*(code *)plVar24[3])(param_1);
    if (iVar11 != 0) {
      pbVar18 = (byte *)*plVar24;
      lVar13 = plVar24[1];
      goto LAB_00120d40;
    }
LAB_00120b58:
    uVar19 = 0;
  }
  else {
LAB_00120d40:
    lVar13 = lVar13 + -1;
    *(uint *)((long)param_1 + 0x214) = (uint)*pbVar18;
    if (lVar13 == 0) {
      iVar11 = (*(code *)plVar24[3])(param_1);
      if (iVar11 == 0) goto LAB_00120b58;
      pbVar18 = (byte *)*plVar24;
      lVar13 = plVar24[1];
    }
    else {
      pbVar18 = pbVar18 + 1;
    }
    lVar13 = lVar13 + -1;
    *(uint *)(param_1 + 0x43) = (uint)*pbVar18;
    if (lVar13 == 0) {
      iVar11 = (*(code *)plVar24[3])(param_1);
      if (iVar11 == 0) goto LAB_00120b58;
      pbVar18 = (byte *)*plVar24;
      lVar13 = plVar24[1];
    }
    else {
      pbVar18 = pbVar18 + 1;
    }
    bVar6 = *pbVar18;
    *(uint *)(param_1 + 0x44) = bVar6 & 0xf;
    lVar29 = *param_1;
    *(int *)((long)param_1 + 0x21c) = (int)(uint)bVar6 >> 4;
    *(undefined4 *)(lVar29 + 0x2c) = *(undefined4 *)((long)param_1 + 0x214);
    *(int *)(lVar29 + 0x30) = (int)param_1[0x43];
    *(undefined4 *)(lVar29 + 0x34) = *(undefined4 *)((long)param_1 + 0x21c);
    *(int *)(lVar29 + 0x38) = (int)param_1[0x44];
    *(undefined4 *)(lVar29 + 0x28) = 0x6b;
    (**(code **)(lVar29 + 8))(param_1,1);
    *(undefined4 *)(param_1[0x4c] + 0x20) = 0;
    *(int *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + 1;
    *plVar24 = (long)(pbVar18 + 1);
    plVar24[1] = lVar13 + -1;
    uVar19 = 1;
    *(undefined4 *)((long)param_1 + 0x234) = 0;
  }
  return uVar19;
}

