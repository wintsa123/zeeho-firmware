// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005e0f90
// address: 0x5e0f90
// body: available
// range: 0x5e0f90-0x5e19c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e0f90(long param_1,long param_2,long *param_3,byte param_4)

{
  int *__dest;
  int iVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  size_t __n;
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  int *piVar24;
  ulong *puVar25;
  long lVar26;
  ulong local_50;
  uint local_48;
  int local_44;
  undefined4 local_40;
  ulong local_38;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int *local_20;
  uint local_18;
  undefined4 local_14;
  int local_10 [4];
  
  lVar21 = 0;
  do {
    lVar26 = *(long *)(param_2 + lVar21 * 8);
    if (lVar26 != 0) {
      local_18 = 0;
      local_14 = 4;
      lVar22 = *(long *)(param_1 + 0x40);
      lVar17 = lVar22;
      if ((*(byte *)(lVar26 + 0xfd) >> 2 & 1) != 0) {
        lVar17 = (ulong)*(uint *)(param_1 + 0x48) * 0xa0;
        lVar20 = lVar22 + lVar17;
        lVar17 = (lVar17 >> 5) * -0x3333333333333333 >> 2;
        lVar13 = lVar20;
        if (lVar17 == 0) {
LAB_005e168c:
          lVar20 = (lVar13 - lVar22 >> 5) * -0x3333333333333333;
          if (lVar20 == 2) {
LAB_005e18a0:
            if (lVar26 == *(long *)(lVar13 + -0xa0)) goto LAB_005e19a8;
            lVar13 = lVar13 + -0xa0;
          }
          else {
            if (lVar20 == 3) {
              if (lVar26 == *(long *)(lVar13 + -0xa0)) goto LAB_005e19a8;
              lVar13 = lVar13 + -0xa0;
              goto LAB_005e18a0;
            }
            lVar17 = lVar22;
            if (lVar20 != 1) goto LAB_005e1020;
          }
          if (lVar26 == *(long *)(lVar13 + -0xa0)) {
            lVar22 = lVar13;
          }
          lVar17 = lVar22;
        }
        else {
          if (lVar26 != *(long *)(lVar20 + -0xa0)) {
            if (lVar26 == *(long *)(lVar20 + -0x140)) {
              lVar17 = lVar20 + -0xa0;
            }
            else if (lVar26 == *(long *)(lVar20 + -0x1e0)) {
              lVar17 = lVar20 + -0x140;
            }
            else {
              if (lVar26 != *(long *)(lVar20 + -0x280)) {
                lVar13 = lVar20 + lVar17 * -0x280;
                plVar9 = (long *)(lVar20 + -0x460);
                while (lVar17 = lVar20 + -0x280, lVar17 != lVar13) {
                  if (lVar26 == *(long *)(lVar20 + -800)) goto LAB_005e1020;
                  if (lVar26 == plVar9[0x14]) {
                    lVar17 = lVar20 + -800;
                    goto LAB_005e1020;
                  }
                  if (lVar26 == *plVar9) {
                    lVar17 = lVar20 + -0x3c0;
                    goto LAB_005e1020;
                  }
                  if (lVar26 == plVar9[-0x14]) {
                    lVar17 = lVar20 + -0x460;
                    goto LAB_005e1020;
                  }
                  plVar9 = plVar9 + -0x50;
                  lVar20 = lVar17;
                }
                goto LAB_005e168c;
              }
              lVar17 = lVar20 + -0x1e0;
            }
            goto LAB_005e1020;
          }
LAB_005e19a8:
          lVar17 = lVar13;
        }
      }
LAB_005e1020:
      lVar22 = *(long *)(lVar26 + 8);
      bVar2 = *(byte *)(*(long *)(lVar22 + 0x18) + 4);
      uVar23 = (ulong)bVar2;
      local_20 = local_10;
      iVar5 = FUN_00a5a250(lVar22);
      uVar18 = iVar5 - 1;
      if (iVar5 == 0) {
        uVar18 = 0;
      }
      if (bVar2 != uVar18) {
        do {
          while( true ) {
            lVar20 = *(long *)(lVar22 + 0x28) + uVar23 * 0x20;
            uVar7 = (uint)uVar23;
            iVar5 = local_30;
            if (*(char *)(*(long *)(lVar22 + 0x28) + uVar23 * 0x20) == '\0') break;
LAB_005e105c:
            local_30 = iVar5;
            uVar23 = (ulong)(uVar7 + 2);
            if (uVar18 == uVar7 + 2) goto LAB_005e11e4;
          }
          lVar13 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
          if ((ulong)*(uint *)(lVar26 + 0xd8) <
              (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar13 >> 3) *
                     -0x7b425ed097b425ed)) {
            uVar23 = (ulong)*(ushort *)(lVar13 + (ulong)*(uint *)(lVar26 + 0xd8) * 0xd8);
          }
          else {
            uVar23 = FUN_005dfe88(lVar26);
          }
          iVar5 = local_30;
          if ((((*(byte *)(*(long *)(lVar26 + 8) + 0x12) & 7) == 2) &&
              (((uint)uVar23 & 0x1f) < 0x10)) && ((uVar23 >> 7 & 1) != 0)) {
            if (((uint)(uVar23 >> 8) & 3) == uVar7) goto LAB_005e105c;
            if ((uVar23 >> 10 & 1) != 0) {
              uVar6 = FUN_00a5a980(*(long *)(lVar26 + 8));
              iVar5 = local_30;
              if (uVar6 == uVar7) goto LAB_005e105c;
            }
          }
          local_30._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
          iVar1 = *(int *)(lVar20 + 4);
          if ((iVar1 == 1 || iVar1 == 4) || (iVar1 == 0x109)) goto LAB_005e105c;
          local_30 = iVar5;
          if (3 < iVar1 - 0x183U) {
            if ((*(byte *)(lVar20 + 3) >> 1 & 1) != 0) goto LAB_005e105c;
            if ((*(byte *)(lVar26 + 0xfd) >> 2 & 1) != 0) {
              lVar20 = *(long *)(lVar17 + -0x90);
              lVar13 = (ulong)*(uint *)(lVar17 + -0x88) * 8;
              lVar16 = lVar13 >> 5;
              lVar13 = lVar20 + lVar13;
              if (lVar16 == 0) {
LAB_005e138c:
                lVar16 = lVar13 - lVar20 >> 3;
                if (lVar16 == 2) {
                  iVar10 = (uVar7 - *(byte *)(*(long *)(lVar22 + 0x18) + 4) >> 1) + 3;
LAB_005e18e0:
                  if (*(int *)(lVar20 + 4) == iVar10) goto LAB_005e1760;
                  lVar20 = lVar20 + 8;
                }
                else {
                  if (lVar16 == 3) {
                    iVar10 = (uVar7 - *(byte *)(*(long *)(lVar22 + 0x18) + 4) >> 1) + 3;
                    if (*(int *)(lVar20 + 4) == iVar10) goto LAB_005e1760;
                    lVar20 = lVar20 + 8;
                    goto LAB_005e18e0;
                  }
                  if (lVar16 != 1) goto LAB_005e13cc;
                  iVar10 = (uVar7 - *(byte *)(*(long *)(lVar22 + 0x18) + 4) >> 1) + 3;
                }
                if (*(int *)(lVar20 + 4) != iVar10) goto LAB_005e13cc;
              }
              else {
                iVar10 = (uVar7 - *(byte *)(*(long *)(lVar22 + 0x18) + 4) >> 1) + 3;
                if (*(int *)(lVar20 + 4) != iVar10) {
                  if (iVar10 == *(int *)(lVar20 + 0xc)) {
                    lVar20 = lVar20 + 8;
                  }
                  else if (iVar10 == *(int *)(lVar20 + 0x14)) {
                    lVar20 = lVar20 + 0x10;
                  }
                  else {
                    lVar12 = lVar20;
                    if (iVar10 != *(int *)(lVar20 + 0x1c)) {
                      while( true ) {
                        lVar16 = lVar16 + -1;
                        lVar20 = lVar12 + 0x20;
                        if (lVar16 == 0) break;
                        if (iVar10 == *(int *)(lVar12 + 0x24)) goto LAB_005e1760;
                        if (iVar10 == *(int *)(lVar12 + 0x2c)) {
                          lVar20 = lVar12 + 0x28;
                          goto LAB_005e1760;
                        }
                        if (iVar10 == *(int *)(lVar12 + 0x34)) {
                          lVar20 = lVar12 + 0x30;
                          goto LAB_005e1760;
                        }
                        if (iVar10 == *(int *)(lVar12 + 0x3c)) {
                          lVar20 = lVar12 + 0x38;
                          goto LAB_005e1760;
                        }
                        lVar12 = lVar20;
                      }
                      goto LAB_005e138c;
                    }
                    lVar20 = lVar20 + 0x18;
                  }
                }
              }
LAB_005e1760:
              if (lVar13 != lVar20) goto LAB_005e105c;
            }
LAB_005e13cc:
            local_38 = CONCAT44(local_38._4_4_,iVar1);
            FUN_005e0ec0(&local_20,&local_38);
            iVar5 = local_30;
            goto LAB_005e105c;
          }
          iVar5 = (int)param_3[0x92];
          if (lVar26 == *(long *)(param_2 + 8)) {
            lVar13 = *(long *)(*(long *)(lVar26 + 0xc0) + 8);
            local_38 = *(ulong *)(lVar13 + 0x18);
            local_28 = 1;
            local_30._0_2_ = 0;
            local_2c = 6;
            FUN_005d06a8(&local_38,0xf);
            lVar20 = 0x1fffffffe0;
            if (local_28 == 0xf) {
              lVar20 = (ulong)(ushort)local_30 << 5;
            }
            local_38 = *(ulong *)(*(long *)(lVar13 + 0x28) + lVar20 + 0x10);
            local_30 = CONCAT22(local_30._2_2_,(ushort)local_30);
            if (((local_38 & 0xf) == 0) ||
               (local_30 = CONCAT22(local_30._2_2_,(ushort)local_30),
               iVar1 != ((uint)local_38 & 0xf) + 0x17e)) goto LAB_005e1118;
            local_38 = *(ulong *)(lVar26 + 0xc0);
          }
          else {
LAB_005e1118:
            lVar20 = *(long *)(param_1 + 0x40) + (ulong)*(uint *)(param_1 + 0x48) * 0xa0;
            lVar13 = lVar20 + -0x140;
            cVar4 = FUN_005defc8(param_1,iVar1,iVar5,lVar20 + -0xa0);
            if (cVar4 == '\0') {
              cVar4 = FUN_005defc8(param_1,iVar1,iVar5,lVar13);
              lVar20 = lVar20 + -0xa0;
              if (cVar4 == '\0') {
                lVar20 = lVar13;
              }
            }
            local_38 = *(ulong *)(lVar20 + -0xa0);
            iVar5 = *(int *)(lVar20 + -0x98) + *(int *)(param_1 + 0x10);
          }
          local_28 = 0;
          uVar23 = (ulong)(uVar7 + 2);
          local_2c = iVar1;
          local_30 = iVar5;
          FUN_005db4f0(param_3 + 0x1a,&local_38);
        } while (uVar18 != uVar7 + 2);
      }
LAB_005e11e4:
      uVar23 = (ulong)*(uint *)(lVar26 + 0x28);
      puVar25 = *(ulong **)(lVar26 + 0x20);
      piVar8 = local_20;
      if (uVar23 == 0) {
        piVar24 = local_20 + local_18;
      }
      else {
        uVar19 = (ulong)local_18;
        puVar15 = puVar25;
        iVar5 = local_30;
        do {
          local_30._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
          uVar11 = *puVar15;
          local_30 = iVar5;
          if (((uVar11 >> 1 & 3) == 0) && (iVar1 = (int)puVar15[1], iVar1 != 0)) {
            uVar14 = uVar11 & 0xfffffffffffffff8;
            lVar22 = *(long *)(uVar14 + 8);
            if ((*(byte *)(lVar22 + 0x12) >> 3 & 1) == 0) {
              uVar3 = **(ushort **)(lVar22 + 0x18);
              if (uVar3 != 0x1f0) {
                if (uVar3 < 0x1f1) {
                  if (uVar3 == 0x135) goto LAB_005e1230;
                  if (uVar3 != 0x1e4) goto LAB_005e1470;
                }
                else if ((uVar3 != 0x3bd) && (uVar3 != 0x3f3)) {
LAB_005e1470:
                  if ((*(ulong *)(*(ushort **)(lVar22 + 0x18) + 8) >> 1 & 7) == 0)
                  goto LAB_005e1230;
                }
              }
            }
            else if ((*(byte *)(lVar22 + 0x12) & 7) == 0) goto LAB_005e1230;
            piVar24 = piVar8 + uVar19;
            if (piVar24 != piVar8) {
              iVar10 = *piVar8;
              __dest = piVar8;
              while (iVar1 != iVar10) {
                __dest = __dest + 1;
                if (piVar24 == __dest) goto LAB_005e1238;
                iVar10 = *__dest;
              }
              uVar18 = *(uint *)(*(long *)(param_1 + 8) + 0x38);
              lVar17 = *(long *)(*(long *)(param_1 + 8) + 0x28);
              local_44 = iVar1;
              if (uVar18 == 0) {
LAB_005e17b4:
                lVar17 = 0;
                local_48 = 0;
LAB_005e152c:
                local_50 = 0;
                if ((lVar17 == param_1) <= param_4) goto LAB_005e1554;
LAB_005e16e8:
                uVar18 = local_48;
                local_40 = 0;
                local_38 = *(ulong *)(lVar22 + 0x18);
                local_2c = 6;
                local_28 = 1;
                local_30._0_2_ = 0;
                FUN_005d06a8(&local_38,1);
                lVar17 = 0x1fffffffe0;
                if (local_28 == 1) {
                  lVar17 = (ulong)(ushort)local_30 << 5;
                }
                if (*(int *)(*(long *)(lVar22 + 0x28) + lVar17 + 4) != iVar1) {
                  uVar19 = (ulong)local_18;
                  puVar25 = *(ulong **)(lVar26 + 0x20);
                  uVar23 = (ulong)*(uint *)(lVar26 + 0x28);
                  piVar24 = local_20 + uVar19;
                  piVar8 = local_20;
                  local_30 = CONCAT22(local_30._2_2_,(ushort)local_30);
                  goto LAB_005e1238;
                }
                lVar22 = param_3[0x92];
                uVar7 = FUN_006cdbac();
                iVar5 = CONCAT22(local_30._2_2_,(ushort)local_30);
                if (uVar7 < ((uint)((int)lVar21 + (int)lVar22) >> 1) - (uVar18 >> 1))
                goto LAB_005e1558;
                FUN_005db4f0(param_3 + 0x1a,&local_50);
              }
              else {
                uVar7 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar18 - 1;
                lVar20 = (ulong)uVar7 * 0x18;
                if (uVar14 != *(ulong *)(lVar17 + lVar20)) {
                  if (*(ulong *)(lVar17 + lVar20) != 0xfffffffffffffff8) {
                    iVar10 = 1;
                    do {
                      uVar7 = uVar7 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar7 = uVar7 & uVar18 - 1;
                      lVar20 = (ulong)uVar7 * 0x18;
                      if (uVar14 == *(ulong *)(lVar17 + lVar20)) goto LAB_005e1508;
                    } while (*(ulong *)(lVar17 + lVar20) != 0xfffffffffffffff8);
                  }
                  goto LAB_005e17b4;
                }
LAB_005e1508:
                lVar20 = lVar17 + lVar20;
                if (lVar20 == lVar17 + (ulong)uVar18 * 0x18) goto LAB_005e17b4;
                lVar17 = *(long *)(lVar20 + 8);
                local_48 = *(uint *)(lVar20 + 0x10);
                if (param_1 != lVar17) goto LAB_005e152c;
                local_50 = uVar14;
                if (param_4 == 0) goto LAB_005e16e8;
LAB_005e1554:
                local_40 = 0;
LAB_005e1558:
                local_30 = iVar5;
                FUN_005db4f0(param_3,&local_50);
              }
              uVar19 = (ulong)local_18;
              piVar24 = local_20 + uVar19;
              if (piVar24 != __dest) {
                __n = (long)piVar24 - (long)(__dest + 1);
                if ((long)__n >> 2 != 0) {
                  memmove(__dest,__dest + 1,__n);
                  uVar19 = (ulong)local_18;
                }
                uVar23 = uVar19 - 1;
                local_18 = (uint)uVar23;
                uVar19 = uVar23 & 0xffffffff;
                piVar24 = local_20 + (uVar23 & 0xffffffff);
              }
              puVar25 = *(ulong **)(lVar26 + 0x20);
              uVar23 = (ulong)*(uint *)(lVar26 + 0x28);
              piVar8 = local_20;
            }
          }
          else {
LAB_005e1230:
            piVar24 = piVar8 + uVar19;
          }
LAB_005e1238:
          puVar15 = puVar15 + 2;
          iVar5 = local_30;
        } while (puVar15 != puVar25 + uVar23 * 2);
      }
      if (piVar8 != piVar24) {
        uVar18 = *(uint *)(param_3 + 1);
LAB_005e1260:
        do {
          puVar25 = (ulong *)*param_3;
          local_2c = *piVar8;
          puVar15 = puVar25 + (ulong)uVar18 * 3;
          local_38 = 0;
          local_30._0_2_ = 0;
          local_30._2_2_ = 0;
          local_28 = 0;
          for (; puVar25 != puVar15; puVar25 = puVar25 + 3) {
            if ((*puVar25 == 0) && (local_2c == *(int *)((long)puVar25 + 0xc))) {
              piVar8 = piVar8 + 1;
              if (piVar24 != piVar8) goto LAB_005e1260;
              goto LAB_005e12b8;
            }
          }
          if (*(uint *)((long)param_3 + 0xc) <= uVar18) {
            FUN_00ffe354(param_3,param_3 + 2,0,0x18);
            puVar15 = (ulong *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 0x18);
          }
          piVar8 = piVar8 + 1;
          *puVar15 = local_38;
          puVar15[1] = CONCAT44(local_2c,CONCAT22(local_30._2_2_,(ushort)local_30));
          puVar15[2] = CONCAT44(uStack_24,local_28);
          uVar18 = (int)param_3[1] + 1;
          *(uint *)(param_3 + 1) = uVar18;
        } while (piVar24 != piVar8);
LAB_005e12b8:
        piVar8 = local_20;
      }
      if (piVar8 != local_10) {
        free(piVar8);
      }
    }
    if (lVar21 != 0) {
      return;
    }
    lVar21 = 1;
  } while( true );
}

