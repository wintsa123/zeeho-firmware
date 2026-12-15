// 功能：功能未能确认；检查 DAT_013f1860 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00abf1b4
// address: 0xabf1b4
// body: available
// range: 0xabf1b4-0xabf85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00abf1b4(long param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  ulong *puVar7;
  undefined1 uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  uint uVar17;
  undefined8 uVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  undefined4 *puVar22;
  ulong uVar23;
  uint local_ac;
  void *local_78 [3];
  uint auStack_60 [8];
  uint local_40;
  undefined1 auStack_3c [60];
  
  uVar17 = 0;
  FUN_005f5a08(local_78,*(long *)(param_1 + 0x390) + 0x270);
  do {
    iVar15 = *(int *)(*(long *)(param_1 + 0x310) + 0xd8);
    lVar21 = *(long *)(*(long *)(param_1 + 0x310) + 0xd0);
    if (iVar15 != 0) {
      lVar20 = 0;
      do {
        lVar6 = (ulong)*(uint *)(lVar21 + lVar20) * 0x30;
        lVar9 = *(long *)(*(long *)(param_1 + 0x308) + 0xb0);
        puVar19 = *(uint **)(lVar9 + lVar6);
        puVar2 = puVar19 + *(uint *)(lVar9 + lVar6 + 8);
        while (puVar19 != puVar2) {
          while( true ) {
            local_40 = *puVar19;
            puVar19 = puVar19 + 1;
            uVar10 = 1L << (local_40 & 0x3f);
            uVar13 = *(ulong *)((long)local_78[0] + (ulong)(local_40 >> 6) * 8);
            if ((uVar13 & uVar10) == 0) break;
            *(ulong *)((long)local_78[0] + (ulong)(local_40 >> 6) * 8) =
                 uVar13 & (uVar10 ^ 0xffffffffffffffff);
            uVar5 = param_2[0xe];
            if ((uint)param_2[0xf] <= uVar5) {
              FUN_00ffe354(param_2 + 0xc,param_2 + 0x10,0,4);
              uVar5 = param_2[0xe];
            }
            *(uint *)(*(long *)(param_2 + 0xc) + (ulong)uVar5 * 4) = local_40;
            param_2[0xe] = param_2[0xe] + 1;
            if (puVar19 == puVar2) goto LAB_00abf2c8;
          }
        }
LAB_00abf2c8:
        lVar20 = lVar20 + 4;
      } while (lVar20 != ((ulong)(iVar15 - 1) + 1) * 4);
    }
    if (uVar17 == param_2[0xe]) {
      uVar18 = 1;
LAB_00abf7bc:
      free(local_78[0]);
      return uVar18;
    }
    uVar10 = (ulong)(uint)param_2[0xe] - (ulong)uVar17;
    lVar21 = *(long *)(param_2 + 0xc) + (ulong)uVar17 * 4;
    if (*param_2 == 0) {
      FUN_00af3a78(*(undefined8 *)(param_1 + 0x310),lVar21,uVar10,1);
    }
    else {
      lVar20 = *(long *)(param_2 + 2);
      if (lVar20 != 0) {
        *(int *)(lVar20 + 8) = *(int *)(lVar20 + 8) + 1;
      }
      if (uVar10 == 0) {
        local_ac = 0;
        uVar17 = 0;
      }
      else {
        uVar13 = 0;
        local_ac = 0;
        uVar17 = 0;
        do {
          uVar5 = *(uint *)(lVar21 + uVar13 * 4);
          if (lVar20 == 0) {
            puVar22 = &DAT_013f1858;
            if ((DAT_013f1860 & 0xfffffffffffffff8) != 0) goto LAB_00abf39c;
LAB_00abf718:
            uVar23 = (ulong)local_ac;
            local_ac = local_ac + 1;
            auStack_60[uVar23] = uVar5;
            if (local_ac == 8) {
              local_ac = 0;
              FUN_00af4588(*(undefined8 *)(param_1 + 0x310),auStack_60,8);
            }
          }
          else {
            lVar6 = *(long *)(lVar20 + 0x200);
            if (*(int *)(lVar6 + (ulong)uVar5 * 0x18) != *(int *)(lVar20 + 4)) {
              FUN_00b650e8(lVar20,uVar5);
              lVar6 = *(long *)(lVar20 + 0x200);
            }
            puVar22 = (undefined4 *)(lVar6 + (ulong)uVar5 * 0x18);
            if ((*(ulong *)(puVar22 + 2) & 0xfffffffffffffff8) == 0) goto LAB_00abf718;
LAB_00abf39c:
            uVar23 = (ulong)uVar17;
            lVar6 = *(long *)(param_1 + 0x248);
            auStack_60[uVar23 * 2 + 8] = uVar5;
            lVar6 = *(long *)(*(long *)(lVar6 + 0x60) + (ulong)uVar5 * 8);
            if (lVar6 + 0x18U != (*(ulong *)(lVar6 + 0x18) & 0xfffffffffffffff8)) {
              puVar11 = *(ulong **)(lVar6 + 0x20);
              uVar4 = *(ushort *)((long)puVar11 + 0x36);
              lVar6 = *(long *)(*(long *)(param_1 + 0x90) + 0x98);
              puVar7 = puVar11;
              if ((uVar4 >> 2 & 1) != 0) {
                do {
                  puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
                } while ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0);
              }
              while ((uVar4 >> 3 & 1) != 0) {
                puVar11 = (ulong *)puVar11[1];
                uVar4 = *(ushort *)((long)puVar11 + 0x36);
              }
              while ((puVar7 != (ulong *)puVar11[1] && ((ushort)(*(short *)puVar7[3] - 0xcU) < 2)))
              {
                puVar7 = (ulong *)puVar7[1];
              }
              uVar3 = *(uint *)(lVar6 + 0x100);
              lVar6 = *(long *)(lVar6 + 0xf0);
              if (uVar3 == 0) {
LAB_00abf784:
                lVar9 = lVar6 + (ulong)uVar3 * 0x10;
              }
              else {
                uVar12 = (ulong)(((uint)((ulong)puVar7 >> 4) & 0xfffffff ^ (uint)puVar7 >> 9) &
                                uVar3 - 1);
                lVar9 = lVar6 + uVar12 * 0x10;
                puVar11 = *(ulong **)(lVar6 + uVar12 * 0x10);
                if (puVar11 != puVar7) {
                  if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
                    iVar15 = 1;
                    do {
                      uVar1 = (int)uVar12 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar12 = (ulong)(uVar1 & uVar3 - 1);
                      lVar9 = lVar6 + uVar12 * 0x10;
                      puVar11 = *(ulong **)(lVar6 + uVar12 * 0x10);
                      if (puVar11 == puVar7) goto LAB_00abf468;
                    } while (puVar11 != (ulong *)&DAT_fffffffffffffff8);
                  }
                  goto LAB_00abf784;
                }
              }
LAB_00abf468:
              plVar16 = *(long **)(param_1 + 0x390);
              uVar14 = *(ulong *)(lVar9 + 8);
              lVar6 = *(long *)(*(long *)(*plVar16 + 0x60) + (ulong)uVar5 * 8);
              uVar12 = *(ulong *)(*(long *)(*(long *)(plVar16[6] + 0x98) + 0x108) +
                                 (ulong)*(uint *)(lVar6 + 0x30) * 0x10);
              if (((ulong *)(lVar6 + 0x18) !=
                   (ulong *)(*(ulong *)(lVar6 + 0x18) & 0xfffffffffffffff8)) &&
                 (puVar11 = (ulong *)FUN_00a242c0(lVar6,*(undefined8 *)(lVar6 + 0x20)),
                 (ulong *)(lVar6 + 0x18) != puVar11)) {
                uVar4 = *(ushort *)((long)puVar11 + 0x36);
                puVar7 = puVar11;
                if ((uVar4 >> 2 & 1) != 0) {
                  do {
                    puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
                  } while ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0);
                }
                while ((uVar4 >> 3 & 1) != 0) {
                  puVar11 = (ulong *)puVar11[1];
                  uVar4 = *(ushort *)((long)puVar11 + 0x36);
                }
                while (((ulong *)puVar11[1] != puVar7 && ((ushort)(*(short *)puVar7[3] - 0xcU) < 2))
                      ) {
                  puVar7 = (ulong *)puVar7[1];
                }
                uVar3 = *(uint *)(*(long *)(plVar16[6] + 0x98) + 0x100);
                lVar6 = *(long *)(*(long *)(plVar16[6] + 0x98) + 0xf0);
                if (uVar3 == 0) {
LAB_00abf6dc:
                  lVar9 = lVar6 + (ulong)uVar3 * 0x10;
                }
                else {
                  uVar12 = (ulong)(((uint)((ulong)puVar7 >> 4) & 0xfffffff ^ (uint)puVar7 >> 9) &
                                  uVar3 - 1);
                  lVar9 = lVar6 + uVar12 * 0x10;
                  puVar11 = *(ulong **)(lVar6 + uVar12 * 0x10);
                  if (puVar7 != puVar11) {
                    if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
                      iVar15 = 1;
                      do {
                        uVar1 = (int)uVar12 + iVar15;
                        iVar15 = iVar15 + 1;
                        uVar12 = (ulong)(uVar1 & uVar3 - 1);
                        lVar9 = lVar6 + uVar12 * 0x10;
                        puVar11 = *(ulong **)(lVar6 + uVar12 * 0x10);
                        if (puVar11 == puVar7) goto LAB_00abf574;
                      } while (puVar11 != (ulong *)&DAT_fffffffffffffff8);
                    }
                    goto LAB_00abf6dc;
                  }
                }
LAB_00abf574:
                uVar12 = *(ulong *)(lVar9 + 8);
              }
              if (*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) <
                  *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18)) {
                if (lVar20 == 0) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 0;
                  *(int *)(lVar20 + 8) = *(int *)(lVar20 + 8) + -1;
                }
                goto LAB_00abf7bc;
              }
            }
            plVar16 = *(long **)(param_1 + 0x390);
            uVar12 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x2e0) + 0x108) + (ulong)uVar5 * 0x10)
            ;
            uVar8 = 4;
            if ((*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3) <
                (*(uint *)((*(ulong *)(puVar22 + 2) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(puVar22 + 2) >> 1) & 3)) {
              uVar8 = 2;
            }
            auStack_3c[uVar23 * 8] = uVar8;
            uVar14 = *(ulong *)(puVar22 + 4);
            lVar6 = (ulong)*(uint *)(*(long *)(*(long *)(*plVar16 + 0x60) + (ulong)uVar5 * 8) + 0x30
                                    ) * 0x10;
            uVar12 = *(ulong *)(plVar16[7] + lVar6);
            if (((uVar12 & 0xfffffffffffffff8) == 0) ||
               ((*(ulong *)(plVar16[7] + lVar6 + 8) & 0xfffffffffffffff8) != 0)) {
              uVar12 = FUN_00af4ae8(plVar16 + 6,plVar16[5]);
            }
            uVar17 = uVar17 + 1;
            uVar8 = 4;
            if ((*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3) <
                (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3)) {
              uVar8 = 2;
            }
            auStack_3c[uVar23 * 8 + 1] = uVar8;
            if (uVar17 == 8) {
              uVar17 = 0;
              FUN_00af3928(*(undefined8 *)(param_1 + 0x310),&local_40,8);
            }
          }
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar10 != uVar13);
      }
      FUN_00af3928(*(undefined8 *)(param_1 + 0x310),&local_40,uVar17);
      FUN_00af4588(*(undefined8 *)(param_1 + 0x310),auStack_60,local_ac);
      if (lVar20 != 0) {
        *(int *)(lVar20 + 8) = *(int *)(lVar20 + 8) + -1;
      }
    }
    uVar17 = param_2[0xe];
    FUN_00af4014(*(undefined8 *)(param_1 + 0x310));
  } while( true );
}

