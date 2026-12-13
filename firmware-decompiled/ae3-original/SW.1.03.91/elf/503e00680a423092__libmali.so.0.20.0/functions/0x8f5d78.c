// 功能：功能未能确认；检查 local_118 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008f5d78
// address: 0x8f5d78
// body: available
// range: 0x8f5d78-0x8f654b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008f5dcc) */

void FUN_008f5d78(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint *puVar1;
  ushort uVar2;
  undefined8 *****pppppuVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 ****ppppuVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *****pppppuVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  ulong unaff_x23;
  uint uVar21;
  undefined8 ****ppppuVar22;
  undefined8 local_170;
  undefined8 uStack_168;
  int local_154;
  undefined8 ****local_150;
  uint local_148;
  undefined4 uStack_144;
  undefined **local_140;
  undefined8 local_138;
  long local_130;
  long local_128;
  uint *local_120;
  uint local_118;
  int local_114;
  undefined8 *****local_110;
  int local_108;
  undefined8 ****local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 ***apppuStack_80 [16];
  
  local_170 = param_4;
  uStack_168 = param_5;
  FUN_008f2a04(param_1,&local_170);
  local_114 = 0;
  local_118 = (uint)((byte)local_118 | 1);
  local_118 = local_118 & 1;
  local_120 = &local_118;
  for (pppppuVar12 = &local_110; &local_90 != pppppuVar12; pppppuVar12 = pppppuVar12 + 1) {
    if (pppppuVar12 != (undefined8 *****)0x0) {
      *pppppuVar12 = (undefined8 ****)0xfffffffffffffff8;
    }
  }
  local_130 = *(long *)(param_1 + 8);
  local_90 = apppuStack_80;
  local_140 = &PTR_LAB_01384bd0;
  local_138 = *(undefined8 *)(local_130 + 0x280);
  puVar1 = (uint *)(param_1 + 0x4c0);
  local_88 = 0;
  local_84 = 0x10;
  *(undefined ****)(local_130 + 0x280) = &local_140;
  local_128 = param_1;
  do {
    local_154 = FUN_008f1e88(param_1,param_2,param_3);
    iVar6 = FUN_008f1e88(param_1,local_170,uStack_168);
    if (local_154 != iVar6) {
      lVar16 = param_1 + 0x4c8;
      if ((*(byte *)puVar1 & 1) == 0) {
        lVar16 = *(long *)(param_1 + 0x4c8);
        if (*(int *)(param_1 + 0x4d0) != 0) {
          uVar21 = *(int *)(param_1 + 0x4d0) - 1;
          uVar10 = (ulong)(uVar21 & local_154 * 0x25);
          ppppuVar22 = (undefined8 ****)(lVar16 + uVar10 * 8);
          iVar7 = *(int *)(lVar16 + uVar10 * 8);
          goto joined_r0x008f61e0;
        }
        uVar21 = 0;
        ppppuVar22 = (undefined8 ****)0x0;
        iVar7 = (*puVar1 >> 1) + 1;
LAB_008f6160:
        if ((uint)(iVar7 * 4) < uVar21 * 3) {
LAB_008f6174:
          if ((uVar21 - *(int *)(param_1 + 0x4c4)) - iVar7 <= uVar21 >> 3) goto LAB_008f6210;
        }
        else {
LAB_008f620c:
          uVar21 = uVar21 * 2;
LAB_008f6210:
          FUN_008f2c84(puVar1,uVar21);
          FUN_008f0e54(puVar1,&local_154,&local_150);
          ppppuVar22 = local_150;
        }
        *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
        if (*(int *)ppppuVar22 != -1) {
          *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + -1;
        }
        *(int *)ppppuVar22 = local_154;
        *(int *)((long)ppppuVar22 + 4) = 0;
      }
      else {
        uVar21 = 7;
        uVar10 = (ulong)(local_154 * 0x25 & 7);
        ppppuVar22 = (undefined8 ****)(lVar16 + uVar10 * 8);
        iVar7 = *(int *)(lVar16 + uVar10 * 8);
joined_r0x008f61e0:
        if (local_154 != iVar7) {
          if (iVar7 != -1) {
            iVar17 = 1;
            ppppuVar8 = (undefined8 ****)0x0;
            do {
              if ((ppppuVar8 == (undefined8 ****)0x0) && (iVar7 == -2)) {
                ppppuVar8 = ppppuVar22;
              }
              uVar14 = (int)uVar10 + iVar17;
              iVar17 = iVar17 + 1;
              uVar10 = (ulong)(uVar14 & uVar21);
              ppppuVar22 = (undefined8 ****)(lVar16 + uVar10 * 8);
              iVar7 = *(int *)(lVar16 + uVar10 * 8);
              if (local_154 == iVar7) goto LAB_008f5ec0;
            } while (iVar7 != -1);
            if (ppppuVar8 != (undefined8 ****)0x0) {
              ppppuVar22 = ppppuVar8;
            }
          }
          iVar7 = (*puVar1 >> 1) + 1;
          if ((*(byte *)puVar1 & 1) == 0) {
            uVar21 = *(uint *)(param_1 + 0x4d0);
            goto LAB_008f6160;
          }
          uVar21 = 8;
          if ((uint)(iVar7 * 4) < 0x18) goto LAB_008f6174;
          goto LAB_008f620c;
        }
      }
LAB_008f5ec0:
      *(int *)((long)ppppuVar22 + 4) = iVar6;
    }
    FUN_007ecae0(*(undefined8 *)(param_1 + 8),param_2,param_3,local_170,uStack_168);
LAB_008f5ee4:
    if (local_88 != 0) {
      ppppuVar22 = (undefined8 ****)local_90[(ulong)local_88 - 1];
      uVar21 = (uint)ppppuVar22;
      if ((local_118 & 1) == 0) {
        if (local_108 != 0) {
          uVar14 = local_108 - 1;
          uVar10 = (ulong)(uVar14 & (uVar21 >> 4 ^ uVar21 >> 9));
          pppppuVar12 = local_110 + uVar10;
          ppppuVar8 = local_110[uVar10];
          pppppuVar3 = local_110;
          goto joined_r0x008f6050;
        }
      }
      else {
        uVar14 = 0xf;
        uVar10 = (ulong)(((uint)((ulong)ppppuVar22 >> 4) & 0xfffffff ^ uVar21 >> 9) & 0xf);
        pppppuVar12 = &local_110 + uVar10;
        ppppuVar8 = (&local_110)[uVar10];
        pppppuVar3 = &local_110;
joined_r0x008f6050:
        if (ppppuVar22 == ppppuVar8) {
LAB_008f6054:
          *pppppuVar12 = (undefined8 ****)0xfffffffffffffff0;
          local_114 = local_114 + 1;
          local_118 = local_118 & 1 | ((local_118 >> 1) - 1) * 2;
        }
        else if (ppppuVar8 != (undefined8 ****)&DAT_fffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar21 = (int)uVar10 + iVar6;
            iVar6 = iVar6 + 1;
            uVar10 = (ulong)(uVar21 & uVar14);
            pppppuVar12 = pppppuVar3 + uVar10;
            if (ppppuVar22 == pppppuVar3[uVar10]) goto LAB_008f6054;
          } while (pppppuVar3[uVar10] != (undefined8 ****)&DAT_fffffffffffffff8);
        }
      }
      local_88 = local_88 - 1;
      if ((*(int *)((long)ppppuVar22 + 0x1c) == -1) &&
         (ppppuVar8 = (undefined8 ****)FUN_008f2a4c(param_1,ppppuVar22), ppppuVar8 != ppppuVar22)) {
        uVar2 = *(ushort *)((long)ppppuVar22 + 0x3a);
        uVar10 = 0;
        if (uVar2 != 0) {
          unaff_x23 = unaff_x23 & 0xffffffff00000000;
          local_148 = 0;
          iVar6 = *(int *)((long)ppppuVar8 + 0x1c);
          do {
            local_150 = ppppuVar8;
            if (iVar6 == -3) {
              FUN_008f26f4(param_1,&local_150);
            }
            iVar6 = FUN_008f1e88(param_1,ppppuVar22,unaff_x23);
            iVar7 = FUN_008f1e88(param_1,local_150,CONCAT44(uStack_144,local_148));
            FUN_007ecae0(*(undefined8 *)(param_1 + 8),ppppuVar22,unaff_x23,local_150,
                         CONCAT44(uStack_144,local_148));
            if (iVar6 != iVar7) {
              puVar13 = (undefined8 *)(param_1 + 0x4c8);
              if ((*(byte *)puVar1 & 1) == 0) {
                puVar15 = *(undefined8 **)(param_1 + 0x4c8);
                if (*(int *)(param_1 + 0x4d0) != 0) {
                  uVar21 = *(int *)(param_1 + 0x4d0) - 1;
                  uVar11 = (ulong)(uVar21 & iVar6 * 0x25);
                  piVar9 = (int *)(puVar15 + uVar11);
                  iVar17 = *(int *)(puVar15 + uVar11);
                  goto joined_r0x008f62e4;
                }
                uVar21 = 0;
                piVar9 = (int *)0x0;
                iVar17 = (*puVar1 >> 1) + 1;
LAB_008f6264:
                if ((uint)(iVar17 * 4) < uVar21 * 3) {
LAB_008f6278:
                  if ((uVar21 - *(int *)(param_1 + 0x4c4)) - iVar17 <= uVar21 >> 3) {
                    FUN_008f2c84(puVar1);
                    uVar21 = 7;
                    if ((*(byte *)puVar1 & 1) == 0) {
                      puVar13 = (undefined8 *)*puVar13;
                      if (*(int *)(param_1 + 0x4d0) == 0) goto LAB_008f63cc;
                      uVar21 = *(int *)(param_1 + 0x4d0) - 1;
                    }
                    uVar11 = (ulong)(uVar21 & iVar6 * 0x25);
                    piVar20 = (int *)(puVar13 + uVar11);
                    iVar17 = *(int *)(puVar13 + uVar11);
                    piVar9 = piVar20;
                    if ((iVar6 != iVar17) && (iVar17 != -1)) {
                      iVar18 = 1;
                      piVar19 = (int *)0x0;
                      do {
                        if ((piVar19 == (int *)0x0) && (iVar17 == -2)) {
                          piVar19 = piVar20;
                        }
                        uVar14 = (int)uVar11 + iVar18;
                        iVar18 = iVar18 + 1;
                        uVar11 = (ulong)(uVar14 & uVar21);
                        piVar20 = (int *)(puVar13 + uVar11);
                        iVar17 = *(int *)(puVar13 + uVar11);
                        piVar9 = piVar20;
                        if (iVar6 == iVar17) goto LAB_008f628c;
                      } while (iVar17 != -1);
                      piVar9 = piVar19;
                      if (piVar19 == (int *)0x0) {
                        piVar9 = piVar20;
                      }
                    }
                  }
                }
                else {
LAB_008f6310:
                  FUN_008f2c84(puVar1,uVar21 * 2);
                  uVar21 = 7;
                  if ((*(byte *)puVar1 & 1) == 0) {
                    puVar13 = (undefined8 *)*puVar13;
                    if (*(int *)(param_1 + 0x4d0) == 0) {
LAB_008f63cc:
                      *(uint *)(param_1 + 0x4c0) =
                           *(uint *)(param_1 + 0x4c0) & 1 |
                           ((*(uint *)(param_1 + 0x4c0) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0x8f63ec);
                      (*pcVar4)();
                    }
                    uVar21 = *(int *)(param_1 + 0x4d0) - 1;
                  }
                  uVar11 = (ulong)(uVar21 & iVar6 * 0x25);
                  piVar20 = (int *)(puVar13 + uVar11);
                  iVar17 = *(int *)(puVar13 + uVar11);
                  piVar9 = piVar20;
                  if (iVar6 != iVar17) {
                    if (iVar17 != -1) {
                      iVar18 = 1;
                      piVar19 = (int *)0x0;
                      do {
                        if ((piVar19 == (int *)0x0) && (iVar17 == -2)) {
                          piVar19 = piVar20;
                        }
                        uVar14 = (int)uVar11 + iVar18;
                        iVar18 = iVar18 + 1;
                        uVar11 = (ulong)(uVar14 & uVar21);
                        piVar20 = (int *)(puVar13 + uVar11);
                        iVar17 = *(int *)(puVar13 + uVar11);
                        piVar9 = piVar20;
                        if (iVar6 == iVar17) goto LAB_008f628c;
                      } while (iVar17 != -1);
                      piVar9 = piVar19;
                      if (piVar19 != (int *)0x0) goto LAB_008f628c;
                    }
                    piVar9 = piVar20;
                  }
                }
LAB_008f628c:
                *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
                if (*piVar9 != -1) {
                  *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + -1;
                }
                *piVar9 = iVar6;
                piVar9[1] = 0;
              }
              else {
                uVar21 = 7;
                uVar11 = (ulong)(iVar6 * 0x25 & 7);
                piVar9 = (int *)(puVar13 + uVar11);
                iVar17 = *(int *)(puVar13 + uVar11);
                puVar15 = puVar13;
joined_r0x008f62e4:
                if (iVar6 != iVar17) {
                  if (iVar17 != -1) {
                    iVar18 = 1;
                    piVar20 = (int *)0x0;
                    do {
                      if ((piVar20 == (int *)0x0) && (iVar17 == -2)) {
                        piVar20 = piVar9;
                      }
                      uVar14 = (int)uVar11 + iVar18;
                      iVar18 = iVar18 + 1;
                      uVar11 = (ulong)(uVar14 & uVar21);
                      piVar9 = (int *)(puVar15 + uVar11);
                      iVar17 = *(int *)(puVar15 + uVar11);
                      if (iVar6 == iVar17) goto LAB_008f5fe8;
                    } while (iVar17 != -1);
                    if (piVar20 != (int *)0x0) {
                      piVar9 = piVar20;
                    }
                  }
                  iVar17 = (*puVar1 >> 1) + 1;
                  if ((*(byte *)puVar1 & 1) == 0) {
                    uVar21 = *(uint *)(param_1 + 0x4d0);
                    goto LAB_008f6264;
                  }
                  uVar21 = 8;
                  if ((uint)(iVar17 * 4) < 0x18) goto LAB_008f6278;
                  goto LAB_008f6310;
                }
              }
LAB_008f5fe8:
              piVar9[1] = iVar7;
            }
            uVar21 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar21;
            if (uVar21 == uVar2) break;
            unaff_x23 = unaff_x23 & 0xffffffff00000000 | uVar10;
            iVar6 = *(int *)((long)ppppuVar8 + 0x1c);
            local_148 = uVar21;
          } while( true );
        }
      }
      goto LAB_008f5ee4;
    }
    cVar5 = FUN_007c9144(param_2,param_3 & 0xffffffff);
    if (cVar5 == '\0') {
      *(undefined8 *)(local_130 + 0x280) = local_138;
      if (local_90 != apppuStack_80) {
        free(local_90);
      }
      if ((local_118 & 1) == 0) {
        operator_delete(local_110);
      }
      return;
    }
  } while( true );
}

