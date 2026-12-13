// 功能：功能未能确认；检查 uVar18 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a0f0f0
// address: 0xa0f0f0
// body: available
// range: 0xa0f0f0-0xa0ffcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00a0f0f0(long *param_1,long *param_2,long param_3,long param_4,long param_5,long *param_6,
            long *param_7)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  int iVar22;
  uint *puVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  ulong uVar27;
  void *pvVar28;
  ulong uVar29;
  undefined8 uVar30;
  long lVar31;
  long *plVar32;
  sbyte local_4c;
  uint local_34;
  int *local_30;
  int local_28;
  int local_24;
  uint local_20;
  void *local_18;
  uint *local_10;
  uint *local_8;
  
  uVar11 = *(uint *)(param_5 + 0x30) & 0x3f;
  uVar1 = *(uint *)(param_5 + 0x30) >> 6;
  if ((*(ulong *)(*param_6 + (ulong)uVar1 * 8) >> uVar11 & 1) != 0) {
    return 1;
  }
  lVar15 = *param_7;
  uVar18 = *(ulong *)(lVar15 + (ulong)uVar1 * 8) >> uVar11;
  if ((uVar18 & 1) != 0) {
    return 0;
  }
  plVar9 = *(long **)(param_5 + 0x40);
  plVar32 = *(long **)(param_5 + 0x48);
  local_20 = 0;
  local_30 = (int *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_18 = (void *)0x0;
  local_10 = (uint *)0x0;
  local_8 = (uint *)0x0;
  local_4c = (sbyte)uVar11;
  if (plVar9 != plVar32) {
    do {
      uVar11 = local_20;
      piVar7 = local_30;
      local_34 = *(uint *)(*plVar9 + 0x30);
      if (local_20 == 0) {
LAB_00a0f210:
        uVar8 = local_20 * 2 - 1;
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        local_20 = (uVar8 | uVar8 >> 0x10) + 1;
        if (local_20 < 0x40) {
          local_20 = 0x40;
        }
        local_30 = operator_new((ulong)local_20 << 2);
        if (piVar7 == (int *)0x0) {
          local_28 = 0;
          local_24 = 0;
          piVar7 = local_30;
          if (local_30 != local_30 + local_20) {
            do {
              if (piVar7 != (int *)0x0) {
                *piVar7 = -1;
              }
              piVar7 = piVar7 + 1;
            } while (local_30 + local_20 != piVar7);
            goto LAB_00a0fca8;
          }
          iVar19 = 1;
        }
        else {
          local_28 = 0;
          local_24 = 0;
          for (piVar20 = local_30; piVar3 = piVar7, piVar20 != local_30 + local_20;
              piVar20 = piVar20 + 1) {
            if (piVar20 != (int *)0x0) {
              *piVar20 = -1;
            }
          }
          for (; piVar7 + uVar11 != piVar3; piVar3 = piVar3 + 1) {
            iVar19 = *piVar3;
            if (1 < iVar19 + 2U) {
              if (local_20 == 0) {
LAB_00a0f2ec:
                local_24 = 0;
                uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0f2f8);
                (*pcVar4)();
              }
              uVar8 = iVar19 * 0x25 & local_20 - 1;
              piVar20 = local_30 + uVar8;
              iVar22 = local_30[uVar8];
              if ((iVar19 != iVar22) && (iVar22 != -1)) {
                iVar26 = 1;
                piVar25 = (int *)0x0;
                do {
                  if ((piVar25 == (int *)0x0) && (iVar22 == -2)) {
                    piVar25 = piVar20;
                  }
                  uVar8 = uVar8 + iVar26;
                  iVar26 = iVar26 + 1;
                  uVar8 = uVar8 & local_20 - 1;
                  piVar20 = local_30 + uVar8;
                  iVar22 = local_30[uVar8];
                  if (iVar19 == iVar22) goto LAB_00a0f2b4;
                } while (iVar22 != -1);
                if (piVar25 != (int *)0x0) {
                  piVar20 = piVar25;
                }
              }
LAB_00a0f2b4:
              *piVar20 = iVar19;
              local_28 = local_28 + 1;
            }
          }
          operator_delete(piVar7);
LAB_00a0fca8:
          iVar19 = local_28 + 1;
        }
        if (local_20 == 0) {
LAB_00a0fd20:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0fd30);
          local_28 = iVar19;
          (*pcVar4)();
        }
        uVar11 = local_20 - 1 & local_34 * 0x25;
        puVar16 = (uint *)(local_30 + uVar11);
        uVar8 = local_30[uVar11];
        if ((local_34 != uVar8) && (uVar8 != 0xffffffff)) {
          iVar22 = 1;
          puVar21 = (uint *)0x0;
          do {
            if ((puVar21 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
              puVar21 = puVar16;
            }
            uVar11 = uVar11 + iVar22;
            iVar22 = iVar22 + 1;
            uVar11 = uVar11 & local_20 - 1;
            puVar16 = (uint *)(local_30 + uVar11);
            uVar8 = local_30[uVar11];
            if (local_34 == uVar8) goto LAB_00a0fa80;
          } while (uVar8 != 0xffffffff);
LAB_00a0fdac:
          if (puVar21 != (uint *)0x0) {
            puVar16 = puVar21;
          }
        }
LAB_00a0fa80:
        if (*puVar16 != 0xffffffff) {
          local_24 = local_24 + -1;
        }
        *puVar16 = local_34;
        local_28 = iVar19;
        if (local_10 == local_8) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          _M_emplace_back_aux<unsigned_int_const&>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,&local_34);
        }
        else {
          if (local_10 != (uint *)0x0) {
            *local_10 = local_34;
          }
          local_10 = local_10 + 1;
        }
      }
      else {
        uVar2 = local_20 - 1;
        uVar8 = local_34 * 0x25 & uVar2;
        puVar16 = (uint *)(local_30 + uVar8);
        uVar17 = local_30[uVar8];
        if (local_34 != uVar17) {
          if (uVar17 != 0xffffffff) {
            iVar19 = 1;
            puVar23 = (uint *)0x0;
            puVar21 = puVar16;
            do {
              if ((puVar23 == (uint *)0x0) && (uVar17 == 0xfffffffe)) {
                puVar23 = puVar21;
              }
              uVar8 = uVar8 + iVar19;
              iVar19 = iVar19 + 1;
              uVar8 = uVar8 & uVar2;
              puVar21 = (uint *)(local_30 + uVar8);
              uVar17 = local_30[uVar8];
              if (local_34 == uVar17) goto LAB_00a0f1ec;
            } while (uVar17 != 0xffffffff);
            puVar16 = puVar23;
            if (puVar23 == (uint *)0x0) {
              puVar16 = puVar21;
            }
          }
          iVar19 = local_28 + 1;
          if (local_20 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a0f210;
          if ((local_20 - local_24) - iVar19 <= local_20 >> 3) {
            uVar2 = uVar2 | uVar2 >> 1;
            uVar2 = uVar2 | uVar2 >> 2;
            uVar2 = uVar2 | uVar2 >> 4;
            uVar2 = uVar2 | uVar2 >> 8;
            local_20 = (uVar2 | uVar2 >> 0x10) + 1;
            if (local_20 < 0x40) {
              local_20 = 0x40;
            }
            local_30 = operator_new((ulong)local_20 << 2);
            if (piVar7 == (int *)0x0) {
              local_28 = 0;
              local_24 = 0;
              piVar7 = local_30;
              if (local_30 != local_30 + local_20) {
                do {
                  if (piVar7 != (int *)0x0) {
                    *piVar7 = -1;
                  }
                  piVar7 = piVar7 + 1;
                } while (local_30 + local_20 != piVar7);
                goto LAB_00a0fd38;
              }
              iVar19 = 1;
            }
            else {
              local_28 = 0;
              local_24 = 0;
              for (piVar20 = local_30; piVar3 = piVar7, piVar20 != local_30 + local_20;
                  piVar20 = piVar20 + 1) {
                if (piVar20 != (int *)0x0) {
                  *piVar20 = -1;
                }
              }
              for (; piVar7 + uVar11 != piVar3; piVar3 = piVar3 + 1) {
                iVar19 = *piVar3;
                if (1 < iVar19 + 2U) {
                  if (local_20 == 0) {
                    uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0fc48);
                    (*pcVar4)();
                  }
                  uVar8 = iVar19 * 0x25 & local_20 - 1;
                  piVar20 = local_30 + uVar8;
                  iVar22 = local_30[uVar8];
                  if ((iVar19 != iVar22) && (iVar22 != -1)) {
                    iVar26 = 1;
                    piVar25 = (int *)0x0;
                    do {
                      if ((piVar25 == (int *)0x0) && (iVar22 == -2)) {
                        piVar25 = piVar20;
                      }
                      uVar8 = uVar8 + iVar26;
                      iVar26 = iVar26 + 1;
                      uVar8 = uVar8 & local_20 - 1;
                      piVar20 = local_30 + uVar8;
                      iVar22 = local_30[uVar8];
                      if (iVar19 == iVar22) goto LAB_00a0fc04;
                    } while (iVar22 != -1);
                    if (piVar25 != (int *)0x0) {
                      piVar20 = piVar25;
                    }
                  }
LAB_00a0fc04:
                  *piVar20 = iVar19;
                  local_28 = local_28 + 1;
                }
              }
              operator_delete(piVar7);
LAB_00a0fd38:
              iVar19 = local_28 + 1;
            }
            if (local_20 == 0) goto LAB_00a0fd20;
            uVar11 = local_20 - 1 & local_34 * 0x25;
            puVar16 = (uint *)(local_30 + uVar11);
            uVar8 = local_30[uVar11];
            if ((local_34 == uVar8) || (uVar8 == 0xffffffff)) goto LAB_00a0fa80;
            iVar22 = 1;
            puVar21 = (uint *)0x0;
            do {
              if ((puVar21 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
                puVar21 = puVar16;
              }
              uVar11 = uVar11 + iVar22;
              iVar22 = iVar22 + 1;
              uVar11 = uVar11 & local_20 - 1;
              puVar16 = (uint *)(local_30 + uVar11);
              uVar8 = local_30[uVar11];
              if (local_34 == uVar8) goto LAB_00a0fa80;
            } while (uVar8 != 0xffffffff);
            goto LAB_00a0fdac;
          }
          goto LAB_00a0fa80;
        }
      }
LAB_00a0f1ec:
      plVar9 = plVar9 + 1;
    } while (plVar32 != plVar9);
    uVar29 = 0;
    if ((long)local_10 - (long)local_18 >> 2 != 0) {
      lVar15 = param_3 + param_4 * 8;
      pvVar28 = local_18;
      puVar16 = local_10;
      uVar18 = uVar18 & 1;
      do {
        uVar8 = *(uint *)((long)pvVar28 + uVar18 * 4);
        uVar18 = (ulong)(uVar8 >> 6);
        uVar11 = uVar8 & 0x3f;
        lVar31 = *(long *)(*(long *)(*param_1 + 0x60) + (ulong)uVar8 * 8);
        if ((*(ulong *)(param_1[5] + uVar18 * 8) >> uVar11 & 1) != 0) {
          lVar5 = (ulong)*(uint *)(lVar31 + 0x30) * 0x10;
          if ((*(undefined4 **)(param_1[0xb] + lVar5) == (undefined4 *)0x0) ||
             (*(undefined4 **)(param_1[0xb] + lVar5) == &DAT_013e99e0)) goto LAB_00a0f39c;
          plVar32 = *(long **)(lVar31 + 0x60);
          for (plVar9 = *(long **)(lVar31 + 0x58); plVar9 != plVar32; plVar9 = plVar9 + 1) {
            uVar11 = *(uint *)(*plVar9 + 0x30) >> 6;
            *(ulong *)(*param_6 + (ulong)uVar11 * 8) =
                 *(ulong *)(*param_6 + (ulong)uVar11 * 8) | 1L << (*(uint *)(*plVar9 + 0x30) & 0x3f)
            ;
          }
LAB_00a0f59c:
          uVar30 = 1;
          *(ulong *)(*param_6 + (ulong)uVar1 * 8) =
               *(ulong *)(*param_6 + (ulong)uVar1 * 8) | 1L << local_4c;
          goto LAB_00a0f4f0;
        }
        lVar5 = (ulong)*(uint *)(lVar31 + 0x30) << 4;
LAB_00a0f39c:
        uVar27 = *(ulong *)(*(long *)(param_1[2] + 0x108) + lVar5);
        uVar10 = *(ulong *)(*(long *)(param_1[2] + 0x108) + lVar5 + 8);
        uVar6 = uVar10 >> 1 & 3;
        if (uVar6 == 0) {
          uVar6 = *(ulong *)(uVar10 & 0xfffffffffffffff8) | 6;
        }
        else {
          uVar8 = (int)uVar6 - 1;
          uVar6 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1 |
                  uVar10 & 0xfffffffffffffff8;
        }
        lVar5 = *param_2;
        for (lVar13 = ((long)((ulong)*(uint *)(param_2 + 1) * 0x18) >> 3) * -0x5555555555555555;
            0 < lVar13; lVar13 = (lVar13 - lVar12) + -1) {
          while( true ) {
            lVar12 = lVar13 >> 1;
            uVar14 = *(ulong *)(lVar5 + lVar12 * 0x18);
            if ((*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3) <=
                ((uint)(uVar6 >> 1) & 3 | *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18))) break;
            lVar13 = lVar12;
            if (lVar12 == 0) goto LAB_00a0f454;
          }
          lVar5 = lVar5 + lVar12 * 0x18 + 0x18;
        }
LAB_00a0f454:
        if ((*param_2 == lVar5) ||
           (uVar6 = *(ulong *)(lVar5 + -0x10),
           (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
           (*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar27 >> 1) & 3))) {
          lVar5 = *param_7;
          uVar6 = *(ulong *)(lVar5 + uVar18 * 8);
          if (((uVar6 >> uVar11 & 1) == 0) &&
             (lVar13 = FUN_00a006b8(param_3,lVar15,uVar27,uVar10,0), lVar15 == lVar13)) {
            lVar5 = *param_6;
            if ((*(ulong *)(lVar5 + uVar18 * 8) >> uVar11 & 1) != 0) {
              plVar32 = *(long **)(lVar31 + 0x60);
              for (plVar9 = *(long **)(lVar31 + 0x58); plVar9 != plVar32; plVar9 = plVar9 + 1) {
                uVar11 = *(uint *)(*plVar9 + 0x30) >> 6;
                *(ulong *)(lVar5 + (ulong)uVar11 * 8) =
                     *(ulong *)(lVar5 + (ulong)uVar11 * 8) |
                     1L << (*(uint *)(*plVar9 + 0x30) & 0x3f);
                lVar5 = *param_6;
              }
              uVar30 = 1;
              *(ulong *)(lVar5 + (ulong)uVar1 * 8) =
                   *(ulong *)(lVar5 + (ulong)uVar1 * 8) | 1L << local_4c;
              goto LAB_00a0f4f0;
            }
            plVar9 = *(long **)(lVar31 + 0x40);
            plVar32 = *(long **)(lVar31 + 0x48);
            if (plVar9 != plVar32) {
              do {
                uVar11 = local_20;
                piVar7 = local_30;
                local_34 = *(uint *)(*plVar9 + 0x30);
                if (local_20 == 0) {
LAB_00a0f66c:
                  uVar8 = local_20 * 2 - 1;
                  uVar8 = uVar8 | uVar8 >> 1;
                  uVar8 = uVar8 | uVar8 >> 2;
                  uVar8 = uVar8 | uVar8 >> 4;
                  uVar8 = uVar8 | uVar8 >> 8;
                  local_20 = (uVar8 | uVar8 >> 0x10) + 1;
                  if (local_20 < 0x40) {
                    local_20 = 0x40;
                  }
                  local_30 = operator_new((ulong)local_20 << 2);
                  if (piVar7 == (int *)0x0) {
                    local_28 = 0;
                    local_24 = 0;
                    piVar7 = local_30;
                    if (local_30 != local_30 + local_20) {
                      do {
                        if (piVar7 != (int *)0x0) {
                          *piVar7 = -1;
                        }
                        piVar7 = piVar7 + 1;
                      } while (local_30 + local_20 != piVar7);
                      goto LAB_00a0f8c0;
                    }
                    iVar19 = 1;
                  }
                  else {
                    local_28 = 0;
                    local_24 = 0;
                    for (piVar20 = local_30; piVar3 = piVar7, piVar20 != local_30 + local_20;
                        piVar20 = piVar20 + 1) {
                      if (piVar20 != (int *)0x0) {
                        *piVar20 = -1;
                      }
                    }
                    for (; piVar3 != piVar7 + uVar11; piVar3 = piVar3 + 1) {
                      iVar19 = *piVar3;
                      if (1 < iVar19 + 2U) {
                        if (local_20 == 0) goto LAB_00a0f2ec;
                        uVar8 = iVar19 * 0x25 & local_20 - 1;
                        piVar20 = local_30 + uVar8;
                        iVar22 = local_30[uVar8];
                        piVar25 = piVar20;
                        if ((iVar19 != iVar22) && (iVar22 != -1)) {
                          iVar26 = 1;
                          piVar24 = (int *)0x0;
                          do {
                            if ((piVar24 == (int *)0x0) && (iVar22 == -2)) {
                              piVar24 = piVar20;
                            }
                            uVar8 = uVar8 + iVar26;
                            iVar26 = iVar26 + 1;
                            uVar8 = uVar8 & local_20 - 1;
                            piVar20 = local_30 + uVar8;
                            iVar22 = local_30[uVar8];
                            piVar25 = piVar20;
                            if (iVar19 == iVar22) goto LAB_00a0f710;
                          } while (iVar22 != -1);
                          piVar25 = piVar24;
                          if (piVar24 == (int *)0x0) {
                            piVar25 = piVar20;
                          }
                        }
LAB_00a0f710:
                        *piVar25 = iVar19;
                        local_28 = local_28 + 1;
                      }
                    }
                    operator_delete(piVar7);
LAB_00a0f8c0:
                    iVar19 = local_28 + 1;
                  }
                  if (local_20 == 0) {
LAB_00a0f938:
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0f948);
                    local_28 = iVar19;
                    (*pcVar4)();
                  }
                  uVar11 = local_20 - 1 & local_34 * 0x25;
                  puVar16 = (uint *)(local_30 + uVar11);
                  uVar8 = local_30[uVar11];
                  if ((local_34 != uVar8) && (uVar8 != 0xffffffff)) {
                    iVar22 = 1;
                    puVar21 = (uint *)0x0;
                    do {
                      if ((puVar21 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
                        puVar21 = puVar16;
                      }
                      uVar11 = uVar11 + iVar22;
                      iVar22 = iVar22 + 1;
                      uVar11 = uVar11 & local_20 - 1;
                      puVar16 = (uint *)(local_30 + uVar11);
                      uVar8 = local_30[uVar11];
                      if (local_34 == uVar8) goto LAB_00a0f790;
                    } while (uVar8 != 0xffffffff);
LAB_00a0f9d4:
                    if (puVar21 != (uint *)0x0) {
                      puVar16 = puVar21;
                    }
                  }
LAB_00a0f790:
                  if (*puVar16 != 0xffffffff) {
                    local_24 = local_24 + -1;
                  }
                  *puVar16 = local_34;
                  local_28 = iVar19;
                  if (local_10 == local_8) {
                    std::vector<unsigned_int,std::allocator<unsigned_int>>::
                    _M_emplace_back_aux<unsigned_int_const&>
                              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,
                               &local_34);
                  }
                  else {
                    if (local_10 != (uint *)0x0) {
                      *local_10 = local_34;
                    }
                    local_10 = local_10 + 1;
                  }
                }
                else {
                  uVar2 = local_20 - 1;
                  uVar8 = local_34 * 0x25 & uVar2;
                  puVar16 = (uint *)(local_30 + uVar8);
                  uVar17 = local_30[uVar8];
                  if (local_34 != uVar17) {
                    if (uVar17 != 0xffffffff) {
                      iVar19 = 1;
                      puVar23 = (uint *)0x0;
                      puVar21 = puVar16;
                      do {
                        if ((puVar23 == (uint *)0x0) && (uVar17 == 0xfffffffe)) {
                          puVar23 = puVar21;
                        }
                        uVar8 = uVar8 + iVar19;
                        iVar19 = iVar19 + 1;
                        uVar8 = uVar8 & uVar2;
                        puVar21 = (uint *)(local_30 + uVar8);
                        uVar17 = local_30[uVar8];
                        if (local_34 == uVar17) goto LAB_00a0f648;
                      } while (uVar17 != 0xffffffff);
                      puVar16 = puVar23;
                      if (puVar23 == (uint *)0x0) {
                        puVar16 = puVar21;
                      }
                    }
                    iVar19 = local_28 + 1;
                    if (local_20 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a0f66c;
                    if ((local_20 - local_24) - iVar19 <= local_20 >> 3) {
                      uVar2 = uVar2 | uVar2 >> 1;
                      uVar2 = uVar2 | uVar2 >> 2;
                      uVar2 = uVar2 | uVar2 >> 4;
                      uVar2 = uVar2 | uVar2 >> 8;
                      local_20 = (uVar2 | uVar2 >> 0x10) + 1;
                      if (local_20 < 0x40) {
                        local_20 = 0x40;
                      }
                      local_30 = operator_new((ulong)local_20 << 2);
                      if (piVar7 == (int *)0x0) {
                        local_28 = 0;
                        local_24 = 0;
                        piVar7 = local_30;
                        if (local_30 != local_30 + local_20) {
                          do {
                            if (piVar7 != (int *)0x0) {
                              *piVar7 = -1;
                            }
                            piVar7 = piVar7 + 1;
                          } while (local_30 + local_20 != piVar7);
                          goto LAB_00a0f960;
                        }
                        iVar19 = 1;
                      }
                      else {
                        local_28 = 0;
                        local_24 = 0;
                        for (piVar20 = local_30; piVar3 = piVar7, piVar20 != local_30 + local_20;
                            piVar20 = piVar20 + 1) {
                          if (piVar20 != (int *)0x0) {
                            *piVar20 = -1;
                          }
                        }
                        for (; piVar3 != piVar7 + uVar11; piVar3 = piVar3 + 1) {
                          iVar19 = *piVar3;
                          if (1 < iVar19 + 2U) {
                            if (local_20 == 0) goto LAB_00a0f2ec;
                            uVar8 = iVar19 * 0x25 & local_20 - 1;
                            piVar20 = local_30 + uVar8;
                            iVar22 = local_30[uVar8];
                            if ((iVar19 != iVar22) && (iVar22 != -1)) {
                              iVar26 = 1;
                              piVar25 = (int *)0x0;
                              do {
                                if ((piVar25 == (int *)0x0) && (iVar22 == -2)) {
                                  piVar25 = piVar20;
                                }
                                uVar8 = uVar8 + iVar26;
                                iVar26 = iVar26 + 1;
                                uVar8 = uVar8 & local_20 - 1;
                                piVar20 = local_30 + uVar8;
                                iVar22 = local_30[uVar8];
                                if (iVar19 == iVar22) goto LAB_00a0f87c;
                              } while (iVar22 != -1);
                              if (piVar25 != (int *)0x0) {
                                piVar20 = piVar25;
                              }
                            }
LAB_00a0f87c:
                            *piVar20 = iVar19;
                            local_28 = local_28 + 1;
                          }
                        }
                        operator_delete(piVar7);
LAB_00a0f960:
                        iVar19 = local_28 + 1;
                      }
                      if (local_20 == 0) goto LAB_00a0f938;
                      uVar11 = local_20 - 1 & local_34 * 0x25;
                      puVar16 = (uint *)(local_30 + uVar11);
                      uVar8 = local_30[uVar11];
                      if ((local_34 == uVar8) || (uVar8 == 0xffffffff)) goto LAB_00a0f790;
                      iVar22 = 1;
                      puVar21 = (uint *)0x0;
                      do {
                        if ((puVar21 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
                          puVar21 = puVar16;
                        }
                        uVar11 = uVar11 + iVar22;
                        iVar22 = iVar22 + 1;
                        uVar11 = uVar11 & local_20 - 1;
                        puVar16 = (uint *)(local_30 + uVar11);
                        uVar8 = local_30[uVar11];
                        if (local_34 == uVar8) goto LAB_00a0f790;
                      } while (uVar8 != 0xffffffff);
                      goto LAB_00a0f9d4;
                    }
                    goto LAB_00a0f790;
                  }
                }
LAB_00a0f648:
                plVar9 = plVar9 + 1;
              } while (plVar32 != plVar9);
              pvVar28 = local_18;
              puVar16 = local_10;
            }
          }
          else {
            *(ulong *)(lVar5 + uVar18 * 8) = uVar6 | 1L << uVar11;
            pvVar28 = local_18;
            puVar16 = local_10;
          }
        }
        else {
          lVar5 = FUN_00a006b8(param_3,lVar15,uVar6,uVar10,0);
          if (lVar15 == lVar5) {
            plVar32 = *(long **)(lVar31 + 0x60);
            for (plVar9 = *(long **)(lVar31 + 0x58); plVar9 != plVar32; plVar9 = plVar9 + 1) {
              uVar11 = *(uint *)(*plVar9 + 0x30) >> 6;
              *(ulong *)(*param_6 + (ulong)uVar11 * 8) =
                   *(ulong *)(*param_6 + (ulong)uVar11 * 8) |
                   1L << (*(uint *)(*plVar9 + 0x30) & 0x3f);
            }
            goto LAB_00a0f59c;
          }
        }
        uVar29 = (ulong)((int)uVar29 + 1);
        uVar18 = uVar29;
      } while (uVar29 != (long)puVar16 - (long)pvVar28 >> 2);
    }
    lVar15 = *param_7;
  }
  uVar30 = 0;
  *(ulong *)(lVar15 + (ulong)uVar1 * 8) = *(ulong *)(lVar15 + (ulong)uVar1 * 8) | 1L << local_4c;
LAB_00a0f4f0:
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  operator_delete(local_30);
  return uVar30;
}

