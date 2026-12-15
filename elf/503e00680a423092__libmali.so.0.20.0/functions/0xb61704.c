// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00b61704
// address: 0xb61704
// body: available
// range: 0xb61704-0xb620ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b61704(long param_1,long param_2)

{
  long *plVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ulong *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  long *plVar17;
  ulong *puVar18;
  long lVar19;
  uint *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  undefined4 *puVar23;
  long lVar24;
  ulong uVar25;
  ulong *puVar26;
  long *plVar27;
  long local_c0;
  long local_b8;
  ulong *local_b0;
  ulong *local_a8;
  ulong local_a0;
  ulong local_98;
  undefined8 local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  do {
    cVar6 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x13bb858,0x10);
    if (bVar5) {
      cVar6 = ExclusiveMonitorsStatus();
      DAT_013bb858 = DAT_013bb858 + 1;
    }
  } while (cVar6 != '\0');
  if (DAT_013bb85c == '\0') {
    FUN_01002ae4();
  }
  *(long *)(param_1 + 0x60) = param_2;
  uVar7 = *(uint *)(*(long *)(param_2 + 8) + 0x70);
  uVar16 = (ulong)(uVar7 & 0x7fffffff);
  uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xc0) + uVar16 * 4);
  if (uVar3 != 0) {
    uVar16 = (ulong)uVar3 & 0x7fffffff;
    uVar7 = uVar3;
  }
  *(uint *)(param_1 + 0x74) = uVar7;
  *(undefined4 *)(param_1 + 0x70) =
       *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x38) + 0xa8) + uVar16 * 4);
  *(undefined8 *)(param_1 + 0x68) = 0;
  FUN_00b5c174(param_1);
  cVar6 = FUN_00b6cdd0(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x20));
  if (cVar6 == '\0') {
    uVar7 = *(uint *)(param_1 + 0x80);
  }
  else {
    FUN_009b65bc(param_1 + 0x108);
    puVar20 = *(uint **)(param_1 + 0x78);
    uVar16 = (ulong)*(uint *)(param_1 + 0x80);
    puVar14 = puVar20 + uVar16;
    if (puVar20 != puVar14) {
      do {
        uVar7 = *puVar20;
        lVar13 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),(ulong)uVar7);
        if ((int)uVar7 < 0) {
          lVar24 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                             ((ulong)uVar7 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar24 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0xf8) + (ulong)uVar7 * 8);
        }
LAB_00b61850:
        if (lVar24 != 0) {
          do {
            puVar26 = *(ulong **)(lVar24 + 8);
            uVar2 = *(ushort *)((long)puVar26 + 0x36) & 4;
            puVar18 = puVar26;
            uVar4 = uVar2;
            while (uVar4 != 0) {
              puVar18 = (ulong *)(*puVar18 & 0xfffffffffffffff8);
              uVar4 = *(ushort *)((long)puVar18 + 0x36) >> 2 & 1;
            }
            do {
              lVar24 = *(long *)(lVar24 + 0x18);
              if (lVar24 == 0) break;
              puVar10 = *(ulong **)(lVar24 + 8);
              uVar4 = *(ushort *)((long)puVar10 + 0x36);
              while ((uVar4 >> 2 & 1) != 0) {
                puVar10 = (ulong *)(*puVar10 & 0xfffffffffffffff8);
                uVar4 = *(ushort *)((long)puVar10 + 0x36);
              }
            } while (puVar18 == puVar10);
            while (uVar2 != 0) {
              puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
              uVar2 = *(ushort *)((long)puVar26 + 0x36) >> 2 & 1;
            }
            if (*(short *)puVar26[3] == 0xc) goto LAB_00b61850;
            local_88 = 0;
            local_84 = 8;
            local_a8 = (ulong *)(puVar26[4] + 0x18);
            local_a0 = puVar26[5];
            local_98 = local_a0 + (ulong)(uint)puVar26[6] * 0x20;
            local_b0 = puVar26;
            if (local_a0 == local_98) {
              local_b0 = (ulong *)puVar26[1];
              if ((local_a8 != local_b0) && ((*(ushort *)((long)local_b0 + 0x36) >> 2 & 1) != 0)) {
                do {
                  local_a0 = local_b0[5];
                  local_98 = local_a0 + (ulong)(uint)local_b0[6] * 0x20;
                  if (local_a0 != local_98) break;
                  local_b0 = (ulong *)local_b0[1];
                  if (local_a8 == local_b0) {
                    local_b0 = local_a8;
                    break;
                  }
                } while ((*(ushort *)((long)local_b0 + 0x36) >> 2 & 1) != 0);
              }
            }
            local_90 = local_80;
            uVar7 = FUN_00a62df0(&local_b0,*(undefined4 *)(lVar13 + 0x70),&local_90);
            if ((uVar7 & 0xff) != 0) {
              uVar16 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar26);
              lVar19 = FUN_009ecefc(lVar13,uVar16 & 0xfffffffffffffff8);
              if (lVar19 == 0) {
                uVar16 = puVar26[6];
                if ((int)uVar16 != 0) {
                  lVar19 = 0;
                  do {
                    lVar12 = puVar26[5] + lVar19;
                    if (((*(char *)(puVar26[5] + lVar19) == '\0') &&
                        ((*(byte *)(lVar12 + 3) & 1) == 0)) &&
                       (*(int *)(lVar12 + 4) == *(int *)(lVar13 + 0x70))) {
                      *(byte *)(lVar12 + 3) = *(byte *)(lVar12 + 3) | 0x10;
                    }
                    lVar19 = lVar19 + 0x20;
                  } while (lVar19 != ((ulong)((int)uVar16 - 1) + 1) * 0x20);
                }
              }
              else {
                iVar8 = FUN_00b5c738(param_1 + 0xa8,puVar26);
                if (iVar8 == 0) {
                  uVar25 = uVar16 & 0xfffffffffffffff8 | 2;
                  uVar15 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                                        *(undefined4 *)(param_1 + 0x74));
                  lVar12 = FUN_009ecefc(uVar15,uVar25);
                  uVar16 = *(ulong *)(lVar12 + 8) & 0xfffffffffffffff8;
                  if (uVar16 == 0) {
                    local_b8 = 0;
                  }
                  else {
                    local_b8 = *(long *)(uVar16 + 0x10);
                  }
                  local_c0 = lVar19;
                  cVar6 = FUN_00b6d16c(*(undefined8 *)(param_1 + 0x60),&local_c0,lVar12,uVar25,0);
                  if ((cVar6 == '\0') || ((char)(uVar7 >> 0x10) != '\0')) {
                    FUN_00b5ccc8(param_1,lVar13,lVar19);
                  }
                  else if ((((uint)*(undefined8 *)(*(long *)(local_b8 + 0x18) + 8) >> 0x10 & 1) == 0
                           ) || (cVar6 = FUN_00b6050c(param_1,local_90,local_88), cVar6 == '\0')) {
                    uVar9 = FUN_00b6c6cc(*(undefined8 *)(param_1 + 0x60),
                                         *(undefined4 *)(param_1 + 0x74));
                    uVar16 = FUN_00b6ded8(*(undefined8 *)(param_1 + 0x60),puVar26[4],puVar26,uVar9,
                                          &local_c0,*(undefined8 *)(param_1 + 0x50),0);
                    if ((uVar16 & 0xfffffffffffffff8) == 0) {
                      lVar19 = 0;
                    }
                    else {
                      lVar19 = *(long *)((uVar16 & 0xfffffffffffffff8) + 0x10);
                    }
                    local_b0 = (ulong *)puVar26[9];
                    if (local_b0 == (ulong *)0x0) {
                      if ((ulong **)(lVar19 + 0x48) != &local_b0) goto LAB_00b61fec;
                    }
                    else {
                      FUN_00ef4498(&local_b0,local_b0,2);
                      if ((ulong **)(lVar19 + 0x48) == &local_b0) {
                        if (local_b0 != (ulong *)0x0) {
                          FUN_00ef1b74(&local_b0);
                        }
                      }
                      else {
LAB_00b61fec:
                        plVar27 = (long *)(lVar19 + 0x48);
                        if (*plVar27 != 0) {
                          FUN_00ef1b74(plVar27);
                        }
                        *plVar27 = (long)local_b0;
                        if (local_b0 != (ulong *)0x0) {
                          FUN_00ef4ba0(&local_b0,local_b0,plVar27);
                        }
                      }
                    }
                    plVar1 = local_90 + (ulong)local_88 * 2;
                    for (plVar27 = local_90; plVar27 != plVar1; plVar27 = plVar27 + 2) {
                      lVar19 = *(long *)(*plVar27 + 0x28) + (ulong)*(uint *)(plVar27 + 1) * 0x20;
                      if (((*(char *)(*(long *)(*plVar27 + 0x28) +
                                     (ulong)*(uint *)(plVar27 + 1) * 0x20) == '\0') &&
                          ((*(byte *)(lVar19 + 3) & 1) == 0)) &&
                         (*(int *)(lVar19 + 4) == *(int *)(lVar13 + 0x70))) {
                        FUN_00a78440(lVar19,uVar9);
                        *(byte *)(lVar19 + 3) = *(byte *)(lVar19 + 3) | 4;
                      }
                    }
                    FUN_007a21bc(&PTR_s_regalloc_013bb8a0);
                  }
                  else {
                    FUN_00b5beb0(&local_b0,*(long *)(param_1 + 0x60) + 0x90,local_c0);
                    FUN_007a21bc(&PTR_s_regalloc_013bb860);
                  }
                }
              }
            }
            if (local_90 == local_80) goto LAB_00b61850;
            free(local_90);
            if (lVar24 == 0) break;
          } while( true );
        }
        puVar20 = puVar20 + 1;
      } while (puVar14 != puVar20);
      uVar16 = (ulong)*(uint *)(param_1 + 0x80);
      puVar23 = *(undefined4 **)(param_1 + 0x78);
      puVar21 = puVar23 + uVar16;
      if (puVar23 != puVar21) {
        do {
          uVar9 = *puVar23;
          lVar13 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar9);
          plVar27 = *(long **)(lVar13 + 0x40);
          plVar1 = plVar27 + *(uint *)(lVar13 + 0x48);
joined_r0x00b619f0:
          if (plVar27 != plVar1) {
            do {
              lVar13 = *plVar27;
              if (((*(ulong *)(lVar13 + 8) & 0xfffffffffffffff8) != 0) &&
                 ((*(ulong *)(lVar13 + 8) >> 1 & 3) != 0)) {
                plVar11 = (long *)FUN_009b6720(param_1 + 0x108,lVar13);
                lVar24 = *(long *)(param_1 + 0x108);
                lVar19 = *(long *)(param_1 + 0x110);
                if (lVar24 == lVar19) {
                  plVar17 = (long *)(lVar24 + (ulong)*(uint *)(param_1 + 0x11c) * 8);
                  if (plVar11 == plVar17) goto LAB_00b61ca0;
                  if (*plVar11 + 2U < 2) goto LAB_00b61c6c;
LAB_00b61c94:
                  plVar17 = (long *)(lVar24 + (ulong)*(uint *)(param_1 + 0x11c) * 8);
                }
                else {
                  plVar17 = (long *)(lVar19 + (ulong)*(uint *)(param_1 + 0x118) * 8);
                  if (plVar11 == plVar17) {
LAB_00b61ca0:
                    plVar17 = plVar11;
                  }
                  else {
                    if (*plVar11 + 2U < 2) {
LAB_00b61c6c:
                      do {
                        plVar11 = plVar11 + 1;
                        if (plVar17 == plVar11) break;
                      } while (*plVar11 + 2U < 2);
                      if (lVar24 == lVar19) goto LAB_00b61c94;
                    }
                    plVar17 = (long *)(lVar19 + (ulong)*(uint *)(param_1 + 0x118) * 8);
                  }
                }
                if (plVar11 == plVar17) {
                  uVar16 = *(ulong *)(lVar13 + 8) & 0xfffffffffffffff8;
                  if (uVar16 == 0) {
                    local_90 = (long *)0x0;
                  }
                  else {
                    local_90 = *(long **)(uVar16 + 0x10);
                  }
                  FUN_00a5ff9c(local_90,uVar9,*(undefined8 *)(param_1 + 0x50),0);
                  cVar6 = FUN_00a5c31c(local_90);
                  if (cVar6 != '\0') goto code_r0x00b61aa0;
                }
              }
              plVar27 = plVar27 + 1;
              if (plVar1 == plVar27) break;
            } while( true );
          }
          puVar23 = puVar23 + 1;
          if (puVar21 == puVar23) {
            uVar16 = (ulong)*(uint *)(param_1 + 0x80);
            break;
          }
        } while( true );
      }
    }
    uVar7 = (uint)uVar16;
    if (*(int *)(param_1 + 0x170) != 0) {
      FUN_00b6ff08(*(undefined8 *)(param_1 + 0x60),param_1 + 0x168,*(undefined8 *)(param_1 + 0x78),
                   uVar16,*(undefined8 *)(param_1 + 0x20));
      puVar21 = *(undefined4 **)(param_1 + 0x78);
      puVar23 = puVar21 + *(uint *)(param_1 + 0x80);
      if (puVar21 != puVar23) {
        uVar9 = *puVar21;
        uVar7 = 0;
        lVar13 = FUN_00b5bc04(*(undefined8 *)(param_1 + 0x40),uVar9);
        if (lVar13 == 0) goto LAB_00b61b70;
        do {
          if (*(char *)(lVar13 + 3) < '\0') {
            lVar13 = *(long *)(lVar13 + 0x18);
            if (lVar13 == 0) goto LAB_00b61b70;
            cVar6 = *(char *)(lVar13 + 3);
            while (cVar6 < '\0') {
              lVar13 = *(long *)(lVar13 + 0x18);
              if (lVar13 == 0) goto LAB_00b61b70;
              cVar6 = *(char *)(lVar13 + 3);
            }
          }
          *(undefined4 *)(*(long *)(param_1 + 0x78) + (ulong)uVar7 * 4) = uVar9;
          uVar7 = uVar7 + 1;
          while( true ) {
            puVar21 = puVar21 + 1;
            if (puVar23 == puVar21) goto LAB_00b61cb4;
            uVar9 = *puVar21;
            lVar13 = FUN_00b5bc04(*(undefined8 *)(param_1 + 0x40),uVar9);
            if (lVar13 != 0) break;
LAB_00b61b70:
            FUN_00b6ede8(*(undefined8 *)(param_1 + 0x60),uVar9);
          }
        } while( true );
      }
      uVar7 = 0;
LAB_00b61cb4:
      *(uint *)(param_1 + 0x80) = uVar7;
    }
  }
  if (uVar7 != 0) {
    if (*(int *)(param_1 + 0x70) == 0x3fffffff) {
      uVar9 = FUN_00b4980c(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x70) = uVar9;
      lVar13 = FUN_00a1497c(*(undefined8 *)(param_1 + 0x18),uVar9,
                            *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                                      ((ulong)*(uint *)(param_1 + 0x74) & 0x7fffffff) * 0x10) &
                            0xfffffffffffffff8);
      *(long *)(param_1 + 0x68) = lVar13;
      uVar9 = *(undefined4 *)(lVar13 + 0x48);
      local_90 = (long *)FUN_005c90c4(*(long *)(param_1 + 0x18) + 0x78,0x10);
      *(undefined4 *)local_90 = uVar9;
      local_90[1] = 0;
      uVar7 = *(uint *)(lVar13 + 0x48);
      if (*(uint *)(lVar13 + 0x4c) <= uVar7) {
        FUN_00ffe354(lVar13 + 0x40,lVar13 + 0x50,0,8);
        uVar7 = *(uint *)(lVar13 + 0x48);
      }
      *(long **)(*(long *)(lVar13 + 0x40) + (ulong)uVar7 * 8) = local_90;
      *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
    }
    else {
      uVar16 = (ulong)local_90 >> 0x20;
      local_90 = (long *)CONCAT44((int)uVar16,*(int *)(param_1 + 0x70));
      lVar13 = FUN_00b5d370(*(long *)(param_1 + 0x18) + 0xe0);
      *(long *)(param_1 + 0x68) = lVar13 + 0x10;
    }
    iVar8 = *(int *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x70);
    if (*(int *)(param_1 + 0x74) != iVar8) {
      FUN_00b498c8(*(undefined8 *)(param_1 + 0x38),iVar8,*(undefined4 *)(param_1 + 0x70));
    }
    uVar16 = (ulong)*(uint *)(param_1 + 0x80);
    puVar14 = *(uint **)(param_1 + 0x78);
    if (puVar14 != puVar14 + uVar16) {
      puVar20 = puVar14;
      do {
        puVar22 = puVar20 + 1;
        uVar15 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),*puVar20);
        FUN_009fe1d0(*(long *)(param_1 + 0x68),uVar15,
                     **(undefined8 **)(*(long *)(param_1 + 0x68) + 0x40));
        puVar20 = puVar22;
      } while (puVar14 + uVar16 != puVar22);
      uVar16 = (ulong)*(uint *)(param_1 + 0x80);
      puVar14 = *(uint **)(param_1 + 0x78);
      if (puVar14 != puVar14 + uVar16) {
        puVar20 = puVar14;
        do {
          puVar22 = puVar20 + 1;
          FUN_00b60b64(param_1,*puVar20);
          puVar20 = puVar22;
        } while (puVar14 + uVar16 != puVar22);
        puVar14 = *(uint **)(param_1 + 0x78);
        uVar16 = (ulong)*(uint *)(param_1 + 0x80);
      }
    }
    if (*(int *)(param_1 + 0x170) != 0) {
      FUN_00b6ff08(*(undefined8 *)(param_1 + 0x60),param_1 + 0x168,puVar14,uVar16,
                   *(undefined8 *)(param_1 + 0x20));
      puVar14 = *(uint **)(param_1 + 0x78);
      uVar16 = (ulong)*(uint *)(param_1 + 0x80);
    }
    puVar20 = puVar14 + uVar16;
    if (puVar20 != puVar14) {
      do {
        uVar7 = *puVar14;
        if ((int)uVar7 < 0) {
          lVar13 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                             ((ulong)uVar7 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar13 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0xf8) + (ulong)uVar7 * 8);
        }
        if (lVar13 != 0) {
          do {
            lVar24 = *(long *)(lVar13 + 8);
            do {
              lVar13 = *(long *)(lVar13 + 0x18);
              if (lVar13 == 0) {
                FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),lVar24);
                FUN_00a5a078(lVar24);
                goto LAB_00b61ec8;
              }
            } while (lVar24 == *(long *)(lVar13 + 8));
            FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),lVar24);
            FUN_00a5a078(lVar24);
          } while( true );
        }
LAB_00b61ec8:
        puVar14 = puVar14 + 1;
      } while (puVar20 != puVar14);
      puVar23 = *(undefined4 **)(param_1 + 0x78);
      puVar21 = puVar23 + *(uint *)(param_1 + 0x80);
      for (; puVar23 != puVar21; puVar23 = puVar23 + 1) {
        FUN_00b6ede8(*(undefined8 *)(param_1 + 0x60),*puVar23);
      }
    }
  }
  FUN_00b6dafc(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 8),
               *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x58));
  return;
code_r0x00b61aa0:
  plVar27 = plVar27 + 1;
  FUN_00b5c6dc(param_1 + 0x168,&local_90);
  goto joined_r0x00b619f0;
}

