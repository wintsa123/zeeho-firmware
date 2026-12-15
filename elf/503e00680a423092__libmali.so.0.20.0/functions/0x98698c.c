// 功能：功能未能确认；可见将 0 写入 puVar12 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0098698c
// address: 0x98698c
// body: available
// range: 0x98698c-0x986f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098698c(long param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  bool bVar21;
  long lVar22;
  undefined8 *puVar23;
  byte bVar24;
  long local_78;
  void *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_28 = 0;
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  FUN_0098637c(param_1,param_3,&local_38);
  lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x90);
  lVar1 = lVar11 + 0x140;
  local_78 = *(long *)(lVar11 + 0x148);
  bVar8 = *(int *)(*(long *)(*(long *)(param_1 + 8) + 0x78) + 0x15c) == 2;
  if (lVar1 != local_78) {
    plVar2 = param_2 + 2;
    bVar21 = false;
    bVar24 = 0;
    uVar20 = 0;
    do {
      for (puVar23 = *(undefined8 **)(local_78 + 0x20); (undefined8 *)(local_78 + 0x18) != puVar23;
          puVar23 = (undefined8 *)puVar23[1]) {
        if (*(short *)puVar23[3] == 3) {
          uVar15 = *(ulong *)(puVar23[5] + 0x10);
          if (uVar20 == uVar15) {
            bVar24 = 0;
          }
          if (local_28 != 0) {
            uVar19 = (uint)(uVar15 >> 9) & 0x7fffff;
            uVar18 = (uint)(uVar15 >> 4) & 0xfffffff;
            uVar13 = (ulong)((uVar19 ^ uVar18) & local_28 - 1);
            lVar11 = uVar13 * 0x10;
            if (uVar15 == *(ulong *)((long)local_38 + lVar11)) {
LAB_00986b0c:
              pvVar17 = (void *)((long)local_38 + lVar11);
              if (pvVar17 != (void *)((long)local_38 + (ulong)local_28 * 0x10)) {
                uVar13 = *(ulong *)(*param_3 + (ulong)*(uint *)((long)pvVar17 + 8) * 8);
                if (bVar24 == 0) {
LAB_00986b4c:
                  lVar11 = *(long *)(uVar13 + 0x58);
                  uVar20 = *(ulong *)(*(long *)(uVar13 + 0x20) +
                                     (ulong)*(uint *)((long)pvVar17 + 0xc) * 8);
                }
                else {
                  lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x78);
                  uVar5 = *(uint *)(lVar11 + 0x15c);
                  if (((uVar5 & 0xfffffffd) != 1) &&
                     (((uVar5 != 4 || (iVar14 = *(int *)(lVar11 + 0x160), iVar14 == 6)) ||
                      (iVar14 == 0)))) goto LAB_00986b4c;
                  uVar5 = *(uint *)(param_2 + 1);
                  local_10 = 0;
                  local_8 = 0;
                  local_20 = uVar20;
                  local_18 = uVar15;
                  if (*(uint *)((long)param_2 + 0xc) <= uVar5) {
                    FUN_00ffe354(param_2,plVar2,0,0x20);
                    uVar5 = *(uint *)(param_2 + 1);
                  }
                  puVar4 = (ulong *)(*param_2 + (ulong)uVar5 * 0x20);
                  bVar21 = false;
                  *puVar4 = local_20;
                  puVar4[1] = local_18;
                  puVar4[2] = local_10;
                  puVar4[3] = local_8;
                  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                  lVar11 = *(long *)(uVar13 + 0x58);
                  uVar20 = *(ulong *)(*(long *)(uVar13 + 0x20) +
                                     (ulong)*(uint *)((long)pvVar17 + 0xc) * 8);
                }
                if (lVar11 == 0) {
                  bVar21 = false;
                }
                else {
                  iVar14 = *(int *)(*param_4 + (ulong)*(uint *)((long)pvVar17 + 8) * 4);
                  uVar7 = local_8 >> 0x20;
                  local_8 = CONCAT44((int)uVar7,iVar14);
                  local_20 = uVar15;
                  local_18 = uVar20;
                  local_10 = uVar13;
                  if (bVar8 < bVar21) {
                    uVar15 = (ulong)*(uint *)(param_2 + 1);
                    lVar11 = *param_2 + uVar15 * 0x20;
                    if ((uVar13 == *(ulong *)(lVar11 + -0x10)) && (iVar14 == *(int *)(lVar11 + -8)))
                    {
                      *(ulong *)(lVar11 + -0x18) = uVar20;
                      bVar21 = true;
                    }
                    else {
LAB_00986ba8:
                      if (*(uint *)((long)param_2 + 0xc) <= (uint)uVar15) {
                        FUN_00ffe354(param_2,plVar2,0,0x20);
                        uVar15 = (ulong)*(uint *)(param_2 + 1);
                      }
                      puVar4 = (ulong *)(*param_2 + uVar15 * 0x20);
                      bVar21 = true;
                      *puVar4 = local_20;
                      puVar4[1] = local_18;
                      puVar4[2] = local_10;
                      puVar4[3] = local_8;
                      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    }
                  }
                  else {
                    if (!bVar8) {
                      uVar15 = (ulong)*(uint *)(param_2 + 1);
                      goto LAB_00986ba8;
                    }
                    lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x90);
                    iVar14 = *(int *)(lVar11 + 0x1f0);
                    lVar11 = *(long *)(lVar11 + 0x1e0);
                    if (iVar14 == 0) {
LAB_00986db4:
                      lVar22 = *param_2;
                      lVar11 = 0x1fffffffe0;
                    }
                    else {
                      uVar5 = iVar14 - 1;
                      uVar13 = (ulong)((uVar19 ^ uVar18) & uVar5);
                      lVar22 = uVar13 * 0x10;
                      if (uVar15 != *(ulong *)(lVar11 + lVar22)) {
                        if (*(ulong *)(lVar11 + lVar22) != 0xfffffffffffffff8) {
                          iVar14 = 1;
                          do {
                            uVar18 = (int)uVar13 + iVar14;
                            iVar14 = iVar14 + 1;
                            uVar13 = (ulong)(uVar18 & uVar5);
                            lVar22 = uVar13 * 0x10;
                            if (uVar15 == *(ulong *)(lVar11 + lVar22)) goto LAB_00986cc0;
                          } while (*(ulong *)(lVar11 + lVar22) != 0xfffffffffffffff8);
                        }
                        goto LAB_00986db4;
                      }
LAB_00986cc0:
                      uVar18 = *(uint *)(lVar11 + lVar22 + 8);
                      if (*(uint *)(param_2 + 1) < uVar18) {
                        uVar13 = (ulong)uVar18;
                        uVar15 = (ulong)*(uint *)(param_2 + 1);
                        if (uVar13 < uVar15) {
                          lVar22 = *param_2;
                          *(uint *)(param_2 + 1) = uVar18;
                          lVar11 = (ulong)(uVar18 - 1) << 5;
                        }
                        else {
                          if (uVar13 <= uVar15) goto LAB_00986dc4;
                          if (*(uint *)((long)param_2 + 0xc) < uVar13) {
                            FUN_00ffe354(param_2,plVar2,uVar13,0x20);
                            uVar15 = (ulong)*(uint *)(param_2 + 1);
                          }
                          lVar22 = *param_2;
                          puVar12 = (undefined8 *)(lVar22 + uVar15 * 0x20);
                          puVar3 = (undefined8 *)(lVar22 + uVar13 * 0x20);
                          if (puVar12 != puVar3) {
                            do {
                              if (puVar12 != (undefined8 *)0x0) {
                                *puVar12 = 0;
                                puVar12[1] = 0;
                                puVar12[2] = 0;
                                *(undefined4 *)(puVar12 + 3) = 0;
                              }
                              puVar12 = puVar12 + 4;
                            } while (puVar3 != puVar12);
                            lVar22 = *param_2;
                          }
                          *(uint *)(param_2 + 1) = uVar18;
                          lVar11 = (ulong)(uVar18 - 1) << 5;
                        }
                      }
                      else {
LAB_00986dc4:
                        lVar22 = *param_2;
                        lVar11 = (ulong)(uVar18 - 1) << 5;
                      }
                    }
                    puVar4 = (ulong *)(lVar22 + lVar11);
                    bVar21 = true;
                    *puVar4 = local_20;
                    puVar4[1] = local_18;
                    puVar4[2] = local_10;
                    puVar4[3] = local_8;
                  }
                }
              }
            }
            else if (*(ulong *)((long)local_38 + lVar11) != 0xfffffffffffffff8) {
              iVar14 = 1;
              do {
                uVar5 = (int)uVar13 + iVar14;
                iVar14 = iVar14 + 1;
                uVar13 = (ulong)(uVar5 & local_28 - 1);
                lVar11 = uVar13 * 0x10;
                if (uVar15 == *(ulong *)((long)local_38 + lVar11)) goto LAB_00986b0c;
              } while (*(ulong *)((long)local_38 + lVar11) != 0xfffffffffffffff8);
            }
          }
        }
        else if (((*(ushort *)((long)puVar23 + 0x36) & 0xc) == 0) ||
                ((*(ushort *)((long)puVar23 + 0x36) & 4) != 0)) {
          if ((*(ulong *)((short *)puVar23[3] + 4) >> 5 & 1) != 0) goto LAB_00986c00;
        }
        else {
          cVar9 = FUN_00a59d64(puVar23,0x20,1);
          if (cVar9 != '\0') {
LAB_00986c00:
            if (*(int *)(puVar23 + 6) == 0) {
LAB_00986e24:
              bVar24 = 1;
            }
            else {
              lVar11 = 0;
              bVar10 = 0;
              bVar6 = false;
              lVar22 = ((ulong)(*(int *)(puVar23 + 6) - 1) + 1) * 0x20;
              do {
                while ((*(char *)(puVar23[5] + lVar11) == '\n' &&
                       (lVar16 = *(long *)(puVar23[5] + lVar11 + 0x10),
                       *(char *)(lVar16 + 0x10) == '\0'))) {
                  if (bVar6) goto LAB_00986e24;
                  bVar10 = FUN_00e78644(lVar16 + 0x70,0x1e);
                  lVar11 = lVar11 + 0x20;
                  bVar6 = true;
                  if (lVar11 == lVar22) goto LAB_00986c74;
                }
                lVar11 = lVar11 + 0x20;
              } while (lVar11 != lVar22);
LAB_00986c74:
              bVar24 = bVar24 | bVar10 ^ 1;
            }
          }
        }
        if (((uint)*puVar23 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar23 + 0x36) >> 3 & 1) != 0) {
            puVar23 = (undefined8 *)puVar23[1];
          }
        }
      }
      local_78 = *(long *)(local_78 + 8);
    } while (lVar1 != local_78);
    if (bVar8 < bVar24) {
      uVar18 = *(uint *)(param_2 + 1);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = uVar20;
      if (*(uint *)((long)param_2 + 0xc) <= uVar18) {
        FUN_00ffe354(param_2,param_2 + 2,0,0x20);
        uVar18 = *(uint *)(param_2 + 1);
      }
      puVar4 = (ulong *)(*param_2 + (ulong)uVar18 * 0x20);
      *puVar4 = local_20;
      puVar4[1] = local_18;
      puVar4[2] = local_10;
      puVar4[3] = local_8;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  operator_delete(local_38);
  return;
}

