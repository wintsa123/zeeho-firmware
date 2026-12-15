// 功能：功能未能确认；函数体调用了 FUN_0053bac0、FUN_003f5c40。
// rea decompile_all
// name: FUN_003d99a0
// address: 0x3d99a0
// body: available
// range: 0x3d99a0-0x3da40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003d99a0(long param_1,undefined8 param_2,ushort *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  ushort *puVar12;
  long lVar13;
  ushort *puVar14;
  long lVar15;
  ushort *puVar16;
  uint uVar17;
  ushort *puVar18;
  ulong uVar19;
  uint uVar20;
  undefined8 uVar21;
  ulong uVar22;
  ushort *puVar23;
  ulong uVar24;
  ushort *puVar25;
  ushort *puVar26;
  ulong uVar27;
  ushort *local_88;
  ushort *local_80;
  ushort *local_30;
  ushort *local_28;
  ushort *local_20;
  ushort *local_18;
  ushort *local_10;
  ushort *local_8;
  
  FUN_0053bac0(param_2,param_3,&local_30);
  if (local_30 != (ushort *)0x0) {
    return local_30;
  }
  local_80 = param_3;
  if ((*param_3 & 0x1ff) == 0x26) {
    lVar11 = FUN_003f5c40(param_3);
    if (1 < (byte)((*(byte *)(lVar11 + 0x138) & 0x1f) - 1)) {
      iVar6 = FUN_0053bd20(param_2,param_3,param_3);
      goto joined_r0x003d9fd4;
    }
    FUN_0053bac0(param_1 + 0x1f8,lVar11,&local_8);
    local_80 = local_8;
    if (local_8 == (ushort *)0x0) {
      uVar21 = *(undefined8 *)(lVar11 + 0x20);
      local_80 = (ushort *)FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
      if (local_80 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      local_80[0x18] = 0xca;
      local_80[0x19] = 0;
      uVar10 = FUN_003f3fa0(uVar21,*(undefined4 *)(lVar11 + 0xc),0,0);
      *(undefined4 *)(local_80 + 0x1c) = uVar10;
      uVar10 = FUN_003f32a0(uVar21,0,0,0);
      *(long *)(local_80 + 0x20) = lVar11;
      *(undefined4 *)(local_80 + 0x1e) = uVar10;
      *(undefined8 *)(local_80 + 4) = uVar21;
      iVar6 = FUN_0053bd20(param_1 + 0x1f8,lVar11,local_80);
      if (iVar6 != 0) {
        return (ushort *)0x0;
      }
    }
  }
  else {
    uVar17 = *(uint *)(param_3 + 10);
    if (uVar17 != 0) {
      uVar24 = 0;
      bVar1 = false;
      do {
        iVar6 = (int)uVar24;
        puVar18 = *(ushort **)(*(long *)(param_3 + 0xc) + uVar24 * 8);
        if (puVar18 != (ushort *)0x0) {
          FUN_0053bac0(param_2,puVar18,&local_28);
          local_88 = local_28;
          if (local_28 == (ushort *)0x0) {
            if ((*puVar18 & 0x1ff) == 0x26) {
              lVar11 = FUN_003f5c40(puVar18);
              if ((byte)((*(byte *)(lVar11 + 0x138) & 0x1f) - 1) < 2) {
                FUN_0053bac0(param_1 + 0x1f8,lVar11,&local_8);
                local_88 = local_8;
                if (local_8 == (ushort *)0x0) {
                  uVar21 = *(undefined8 *)(lVar11 + 0x20);
                  local_88 = (ushort *)FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
                  if (local_88 == (ushort *)0x0) {
                    return (ushort *)0x0;
                  }
                  local_88[0x18] = 0xca;
                  local_88[0x19] = 0;
                  uVar10 = FUN_003f3fa0(uVar21,*(undefined4 *)(lVar11 + 0xc),0,0);
                  *(undefined4 *)(local_88 + 0x1c) = uVar10;
                  uVar10 = FUN_003f32a0(uVar21,0,0,0);
                  *(long *)(local_88 + 0x20) = lVar11;
                  *(undefined4 *)(local_88 + 0x1e) = uVar10;
                  *(undefined8 *)(local_88 + 4) = uVar21;
                  iVar7 = FUN_0053bd20(param_1 + 0x1f8,lVar11,local_88);
                  if (iVar7 != 0) {
                    return (ushort *)0x0;
                  }
                }
LAB_003d9be8:
                iVar7 = FUN_0053bd20(param_2,puVar18,local_88);
                if (iVar7 != 0) {
                  return (ushort *)0x0;
                }
                goto LAB_003d9a80;
              }
            }
            else {
              uVar17 = *(uint *)(puVar18 + 10);
              if (uVar17 != 0) {
                uVar27 = 0;
                bVar2 = false;
                local_88 = puVar18;
                do {
                  iVar7 = (int)uVar27;
                  puVar23 = *(ushort **)(*(long *)(puVar18 + 0xc) + uVar27 * 8);
                  if (puVar23 != (ushort *)0x0) {
                    FUN_0053bac0(param_2,puVar23,&local_20);
                    puVar12 = local_20;
                    if (local_20 == (ushort *)0x0) {
                      if ((*puVar23 & 0x1ff) == 0x26) {
                        lVar11 = FUN_003f5c40(puVar23);
                        if ((byte)((*(byte *)(lVar11 + 0x138) & 0x1f) - 1) < 2) {
                          FUN_0053bac0(param_1 + 0x1f8,lVar11,&local_8);
                          puVar12 = local_8;
                          if (local_8 == (ushort *)0x0) {
                            uVar21 = *(undefined8 *)(lVar11 + 0x20);
                            puVar12 = (ushort *)FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0)
                            ;
                            if (puVar12 == (ushort *)0x0) {
                              return (ushort *)0x0;
                            }
                            puVar12[0x18] = 0xca;
                            puVar12[0x19] = 0;
                            uVar10 = FUN_003f3fa0(uVar21,*(undefined4 *)(lVar11 + 0xc),0,0);
                            *(undefined4 *)(puVar12 + 0x1c) = uVar10;
                            uVar10 = FUN_003f32a0(uVar21,0,0,0);
                            *(long *)(puVar12 + 0x20) = lVar11;
                            *(undefined4 *)(puVar12 + 0x1e) = uVar10;
                            *(undefined8 *)(puVar12 + 4) = uVar21;
                            iVar8 = FUN_0053bd20(param_1 + 0x1f8,lVar11,puVar12);
                            if (iVar8 != 0) {
                              return (ushort *)0x0;
                            }
                          }
                          goto LAB_003d9d08;
                        }
                      }
                      else {
                        uVar17 = *(uint *)(puVar23 + 10);
                        if (uVar17 != 0) {
                          uVar19 = 0;
                          lVar11 = param_1 + 0x1f8;
                          bVar3 = false;
                          puVar12 = puVar23;
                          do {
                            iVar8 = (int)uVar19;
                            puVar25 = *(ushort **)(*(long *)(puVar23 + 0xc) + uVar19 * 8);
                            if (puVar25 != (ushort *)0x0) {
                              FUN_0053bac0(param_2,puVar25,&local_18);
                              puVar14 = local_18;
                              if (local_18 == (ushort *)0x0) {
                                if ((*puVar25 & 0x1ff) == 0x26) {
                                  lVar13 = FUN_003f5c40(puVar25);
                                  if (1 < (byte)((*(byte *)(lVar13 + 0x138) & 0x1f) - 1))
                                  goto LAB_003da040;
                                  FUN_0053bac0(lVar11,lVar13,&local_8);
                                  puVar14 = local_8;
                                  if (local_8 == (ushort *)0x0) {
                                    uVar21 = *(undefined8 *)(lVar13 + 0x20);
                                    puVar14 = (ushort *)
                                              FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
                                    if (puVar14 == (ushort *)0x0) {
                                      return (ushort *)0x0;
                                    }
                                    puVar14[0x18] = 0xca;
                                    puVar14[0x19] = 0;
                                    uVar10 = FUN_003f3fa0(uVar21,*(undefined4 *)(lVar13 + 0xc),0,0);
                                    *(undefined4 *)(puVar14 + 0x1c) = uVar10;
                                    uVar10 = FUN_003f32a0(uVar21,0,0,0);
                                    *(undefined4 *)(puVar14 + 0x1e) = uVar10;
                                    *(long *)(puVar14 + 0x20) = lVar13;
                                    *(undefined8 *)(puVar14 + 4) = uVar21;
                                    iVar9 = FUN_0053bd20(lVar11,lVar13,puVar14);
                                    if (iVar9 != 0) {
                                      return (ushort *)0x0;
                                    }
                                  }
                                  iVar9 = FUN_0053bd20(param_2,puVar25,puVar14);
                                  if (iVar9 != 0) {
                                    return (ushort *)0x0;
                                  }
                                  goto LAB_003d9cd4;
                                }
                                uVar17 = *(uint *)(puVar25 + 10);
                                if (uVar17 != 0) {
                                  bVar4 = false;
                                  uVar20 = 0;
                                  puVar14 = puVar25;
                                  do {
                                    puVar26 = *(ushort **)
                                               (*(long *)(puVar25 + 0xc) + (ulong)uVar20 * 8);
                                    if (puVar26 != (ushort *)0x0) {
                                      FUN_0053bac0(param_2,puVar26,&local_10);
                                      puVar16 = local_10;
                                      if (local_10 == (ushort *)0x0) {
                                        if ((*puVar26 & 0x1ff) == 0x26) {
                                          lVar13 = FUN_003f5c40(puVar26);
                                          if (1 < (byte)((*(byte *)(lVar13 + 0x138) & 0x1f) - 1))
                                          goto LAB_003da000;
                                          FUN_0053bac0(lVar11,lVar13,&local_8);
                                          puVar16 = local_8;
                                          if (local_8 == (ushort *)0x0) {
                                            uVar21 = *(undefined8 *)(lVar13 + 0x20);
                                            puVar16 = (ushort *)
                                                      FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),
                                                                   0x25,0);
                                            if (puVar16 == (ushort *)0x0) {
                                              return (ushort *)0x0;
                                            }
                                            puVar16[0x18] = 0xca;
                                            puVar16[0x19] = 0;
                                            uVar10 = FUN_003f3fa0(uVar21,*(undefined4 *)
                                                                          (lVar13 + 0xc),0,0);
                                            *(undefined4 *)(puVar16 + 0x1c) = uVar10;
                                            uVar10 = FUN_003f32a0(uVar21,0,0,0);
                                            *(undefined4 *)(puVar16 + 0x1e) = uVar10;
                                            *(undefined8 *)(puVar16 + 4) = uVar21;
                                            *(long *)(puVar16 + 0x20) = lVar13;
                                            iVar9 = FUN_0053bd20(lVar11,lVar13,puVar16);
                                            if (iVar9 != 0) {
                                              return (ushort *)0x0;
                                            }
                                          }
                                          iVar9 = FUN_0053bd20(param_2,puVar26,puVar16);
                                          if (iVar9 != 0) {
                                            return (ushort *)0x0;
                                          }
                                          goto LAB_003d9de8;
                                        }
                                        uVar17 = *(uint *)(puVar26 + 10);
                                        if (uVar17 != 0) {
                                          bVar5 = false;
                                          uVar22 = 0;
                                          puVar16 = puVar26;
                                          do {
                                            lVar13 = *(long *)(*(long *)(puVar26 + 0xc) + uVar22 * 8
                                                              );
                                            iVar9 = (int)uVar22;
                                            if (lVar13 != 0) {
                                              lVar15 = FUN_003d99a0(param_1,param_2,lVar13);
                                              if (lVar15 == 0) {
                                                return (ushort *)0x0;
                                              }
                                              if (bVar5 < (lVar13 != lVar15)) {
                                                puVar16 = (ushort *)
                                                          FUN_003f4640(*(undefined8 *)
                                                                        (param_1 + 0x18),puVar26);
                                                if (puVar16 == (ushort *)0x0) {
                                                  return (ushort *)0x0;
                                                }
                                                if (iVar9 != 0) {
                                                  lVar13 = 0;
                                                  do {
                                                    *(undefined8 *)
                                                     (*(long *)(puVar16 + 0xc) + lVar13) =
                                                         *(undefined8 *)
                                                          (*(long *)(puVar26 + 0xc) + lVar13);
                                                    lVar13 = lVar13 + 8;
                                                  } while (lVar13 != ((ulong)(iVar9 - 1) + 1) * 8);
                                                }
LAB_003d9f8c:
                                                bVar5 = true;
                                                *(long *)(*(long *)(puVar16 + 0xc) + uVar22 * 8) =
                                                     lVar15;
                                              }
                                              else if (bVar5) goto LAB_003d9f8c;
                                              uVar17 = *(uint *)(puVar26 + 10);
                                            }
                                            uVar22 = (ulong)(iVar9 + 1U);
                                          } while (iVar9 + 1U < uVar17);
                                          iVar9 = FUN_0053bd20(param_2,puVar26,puVar16);
                                          if (iVar9 != 0) {
                                            return (ushort *)0x0;
                                          }
                                          goto LAB_003d9de8;
                                        }
LAB_003da000:
                                        iVar9 = FUN_0053bd20(param_2,puVar26,puVar26);
                                        if (iVar9 != 0) {
                                          return (ushort *)0x0;
                                        }
LAB_003d9dfc:
                                        puVar16 = puVar26;
                                        if (bVar4) goto LAB_003d9e8c;
                                      }
                                      else {
LAB_003d9de8:
                                        bVar5 = puVar26 != puVar16;
                                        puVar26 = puVar16;
                                        if (bVar5 <= bVar4) goto LAB_003d9dfc;
                                        puVar14 = (ushort *)
                                                  FUN_003f4640(*(undefined8 *)(param_1 + 0x18),
                                                               puVar25);
                                        if (puVar14 == (ushort *)0x0) {
                                          return (ushort *)0x0;
                                        }
                                        if (uVar20 != 0) {
                                          lVar13 = 0;
                                          do {
                                            *(undefined8 *)(*(long *)(puVar14 + 0xc) + lVar13) =
                                                 *(undefined8 *)(*(long *)(puVar25 + 0xc) + lVar13);
                                            lVar13 = lVar13 + 8;
                                          } while (lVar13 != ((ulong)(uVar20 - 1) + 1) * 8);
                                        }
LAB_003d9e8c:
                                        bVar4 = true;
                                        *(ushort **)(*(long *)(puVar14 + 0xc) + (ulong)uVar20 * 8) =
                                             puVar16;
                                      }
                                      uVar17 = *(uint *)(puVar25 + 10);
                                    }
                                    uVar20 = uVar20 + 1;
                                  } while (uVar20 < uVar17);
                                  iVar9 = FUN_0053bd20(param_2,puVar25,puVar14);
                                  if (iVar9 != 0) {
                                    return (ushort *)0x0;
                                  }
                                  goto LAB_003d9cd4;
                                }
LAB_003da040:
                                iVar9 = FUN_0053bd20(param_2,puVar25,puVar25);
                                if (iVar9 != 0) {
                                  return (ushort *)0x0;
                                }
LAB_003d9ce8:
                                puVar14 = puVar25;
                                if (bVar3) goto LAB_003d9d6c;
                              }
                              else {
LAB_003d9cd4:
                                bVar4 = puVar25 != puVar14;
                                puVar25 = puVar14;
                                if (bVar4 <= bVar3) goto LAB_003d9ce8;
                                puVar12 = (ushort *)
                                          FUN_003f4640(*(undefined8 *)(param_1 + 0x18),puVar23);
                                if (puVar12 == (ushort *)0x0) {
                                  return (ushort *)0x0;
                                }
                                if (iVar8 != 0) {
                                  lVar13 = 0;
                                  do {
                                    *(undefined8 *)(*(long *)(puVar12 + 0xc) + lVar13) =
                                         *(undefined8 *)(*(long *)(puVar23 + 0xc) + lVar13);
                                    lVar13 = lVar13 + 8;
                                  } while (lVar13 != ((ulong)(iVar8 - 1) + 1) * 8);
                                }
LAB_003d9d6c:
                                bVar3 = true;
                                *(ushort **)(*(long *)(puVar12 + 0xc) + uVar19 * 8) = puVar14;
                              }
                              uVar17 = *(uint *)(puVar23 + 10);
                            }
                            uVar19 = (ulong)(iVar8 + 1U);
                          } while (iVar8 + 1U < uVar17);
LAB_003d9d08:
                          iVar8 = FUN_0053bd20(param_2,puVar23,puVar12);
                          if (iVar8 != 0) {
                            return (ushort *)0x0;
                          }
                          goto LAB_003d9bb0;
                        }
                      }
                      iVar8 = FUN_0053bd20(param_2,puVar23,puVar23);
                      if (iVar8 != 0) {
                        return (ushort *)0x0;
                      }
LAB_003d9bc4:
                      puVar12 = puVar23;
                      if (bVar2) goto LAB_003d9c50;
                    }
                    else {
LAB_003d9bb0:
                      bVar3 = puVar23 != puVar12;
                      puVar23 = puVar12;
                      if (bVar3 <= bVar2) goto LAB_003d9bc4;
                      local_88 = (ushort *)FUN_003f4640(*(undefined8 *)(param_1 + 0x18),puVar18);
                      if (local_88 == (ushort *)0x0) {
                        return (ushort *)0x0;
                      }
                      if (iVar7 != 0) {
                        lVar11 = 0;
                        do {
                          *(undefined8 *)(*(long *)(local_88 + 0xc) + lVar11) =
                               *(undefined8 *)(*(long *)(puVar18 + 0xc) + lVar11);
                          lVar11 = lVar11 + 8;
                        } while (lVar11 != ((ulong)(iVar7 - 1) + 1) * 8);
                      }
LAB_003d9c50:
                      bVar2 = true;
                      *(ushort **)(*(long *)(local_88 + 0xc) + uVar27 * 8) = puVar12;
                    }
                    uVar17 = *(uint *)(puVar18 + 10);
                  }
                  uVar27 = (ulong)(iVar7 + 1U);
                } while (iVar7 + 1U < uVar17);
                goto LAB_003d9be8;
              }
            }
            iVar7 = FUN_0053bd20(param_2,puVar18,puVar18);
            if (iVar7 != 0) {
              return (ushort *)0x0;
            }
LAB_003d9a94:
            local_88 = puVar18;
            if (bVar1) goto LAB_003d9b3c;
          }
          else {
LAB_003d9a80:
            bVar2 = puVar18 != local_88;
            puVar18 = local_88;
            if (bVar2 <= bVar1) goto LAB_003d9a94;
            local_80 = (ushort *)FUN_003f4640(*(undefined8 *)(param_1 + 0x18),param_3);
            if (local_80 == (ushort *)0x0) {
              return (ushort *)0x0;
            }
            if (iVar6 != 0) {
              lVar11 = 0;
              do {
                *(undefined8 *)(*(long *)(local_80 + 0xc) + lVar11) =
                     *(undefined8 *)(*(long *)(param_3 + 0xc) + lVar11);
                lVar11 = lVar11 + 8;
              } while (lVar11 != ((ulong)(iVar6 - 1) + 1) * 8);
            }
LAB_003d9b3c:
            bVar1 = true;
            *(ushort **)(*(long *)(local_80 + 0xc) + uVar24 * 8) = local_88;
          }
          uVar17 = *(uint *)(param_3 + 10);
        }
        uVar24 = (ulong)(iVar6 + 1U);
      } while (iVar6 + 1U < uVar17);
    }
  }
  iVar6 = FUN_0053bd20(param_2,param_3,local_80);
joined_r0x003d9fd4:
  if (iVar6 == 0) {
    return local_80;
  }
  return (ushort *)0x0;
}

