// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、memmove 的调用。
// rea decompile_all
// name: FUN_00a19964
// address: 0xa19964
// body: available
// range: 0xa19964-0xa1b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa1a104 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa1b274 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a19964(long param_1,long param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  _List_node_base *this;
  int *piVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  _List_node_base *p_Var12;
  long lVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  ulong uVar17;
  _List_node_base *p_Var18;
  size_t sVar19;
  void *pvVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  ulong uVar28;
  _List_node_base *p_Var29;
  _List_node_base *p_Var30;
  undefined8 *puVar32;
  undefined8 *puVar31;
  undefined8 *puVar33;
  char *pcVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  long *plVar41;
  uint uVar42;
  int *local_60;
  int local_58;
  int local_2c;
  
  puVar31 = (undefined8 *)(param_4 + 0x18);
  puVar39 = *(undefined8 **)(param_4 + 0x20);
  uVar2 = *(uint *)(param_2 + 0x30);
  if (puVar39 == puVar31) {
    uVar37 = 0;
    local_60 = (int *)0x0;
LAB_00a19dc8:
    uVar35 = 0;
    piVar15 = (int *)0x0;
  }
  else {
    if ((*(short *)puVar39[3] == 0) || (*(short *)puVar39[3] == 0x2d)) {
      uVar37 = 0;
      local_58 = 0;
      uVar6 = (ulong)(uVar2 >> 6) & 1;
      uVar35 = uVar2 >> 7;
      local_2c = 0;
      local_60 = (int *)0x0;
LAB_00a199e4:
      iVar9 = *(int *)(puVar39[5] + 4);
      do {
        uVar36 = iVar9 * 0x25;
        if (uVar37 == 0) {
LAB_00a19a9c:
          uVar4 = uVar37 * 2 - 1;
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar4 < 0x40) {
            uVar4 = 0x40;
          }
          piVar7 = operator_new((ulong)uVar4 * 4);
          piVar15 = piVar7 + uVar4;
          if (local_60 == (int *)0x0) {
            piVar8 = piVar7;
            if (piVar7 == piVar15) {
              local_2c = 1;
            }
            else {
              do {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = -1;
                }
                piVar8 = piVar8 + 1;
              } while (piVar15 != piVar8);
              local_2c = 1;
            }
          }
          else {
            for (piVar8 = piVar7; piVar8 != piVar15; piVar8 = piVar8 + 1) {
              if (piVar8 != (int *)0x0) {
                *piVar8 = -1;
              }
            }
            if (local_60 == local_60 + uVar37) {
              local_2c = 1;
            }
            else {
              local_2c = 0;
              piVar15 = local_60;
              do {
                iVar16 = *piVar15;
                if (1 < iVar16 + 2U) {
                  uVar42 = iVar16 * 0x25 & uVar4 - 1;
                  piVar8 = piVar7 + uVar42;
                  iVar23 = piVar7[uVar42];
                  piVar21 = piVar8;
                  if ((iVar16 != iVar23) && (iVar23 != -1)) {
                    iVar10 = 1;
                    piVar24 = (int *)0x0;
                    do {
                      if ((piVar24 == (int *)0x0) && (iVar23 == -2)) {
                        piVar24 = piVar8;
                      }
                      uVar42 = uVar42 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar42 = uVar42 & uVar4 - 1;
                      piVar8 = piVar7 + uVar42;
                      iVar23 = piVar7[uVar42];
                      piVar21 = piVar8;
                      if (iVar16 == iVar23) goto LAB_00a19b4c;
                    } while (iVar23 != -1);
                    piVar21 = piVar24;
                    if (piVar24 == (int *)0x0) {
                      piVar21 = piVar8;
                    }
                  }
LAB_00a19b4c:
                  *piVar21 = iVar16;
                  local_2c = local_2c + 1;
                }
                piVar15 = piVar15 + 1;
              } while (local_60 + uVar37 != piVar15);
              local_2c = local_2c + 1;
            }
            operator_delete(local_60);
          }
          uVar36 = uVar4 - 1 & uVar36;
          piVar8 = piVar7 + uVar36;
          iVar16 = piVar7[uVar36];
          if (iVar9 == iVar16) {
LAB_00a19b88:
            local_58 = 0;
            piVar15 = piVar8;
            local_60 = piVar7;
            uVar37 = uVar4;
joined_r0x00a19b98:
            if (iVar16 == -1) {
              *piVar15 = iVar9;
            }
            else {
              local_58 = local_58 + -1;
              *piVar15 = iVar9;
            }
          }
          else {
            uVar37 = uVar4;
            if (iVar16 != -1) {
              iVar23 = 1;
              piVar15 = (int *)0x0;
              do {
                if ((piVar15 == (int *)0x0) && (iVar16 == -2)) {
                  piVar15 = piVar8;
                }
                uVar36 = uVar36 + iVar23;
                iVar23 = iVar23 + 1;
                uVar36 = uVar36 & uVar4 - 1;
                piVar8 = piVar7 + uVar36;
                iVar16 = piVar7[uVar36];
                if (iVar9 == iVar16) goto LAB_00a19b88;
              } while (iVar16 != -1);
LAB_00a1a8a4:
              uVar37 = uVar4;
              if (piVar15 != (int *)0x0) {
                iVar16 = *piVar15;
                local_58 = 0;
                local_60 = piVar7;
                goto joined_r0x00a19b98;
              }
            }
LAB_00a1a654:
            local_58 = 0;
            *piVar8 = iVar9;
            local_60 = piVar7;
          }
        }
        else {
          uVar42 = uVar37 - 1;
          uVar4 = uVar36 & uVar42;
          piVar15 = local_60 + uVar4;
          iVar16 = local_60[uVar4];
          if (iVar9 != iVar16) {
            if (iVar16 != -1) {
              iVar23 = 1;
              piVar7 = (int *)0x0;
              do {
                if ((piVar7 == (int *)0x0) && (iVar16 == -2)) {
                  piVar7 = piVar15;
                }
                uVar4 = uVar4 + iVar23 & uVar42;
                iVar23 = iVar23 + 1;
                piVar15 = local_60 + uVar4;
                iVar16 = local_60[uVar4];
                if (iVar9 == iVar16) goto LAB_00a19a14;
              } while (iVar16 != -1);
              if (piVar7 != (int *)0x0) {
                piVar15 = piVar7;
              }
            }
            local_2c = local_2c + 1;
            if (uVar37 * 3 <= (uint)(local_2c * 4)) goto LAB_00a19a9c;
            if (uVar37 >> 3 < (uVar37 - local_58) - local_2c) {
              iVar16 = *piVar15;
              goto joined_r0x00a19b98;
            }
            uVar42 = uVar42 | uVar42 >> 1;
            uVar42 = uVar42 | uVar42 >> 2;
            uVar42 = uVar42 | uVar42 >> 4;
            uVar42 = uVar42 | uVar42 >> 8;
            uVar4 = (uVar42 | uVar42 >> 0x10) + 1;
            if (uVar4 < 0x40) {
              uVar4 = 0x40;
            }
            piVar7 = operator_new((ulong)uVar4 * 4);
            piVar15 = piVar7 + uVar4;
            if (local_60 == (int *)0x0) {
              piVar8 = piVar7;
              if (piVar7 == piVar15) {
                local_2c = 1;
              }
              else {
                do {
                  if (piVar8 != (int *)0x0) {
                    *piVar8 = -1;
                  }
                  piVar8 = piVar8 + 1;
                } while (piVar15 != piVar8);
                local_2c = 1;
              }
            }
            else {
              for (piVar8 = piVar7; piVar8 != piVar15; piVar8 = piVar8 + 1) {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = -1;
                }
              }
              if (local_60 == local_60 + uVar37) {
                local_2c = 1;
              }
              else {
                local_2c = 0;
                piVar15 = local_60;
                do {
                  iVar16 = *piVar15;
                  if (1 < iVar16 + 2U) {
                    uVar42 = iVar16 * 0x25 & uVar4 - 1;
                    piVar8 = piVar7 + uVar42;
                    iVar23 = piVar7[uVar42];
                    piVar21 = piVar8;
                    if ((iVar16 != iVar23) && (iVar23 != -1)) {
                      iVar10 = 1;
                      piVar24 = (int *)0x0;
                      do {
                        if ((piVar24 == (int *)0x0) && (iVar23 == -2)) {
                          piVar24 = piVar8;
                        }
                        uVar42 = uVar42 + iVar10;
                        iVar10 = iVar10 + 1;
                        uVar42 = uVar42 & uVar4 - 1;
                        piVar8 = piVar7 + uVar42;
                        iVar23 = piVar7[uVar42];
                        piVar21 = piVar8;
                        if (iVar16 == iVar23) goto LAB_00a1a610;
                      } while (iVar23 != -1);
                      piVar21 = piVar24;
                      if (piVar24 == (int *)0x0) {
                        piVar21 = piVar8;
                      }
                    }
LAB_00a1a610:
                    *piVar21 = iVar16;
                    local_2c = local_2c + 1;
                  }
                  piVar15 = piVar15 + 1;
                } while (local_60 + uVar37 != piVar15);
                local_2c = local_2c + 1;
              }
              operator_delete(local_60);
            }
            uVar36 = uVar4 - 1 & uVar36;
            piVar8 = piVar7 + uVar36;
            iVar16 = piVar7[uVar36];
            if (iVar9 != iVar16) {
              uVar37 = uVar4;
              if (iVar16 != -1) {
                iVar23 = 1;
                piVar15 = (int *)0x0;
                do {
                  if ((piVar15 == (int *)0x0) && (iVar16 == -2)) {
                    piVar15 = piVar8;
                  }
                  uVar36 = uVar36 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar36 = uVar36 & uVar4 - 1;
                  piVar8 = piVar7 + uVar36;
                  iVar16 = piVar7[uVar36];
                  if (iVar9 == iVar16) goto LAB_00a19b88;
                } while (iVar16 != -1);
                goto LAB_00a1a8a4;
              }
              goto LAB_00a1a654;
            }
            goto LAB_00a19b88;
          }
        }
LAB_00a19a14:
        uVar36 = *(uint *)(puVar39 + 6);
        uVar28 = 1;
        if (uVar36 != 1) {
          do {
            if (param_2 == *(long *)(puVar39[5] + (ulong)((int)uVar28 + 1) * 0x20 + 0x10)) {
              uVar42 = *(uint *)(param_1 + 0x78);
              uVar17 = (ulong)uVar42;
              uVar3 = *(uint *)(puVar39[5] + uVar28 * 0x20 + 4);
              uVar4 = (uVar3 & 0x7fffffff) + 1;
              if (uVar42 < uVar4) {
                uVar11 = (ulong)uVar4;
                if (uVar11 < uVar17) {
                  lVar13 = *(long *)(param_1 + 0x70);
                  puVar32 = (undefined8 *)(lVar13 + uVar11 * 0x30);
                  puVar40 = (undefined8 *)(lVar13 + (ulong)uVar42 * 0x30);
                  if (puVar32 != puVar40) {
                    do {
                      puVar33 = puVar40 + -6;
                      if ((void *)puVar40[-3] != (void *)0x0) {
                        operator_delete((void *)puVar40[-3]);
                      }
                      puVar40 = (void *)*puVar33;
                      while (puVar40 != puVar33) {
                        puVar38 = (undefined8 *)*puVar40;
                        operator_delete(puVar40);
                        puVar40 = puVar38;
                      }
                      puVar40 = puVar33;
                    } while (puVar32 != puVar33);
LAB_00a19d5c:
                    lVar13 = *(long *)(param_1 + 0x70);
                  }
LAB_00a19d60:
                  *(uint *)(param_1 + 0x78) = uVar4;
                }
                else {
                  if (uVar11 != uVar17) {
                    if (*(uint *)(param_1 + 0x7c) < uVar11) {
                      FUN_00a18488(param_1 + 0x70);
                      uVar17 = (ulong)*(uint *)(param_1 + 0x78);
                    }
                    lVar13 = *(long *)(param_1 + 0x70);
                    p_Var30 = (_List_node_base *)(lVar13 + uVar17 * 0x30);
                    p_Var12 = (_List_node_base *)(lVar13 + (ulong)uVar4 * 0x30);
                    if (p_Var30 != p_Var12) {
                      do {
                        if (p_Var30 != (_List_node_base *)0x0) {
                          *(_List_node_base **)p_Var30 = p_Var30;
                          *(_List_node_base **)(p_Var30 + 8) = p_Var30;
                          plVar41 = *(long **)(param_1 + 0x80);
                          if (plVar41 == (long *)(param_1 + 0x80)) {
                            p_Var18 = p_Var30;
                          }
                          else {
                            do {
                              p_Var18 = operator_new(0x28);
                              *(undefined8 *)p_Var18 = 0;
                              *(undefined8 *)(p_Var18 + 8) = 0;
                              lVar13 = plVar41[3];
                              *(long *)(p_Var18 + 0x10) = plVar41[2];
                              *(long *)(p_Var18 + 0x18) = lVar13;
                              *(long *)(p_Var18 + 0x20) = plVar41[4];
                              std::__detail::_List_node_base::_M_hook(p_Var18,p_Var30);
                              plVar41 = (long *)*plVar41;
                            } while ((long *)(param_1 + 0x80) != plVar41);
                            p_Var18 = *(_List_node_base **)p_Var30;
                          }
                          *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                          pvVar20 = (void *)0x0;
                          lVar13 = *(long *)(param_1 + 0xa0);
                          lVar14 = *(long *)(param_1 + 0x98);
                          *(undefined8 *)(p_Var30 + 0x18) = 0;
                          uVar17 = lVar13 - lVar14;
                          *(undefined8 *)(p_Var30 + 0x20) = 0;
                          *(undefined8 *)(p_Var30 + 0x28) = 0;
                          if ((long)uVar17 >> 3 != 0) {
                            if (0x1fffffffffffffff < (ulong)((long)uVar17 >> 3)) goto LAB_00a1b274;
                            pvVar20 = operator_new(uVar17);
                          }
                          *(void **)(p_Var30 + 0x18) = pvVar20;
                          *(void **)(p_Var30 + 0x20) = pvVar20;
                          *(ulong *)(p_Var30 + 0x28) = (long)pvVar20 + uVar17;
                          sVar19 = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
                          if ((long)sVar19 >> 3 != 0) {
                            pvVar20 = memmove(pvVar20,*(void **)(param_1 + 0x98),sVar19);
                          }
                          *(size_t *)(p_Var30 + 0x20) = (long)pvVar20 + sVar19;
                        }
                        p_Var30 = p_Var30 + 0x30;
                      } while (p_Var12 != p_Var30);
                      goto LAB_00a19d5c;
                    }
                    goto LAB_00a19d60;
                  }
                  lVar13 = *(long *)(param_1 + 0x70);
                }
                lVar14 = ((ulong)uVar3 & 0x7fffffff) * 0x30;
                p_Var30 = (_List_node_base *)(lVar13 + lVar14);
                p_Var12 = *(_List_node_base **)(lVar13 + lVar14);
                if (p_Var12 != p_Var30) goto LAB_00a19bf0;
LAB_00a19d84:
                p_Var18 = operator_new(0x28);
                *(undefined8 *)p_Var18 = 0;
                *(undefined8 *)(p_Var18 + 8) = 0;
                *(uint *)(p_Var18 + 0x10) = uVar35;
                *(undefined8 *)(p_Var18 + 0x18) = 0;
                *(undefined8 *)(p_Var18 + 0x20) = 0;
                std::__detail::_List_node_base::_M_hook(p_Var18,p_Var12);
              }
              else {
                lVar13 = ((ulong)uVar3 & 0x7fffffff) * 0x30;
                p_Var30 = (_List_node_base *)(*(long *)(param_1 + 0x70) + lVar13);
                p_Var12 = *(_List_node_base **)(*(long *)(param_1 + 0x70) + lVar13);
                if (p_Var12 == p_Var30) goto LAB_00a19d84;
LAB_00a19bf0:
                p_Var18 = *(_List_node_base **)(p_Var30 + 0x10);
                p_Var29 = p_Var30;
                if (p_Var30 == p_Var18) {
                  p_Var18 = *(_List_node_base **)(p_Var30 + 8);
                  *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                  uVar4 = *(uint *)(p_Var18 + 0x10);
                  if (uVar4 == uVar35) {
                    if (p_Var18 != p_Var30) goto LAB_00a19ca4;
                  }
                  else {
                    if (uVar35 <= uVar4) goto LAB_00a19c10;
                    if (p_Var30 != p_Var18) goto LAB_00a19c50;
LAB_00a19ce4:
                    *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                  }
LAB_00a19c70:
                  p_Var18 = operator_new(0x28);
                  *(undefined8 *)p_Var18 = 0;
                  *(undefined8 *)(p_Var18 + 8) = 0;
                  *(uint *)(p_Var18 + 0x10) = uVar35;
                  *(undefined8 *)(p_Var18 + 0x18) = 0;
                  *(undefined8 *)(p_Var18 + 0x20) = 0;
                  std::__detail::_List_node_base::_M_hook(p_Var18,p_Var29);
                }
                else {
                  uVar4 = *(uint *)(p_Var18 + 0x10);
                  if (uVar4 != uVar35) {
                    if (uVar35 < uVar4) {
LAB_00a19c10:
                      if (p_Var12 != p_Var18) {
                        do {
                          p_Var18 = *(_List_node_base **)(p_Var18 + 8);
                          if (p_Var18 == p_Var12) break;
                        } while (uVar35 < *(uint *)(p_Var18 + 0x10));
                      }
                      *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                      if (p_Var18 == p_Var30) goto LAB_00a19c70;
                    }
                    else {
LAB_00a19c50:
                      while (uVar4 < uVar35) {
                        p_Var18 = *(_List_node_base **)p_Var18;
                        if (p_Var18 == p_Var30) goto LAB_00a19ce4;
                        uVar4 = *(uint *)(p_Var18 + 0x10);
                      }
                      *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                    }
                    if (*(uint *)(p_Var18 + 0x10) != uVar35) {
                      if (*(uint *)(p_Var18 + 0x10) < uVar35) {
                        p_Var29 = *(_List_node_base **)p_Var18;
                      }
                      else {
                        p_Var29 = p_Var18;
                      }
                      goto LAB_00a19c70;
                    }
                  }
                }
              }
LAB_00a19ca4:
              *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
              *(ulong *)(p_Var18 + uVar6 * 8 + 0x18) =
                   *(ulong *)(p_Var18 + uVar6 * 8 + 0x18) | 1L << (uVar2 & 0x3f);
            }
            uVar4 = (int)uVar28 + 2;
            uVar28 = (ulong)uVar4;
          } while (uVar36 != uVar4);
        }
        if (((uint)*puVar39 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar39 + 0x36) >> 3 & 1) != 0) {
            puVar39 = (undefined8 *)puVar39[1];
          }
        }
        puVar39 = (undefined8 *)puVar39[1];
        if (puVar31 == puVar39) goto LAB_00a19dc8;
        if (*(short *)puVar39[3] == 0) goto LAB_00a199e4;
        if (*(short *)puVar39[3] != 0x2d) goto LAB_00a1a434;
        iVar9 = *(int *)(puVar39[5] + 4);
      } while( true );
    }
    uVar37 = 0;
    local_58 = 0;
    local_2c = 0;
    local_60 = (int *)0x0;
LAB_00a1a434:
    uVar35 = 0;
    iVar16 = 0;
    iVar9 = 0;
    piVar15 = (int *)0x0;
    do {
      pcVar34 = (char *)puVar39[5];
      pcVar1 = pcVar34 + (ulong)*(uint *)(puVar39 + 6) * 0x20;
      for (; pcVar34 != pcVar1; pcVar34 = pcVar34 + 0x20) {
        while (*pcVar34 != '\0') {
LAB_00a1a468:
          pcVar34 = pcVar34 + 0x20;
          if (pcVar34 == pcVar1) goto LAB_00a1a4fc;
        }
        iVar23 = *(int *)(pcVar34 + 4);
        if (-1 < iVar23) goto LAB_00a1a468;
        if ((pcVar34[3] & 1U) != 0) {
          uVar36 = iVar23 * 0x25;
          if (uVar37 == 0) {
LAB_00a1a99c:
            uVar4 = uVar37 * 2 - 1;
            uVar4 = uVar4 | uVar4 >> 1;
            uVar4 = uVar4 | uVar4 >> 2;
            uVar4 = uVar4 | uVar4 >> 4;
            uVar4 = uVar4 | uVar4 >> 8;
            uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
            if (uVar4 < 0x40) {
              uVar4 = 0x40;
            }
            piVar8 = operator_new((ulong)uVar4 * 4);
            piVar7 = piVar8;
            if (local_60 == (int *)0x0) {
              for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = -1;
                }
              }
              local_2c = 1;
            }
            else {
              for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = -1;
                }
              }
              if (local_60 + uVar37 == local_60) {
                local_2c = 1;
              }
              else {
                local_2c = 0;
                piVar7 = local_60;
                do {
                  iVar10 = *piVar7;
                  if (1 < iVar10 + 2U) {
                    uVar42 = iVar10 * 0x25 & uVar4 - 1;
                    piVar21 = piVar8 + uVar42;
                    iVar25 = piVar8[uVar42];
                    piVar24 = piVar21;
                    if ((iVar10 != iVar25) && (iVar25 != -1)) {
                      iVar27 = 1;
                      piVar26 = (int *)0x0;
                      do {
                        if ((piVar26 == (int *)0x0) && (iVar25 == -2)) {
                          piVar26 = piVar21;
                        }
                        uVar42 = uVar42 + iVar27;
                        iVar27 = iVar27 + 1;
                        uVar42 = uVar42 & uVar4 - 1;
                        piVar21 = piVar8 + uVar42;
                        iVar25 = piVar8[uVar42];
                        piVar24 = piVar21;
                        if (iVar10 == iVar25) goto LAB_00a1aa74;
                      } while (iVar25 != -1);
                      piVar24 = piVar26;
                      if (piVar26 == (int *)0x0) {
                        piVar24 = piVar21;
                      }
                    }
LAB_00a1aa74:
                    *piVar24 = iVar10;
                    local_2c = local_2c + 1;
                  }
                  piVar7 = piVar7 + 1;
                } while (local_60 + uVar37 != piVar7);
                local_2c = local_2c + 1;
              }
              operator_delete(local_60);
            }
            uVar36 = uVar4 - 1 & uVar36;
            piVar21 = piVar8 + uVar36;
            iVar10 = piVar8[uVar36];
            uVar37 = uVar4;
            if (iVar23 == iVar10) goto LAB_00a1aae0;
            if (iVar10 == -1) {
LAB_00a1b0e8:
              local_58 = 0;
              *piVar21 = iVar23;
              local_60 = piVar8;
              goto LAB_00a1a468;
            }
            iVar25 = 1;
            piVar7 = (int *)0x0;
            do {
              if ((piVar7 == (int *)0x0) && (iVar10 == -2)) {
                piVar7 = piVar21;
              }
              uVar36 = uVar36 + iVar25;
              iVar25 = iVar25 + 1;
              uVar36 = uVar36 & uVar4 - 1;
              piVar21 = piVar8 + uVar36;
              iVar10 = piVar8[uVar36];
              if (iVar23 == iVar10) goto LAB_00a1aae0;
            } while (iVar10 != -1);
LAB_00a1b140:
            if (piVar7 == (int *)0x0) goto LAB_00a1b0e8;
            iVar10 = *piVar7;
            local_58 = 0;
            local_60 = piVar8;
          }
          else {
            uVar42 = uVar37 - 1;
            uVar4 = uVar36 & uVar42;
            piVar7 = local_60 + uVar4;
            iVar10 = local_60[uVar4];
            if (iVar23 == iVar10) goto LAB_00a1a468;
            if (iVar10 != -1) {
              iVar25 = 1;
              piVar8 = (int *)0x0;
              do {
                if ((piVar8 == (int *)0x0) && (iVar10 == -2)) {
                  piVar8 = piVar7;
                }
                uVar4 = uVar4 + iVar25 & uVar42;
                iVar25 = iVar25 + 1;
                piVar7 = local_60 + uVar4;
                iVar10 = local_60[uVar4];
                if (iVar23 == iVar10) goto LAB_00a1a468;
              } while (iVar10 != -1);
              if (piVar8 != (int *)0x0) {
                piVar7 = piVar8;
              }
            }
            local_2c = local_2c + 1;
            if (uVar37 * 3 <= (uint)(local_2c * 4)) goto LAB_00a1a99c;
            if (uVar37 >> 3 < (uVar37 - local_58) - local_2c) {
              iVar10 = *piVar7;
              goto LAB_00a1a970;
            }
            uVar42 = uVar42 | uVar42 >> 1;
            uVar42 = uVar42 | uVar42 >> 2;
            uVar42 = uVar42 | uVar42 >> 4;
            uVar42 = uVar42 | uVar42 >> 8;
            uVar4 = (uVar42 | uVar42 >> 0x10) + 1;
            if (uVar4 < 0x40) {
              uVar4 = 0x40;
            }
            piVar8 = operator_new((ulong)uVar4 * 4);
            piVar7 = piVar8;
            if (local_60 == (int *)0x0) {
              for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = -1;
                }
              }
              local_2c = 1;
            }
            else {
              for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = -1;
                }
              }
              if (local_60 + uVar37 == local_60) {
                local_2c = 1;
              }
              else {
                local_2c = 0;
                piVar7 = local_60;
                do {
                  iVar10 = *piVar7;
                  if (1 < iVar10 + 2U) {
                    uVar42 = iVar10 * 0x25 & uVar4 - 1;
                    piVar21 = piVar8 + uVar42;
                    iVar25 = piVar8[uVar42];
                    if ((iVar10 != iVar25) && (iVar25 != -1)) {
                      iVar27 = 1;
                      piVar24 = (int *)0x0;
                      do {
                        if ((piVar24 == (int *)0x0) && (iVar25 == -2)) {
                          piVar24 = piVar21;
                        }
                        uVar42 = uVar42 + iVar27;
                        iVar27 = iVar27 + 1;
                        uVar42 = uVar42 & uVar4 - 1;
                        piVar21 = piVar8 + uVar42;
                        iVar25 = piVar8[uVar42];
                        if (iVar10 == iVar25) goto LAB_00a1abc4;
                      } while (iVar25 != -1);
                      if (piVar24 != (int *)0x0) {
                        piVar21 = piVar24;
                      }
                    }
LAB_00a1abc4:
                    *piVar21 = iVar10;
                    local_2c = local_2c + 1;
                  }
                  piVar7 = piVar7 + 1;
                } while (local_60 + uVar37 != piVar7);
                local_2c = local_2c + 1;
              }
              operator_delete(local_60);
            }
            uVar36 = uVar4 - 1 & uVar36;
            piVar21 = piVar8 + uVar36;
            iVar10 = piVar8[uVar36];
            uVar37 = uVar4;
            if (iVar10 != iVar23) {
              if (iVar10 != -1) {
                iVar25 = 1;
                piVar7 = (int *)0x0;
                do {
                  if ((piVar7 == (int *)0x0) && (iVar10 == -2)) {
                    piVar7 = piVar21;
                  }
                  uVar36 = uVar36 + iVar25;
                  iVar25 = iVar25 + 1;
                  uVar36 = uVar36 & uVar4 - 1;
                  piVar21 = piVar8 + uVar36;
                  iVar10 = piVar8[uVar36];
                  if (iVar23 == iVar10) goto LAB_00a1aae0;
                } while (iVar10 != -1);
                goto LAB_00a1b140;
              }
              goto LAB_00a1b0e8;
            }
            iVar10 = iVar23;
LAB_00a1aae0:
            local_58 = 0;
            piVar7 = piVar21;
            local_60 = piVar8;
          }
LAB_00a1a970:
          if (iVar10 == -1) {
            *piVar7 = iVar23;
          }
          else {
            local_58 = local_58 + -1;
            *piVar7 = iVar23;
          }
          goto LAB_00a1a468;
        }
        if (((byte)pcVar34[3] >> 2 & 1) == 0) goto LAB_00a1a468;
        uVar36 = iVar23 * 0x25;
        if (uVar35 != 0) {
          uVar42 = uVar35 - 1;
          uVar4 = uVar36 & uVar42;
          piVar7 = piVar15 + uVar4;
          iVar10 = piVar15[uVar4];
          if (iVar23 == iVar10) goto LAB_00a1a468;
          if (iVar10 != -1) {
            iVar25 = 1;
            piVar8 = (int *)0x0;
            while( true ) {
              if ((piVar8 == (int *)0x0) && (iVar10 == -2)) {
                piVar8 = piVar7;
              }
              uVar4 = uVar4 + iVar25;
              iVar25 = iVar25 + 1;
              uVar4 = uVar4 & uVar42;
              piVar7 = piVar15 + uVar4;
              iVar10 = piVar15[uVar4];
              if (iVar23 == iVar10) break;
              if (iVar10 == -1) {
                if (piVar8 != (int *)0x0) {
                  piVar7 = piVar8;
                }
                goto LAB_00a1a4b8;
              }
            }
            goto LAB_00a1a468;
          }
LAB_00a1a4b8:
          iVar9 = iVar9 + 1;
          if ((uint)(iVar9 * 4) < uVar35 * 3) {
            if ((uVar35 - iVar16) - iVar9 <= uVar35 >> 3) {
              uVar42 = uVar42 | uVar42 >> 1;
              uVar42 = uVar42 | uVar42 >> 2;
              uVar42 = uVar42 | uVar42 >> 4;
              uVar42 = uVar42 | uVar42 >> 8;
              uVar4 = (uVar42 | uVar42 >> 0x10) + 1;
              if (uVar4 < 0x40) {
                uVar4 = 0x40;
              }
              piVar8 = operator_new((ulong)uVar4 * 4);
              piVar7 = piVar8;
              if (piVar15 == (int *)0x0) {
                for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                  if (piVar7 != (int *)0x0) {
                    *piVar7 = -1;
                  }
                }
                iVar9 = 1;
              }
              else {
                for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
                  if (piVar7 != (int *)0x0) {
                    *piVar7 = -1;
                  }
                }
                if (piVar15 + uVar35 == piVar15) {
                  iVar9 = 1;
                }
                else {
                  iVar9 = 0;
                  piVar7 = piVar15;
                  do {
                    iVar16 = *piVar7;
                    if (1 < iVar16 + 2U) {
                      uVar42 = iVar16 * 0x25 & uVar4 - 1;
                      piVar21 = piVar8 + uVar42;
                      iVar10 = piVar8[uVar42];
                      if ((iVar16 != iVar10) && (iVar10 != -1)) {
                        iVar25 = 1;
                        piVar24 = (int *)0x0;
                        do {
                          if ((piVar24 == (int *)0x0) && (iVar10 == -2)) {
                            piVar24 = piVar21;
                          }
                          uVar42 = uVar42 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar42 = uVar42 & uVar4 - 1;
                          piVar21 = piVar8 + uVar42;
                          iVar10 = piVar8[uVar42];
                          if (iVar16 == iVar10) goto LAB_00a1ae18;
                        } while (iVar10 != -1);
                        if (piVar24 != (int *)0x0) {
                          piVar21 = piVar24;
                        }
                      }
LAB_00a1ae18:
                      *piVar21 = iVar16;
                      iVar9 = iVar9 + 1;
                    }
                    piVar7 = piVar7 + 1;
                  } while (piVar15 + uVar35 != piVar7);
                  iVar9 = iVar9 + 1;
                }
                operator_delete(piVar15);
              }
              uVar36 = uVar4 - 1 & uVar36;
              piVar7 = piVar8 + uVar36;
              iVar10 = piVar8[uVar36];
              uVar35 = uVar4;
              if (iVar23 == iVar10) goto LAB_00a1ad50;
              if (iVar10 != -1) {
                iVar16 = 1;
                piVar15 = (int *)0x0;
                do {
                  if ((piVar15 == (int *)0x0) && (iVar10 == -2)) {
                    piVar15 = piVar7;
                  }
                  uVar36 = uVar36 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar36 = uVar36 & uVar4 - 1;
                  piVar7 = piVar8 + uVar36;
                  iVar10 = piVar8[uVar36];
                  if (iVar23 == iVar10) goto LAB_00a1ad50;
                } while (iVar10 != -1);
                goto LAB_00a1b19c;
              }
              goto LAB_00a1ae7c;
            }
            iVar10 = *piVar7;
            piVar8 = piVar15;
            goto LAB_00a1a4e0;
          }
        }
        uVar4 = uVar35 * 2 - 1;
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar4 < 0x40) {
          uVar4 = 0x40;
        }
        piVar8 = operator_new((ulong)uVar4 * 4);
        piVar7 = piVar8;
        if (piVar15 == (int *)0x0) {
          for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
            if (piVar7 != (int *)0x0) {
              *piVar7 = -1;
            }
          }
          iVar9 = 1;
        }
        else {
          for (; piVar7 != piVar8 + uVar4; piVar7 = piVar7 + 1) {
            if (piVar7 != (int *)0x0) {
              *piVar7 = -1;
            }
          }
          if (piVar15 + uVar35 == piVar15) {
            iVar9 = 1;
          }
          else {
            iVar9 = 0;
            piVar7 = piVar15;
            do {
              iVar16 = *piVar7;
              if (1 < iVar16 + 2U) {
                uVar42 = iVar16 * 0x25 & uVar4 - 1;
                piVar21 = piVar8 + uVar42;
                iVar10 = piVar8[uVar42];
                piVar24 = piVar21;
                if ((iVar16 != iVar10) && (iVar10 != -1)) {
                  iVar25 = 1;
                  piVar26 = (int *)0x0;
                  do {
                    if ((piVar26 == (int *)0x0) && (iVar10 == -2)) {
                      piVar26 = piVar21;
                    }
                    uVar42 = uVar42 + iVar25;
                    iVar25 = iVar25 + 1;
                    uVar42 = uVar42 & uVar4 - 1;
                    piVar21 = piVar8 + uVar42;
                    iVar10 = piVar8[uVar42];
                    piVar24 = piVar21;
                    if (iVar16 == iVar10) goto LAB_00a1acf4;
                  } while (iVar10 != -1);
                  piVar24 = piVar26;
                  if (piVar26 == (int *)0x0) {
                    piVar24 = piVar21;
                  }
                }
LAB_00a1acf4:
                *piVar24 = iVar16;
                iVar9 = iVar9 + 1;
              }
              piVar7 = piVar7 + 1;
            } while (piVar15 + uVar35 != piVar7);
            iVar9 = iVar9 + 1;
          }
          operator_delete(piVar15);
        }
        uVar36 = uVar4 - 1 & uVar36;
        piVar7 = piVar8 + uVar36;
        iVar10 = piVar8[uVar36];
        uVar35 = uVar4;
        if (iVar23 == iVar10) {
LAB_00a1ad50:
          iVar16 = 0;
LAB_00a1a4e0:
          if (iVar10 != -1) {
            iVar16 = iVar16 + -1;
          }
          *piVar7 = iVar23;
        }
        else {
          if (iVar10 != -1) {
            iVar16 = 1;
            piVar15 = (int *)0x0;
            do {
              if ((piVar15 == (int *)0x0) && (iVar10 == -2)) {
                piVar15 = piVar7;
              }
              uVar36 = uVar36 + iVar16;
              iVar16 = iVar16 + 1;
              uVar36 = uVar36 & uVar4 - 1;
              piVar7 = piVar8 + uVar36;
              iVar10 = piVar8[uVar36];
              if (iVar23 == iVar10) goto LAB_00a1ad50;
            } while (iVar10 != -1);
LAB_00a1b19c:
            if (piVar15 != (int *)0x0) {
              iVar10 = *piVar15;
              iVar16 = 0;
              piVar7 = piVar15;
              goto LAB_00a1a4e0;
            }
          }
LAB_00a1ae7c:
          iVar16 = 0;
          *piVar7 = iVar23;
        }
        piVar15 = piVar8;
      }
LAB_00a1a4fc:
      if (((uint)*puVar39 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar39 + 0x36) >> 3 & 1) != 0) {
          puVar39 = (undefined8 *)puVar39[1];
        }
      }
      puVar39 = (undefined8 *)puVar39[1];
    } while (puVar31 != puVar39);
  }
  uVar36 = *(uint *)(*(long *)(param_1 + 0xd8) + 0x20);
  if (uVar36 != 0) {
    uVar4 = 0;
    uVar6 = (ulong)(uVar2 >> 6) & 1;
    uVar42 = uVar2 >> 7;
    do {
      while (uVar3 = uVar4 | 0x80000000, uVar37 != 0) {
        uVar5 = uVar3 * 0x25 & uVar37 - 1;
        if (uVar3 != local_60[uVar5]) {
          if (local_60[uVar5] != 0xffffffff) {
            iVar9 = 1;
            do {
              uVar5 = uVar5 + iVar9;
              iVar9 = iVar9 + 1;
              uVar5 = uVar5 & uVar37 - 1;
              if (uVar3 == local_60[uVar5]) goto LAB_00a19e44;
            } while (local_60[uVar5] != 0xffffffff);
          }
          break;
        }
LAB_00a19e44:
        uVar4 = uVar4 + 1;
        if (uVar4 == uVar36) goto LAB_00a1a0e0;
      }
      uVar22 = *(uint *)(param_1 + 0x78);
      uVar5 = (uVar4 & 0x7fffffff) + 1;
      if (uVar5 <= uVar22) {
LAB_00a19e78:
        p_Var30 = (_List_node_base *)
                  (*(long *)(param_1 + 0x70) + ((ulong)uVar4 & 0x7fffffff) * 0x30);
        if (uVar35 != 0) goto LAB_00a19e90;
LAB_00a19f98:
        p_Var12 = *(_List_node_base **)p_Var30;
        uVar3 = *(uint *)(param_4 + 0x30);
        if (p_Var12 != p_Var30) {
          p_Var18 = *(_List_node_base **)(p_Var30 + 0x10);
          uVar5 = uVar3 >> 7;
          if (p_Var30 == p_Var18) {
            p_Var18 = *(_List_node_base **)(p_Var30 + 8);
            *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
            uVar22 = *(uint *)(p_Var18 + 0x10);
            if (uVar5 != uVar22) goto LAB_00a19fcc;
            if (p_Var30 != p_Var18) goto LAB_00a1a010;
          }
          else {
            uVar22 = *(uint *)(p_Var18 + 0x10);
            if (uVar5 == uVar22) {
LAB_00a1a010:
              if ((1L << (uVar3 & 0x3f) & *(ulong *)(p_Var18 + ((ulong)(uVar3 >> 6) & 1) * 8 + 0x18)
                  ) != 0) {
                p_Var29 = *(_List_node_base **)(p_Var30 + 0x10);
                p_Var18 = p_Var30;
                if (p_Var30 != p_Var29) goto LAB_00a19ec4;
LAB_00a1a03c:
                this = *(_List_node_base **)(p_Var18 + 8);
                *(_List_node_base **)(p_Var18 + 0x10) = this;
                uVar3 = *(uint *)(this + 0x10);
                if (uVar42 == uVar3) {
                  p_Var30 = p_Var29;
                  if (this != p_Var18) goto LAB_00a1a0b8;
                }
                else if (uVar42 < uVar3) {
LAB_00a19ed8:
                  p_Var30 = this;
                  if (this == p_Var12) goto LAB_00a1a070;
                  do {
                    p_Var30 = *(_List_node_base **)(p_Var30 + 8);
                    if (p_Var12 == p_Var30) goto LAB_00a1a070;
                  } while (uVar42 < *(uint *)(p_Var30 + 0x10));
                  *(_List_node_base **)(p_Var18 + 0x10) = p_Var30;
                  if (p_Var18 != p_Var30) goto LAB_00a1a074;
                }
                else {
                  p_Var30 = this;
                  if (this != p_Var18) goto joined_r0x00a1a06c;
LAB_00a1a554:
                  *(_List_node_base **)(p_Var18 + 0x10) = p_Var29;
                  p_Var30 = p_Var29;
                }
LAB_00a1a08c:
                this = operator_new(0x28);
                goto LAB_00a1a0a0;
              }
            }
            else {
LAB_00a19fcc:
              if (uVar5 < uVar22) {
                if (p_Var12 != p_Var18) {
                  do {
                    p_Var18 = *(_List_node_base **)(p_Var18 + 8);
                    if (p_Var12 == p_Var18) goto LAB_00a19ffc;
                  } while (uVar5 < *(uint *)(p_Var18 + 0x10));
                }
                *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
                if (p_Var30 != p_Var18) goto LAB_00a1a000;
              }
              else if (p_Var18 == p_Var30) {
LAB_00a1a55c:
                *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
              }
              else {
                while (uVar22 < uVar5) {
                  p_Var18 = *(_List_node_base **)p_Var18;
                  if (p_Var30 == p_Var18) goto LAB_00a1a55c;
                  uVar22 = *(uint *)(p_Var18 + 0x10);
                }
LAB_00a19ffc:
                *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
LAB_00a1a000:
                if (uVar5 == *(uint *)(p_Var18 + 0x10)) goto LAB_00a1a010;
              }
            }
          }
        }
        goto LAB_00a19e44;
      }
      uVar28 = (ulong)uVar5;
      uVar17 = (ulong)uVar22;
      if (uVar28 < uVar17) {
        lVar13 = *(long *)(param_1 + 0x70);
        puVar31 = (undefined8 *)(lVar13 + (ulong)uVar22 * 0x30);
        puVar39 = (undefined8 *)(lVar13 + (ulong)uVar5 * 0x30);
        if (puVar39 != puVar31) {
          do {
            puVar32 = puVar31 + -6;
            if ((void *)puVar31[-3] != (void *)0x0) {
              operator_delete((void *)puVar31[-3]);
            }
            puVar31 = (void *)*puVar32;
            while (puVar31 != puVar32) {
              puVar40 = (undefined8 *)*puVar31;
              operator_delete(puVar31);
              puVar31 = puVar40;
            }
            puVar31 = puVar32;
          } while (puVar39 != puVar32);
LAB_00a19f78:
          lVar13 = *(long *)(param_1 + 0x70);
        }
      }
      else {
        if (uVar28 == uVar17) goto LAB_00a19e78;
        if (*(uint *)(param_1 + 0x7c) < uVar28) {
          FUN_00a18488(param_1 + 0x70);
          uVar17 = (ulong)*(uint *)(param_1 + 0x78);
        }
        lVar13 = *(long *)(param_1 + 0x70);
        p_Var30 = (_List_node_base *)(lVar13 + uVar17 * 0x30);
        p_Var12 = (_List_node_base *)(lVar13 + (ulong)uVar5 * 0x30);
        if (p_Var30 != p_Var12) {
          do {
            if (p_Var30 != (_List_node_base *)0x0) {
              *(_List_node_base **)p_Var30 = p_Var30;
              *(_List_node_base **)(p_Var30 + 8) = p_Var30;
              plVar41 = *(long **)(param_1 + 0x80);
              if (plVar41 == (long *)(param_1 + 0x80)) {
                p_Var18 = p_Var30;
              }
              else {
                do {
                  p_Var18 = operator_new(0x28);
                  *(undefined8 *)p_Var18 = 0;
                  *(undefined8 *)(p_Var18 + 8) = 0;
                  lVar13 = plVar41[3];
                  *(long *)(p_Var18 + 0x10) = plVar41[2];
                  *(long *)(p_Var18 + 0x18) = lVar13;
                  *(long *)(p_Var18 + 0x20) = plVar41[4];
                  std::__detail::_List_node_base::_M_hook(p_Var18,p_Var30);
                  plVar41 = (long *)*plVar41;
                } while ((long *)(param_1 + 0x80) != plVar41);
                p_Var18 = *(_List_node_base **)p_Var30;
              }
              *(_List_node_base **)(p_Var30 + 0x10) = p_Var18;
              pvVar20 = (void *)0x0;
              lVar13 = *(long *)(param_1 + 0xa0);
              lVar14 = *(long *)(param_1 + 0x98);
              *(undefined8 *)(p_Var30 + 0x18) = 0;
              uVar28 = lVar13 - lVar14;
              *(undefined8 *)(p_Var30 + 0x20) = 0;
              *(undefined8 *)(p_Var30 + 0x28) = 0;
              if ((long)uVar28 >> 3 != 0) {
                if (0x1fffffffffffffff < (ulong)((long)uVar28 >> 3)) {
LAB_00a1b274:
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar20 = operator_new(uVar28);
              }
              *(void **)(p_Var30 + 0x18) = pvVar20;
              *(void **)(p_Var30 + 0x20) = pvVar20;
              *(ulong *)(p_Var30 + 0x28) = (long)pvVar20 + uVar28;
              sVar19 = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
              if ((long)sVar19 >> 3 != 0) {
                pvVar20 = memmove(pvVar20,*(void **)(param_1 + 0x98),sVar19);
              }
              *(size_t *)(p_Var30 + 0x20) = (long)pvVar20 + sVar19;
            }
            p_Var30 = p_Var30 + 0x30;
          } while (p_Var12 != p_Var30);
          goto LAB_00a19f78;
        }
      }
      *(uint *)(param_1 + 0x78) = uVar5;
      p_Var30 = (_List_node_base *)(lVar13 + ((ulong)uVar4 & 0x7fffffff) * 0x30);
      if (uVar35 == 0) goto LAB_00a19f98;
LAB_00a19e90:
      uVar5 = uVar3 * 0x25 & uVar35 - 1;
      if (uVar3 != piVar15[uVar5]) {
        if (piVar15[uVar5] != 0xffffffff) {
          iVar9 = 1;
          do {
            uVar5 = uVar5 + iVar9;
            iVar9 = iVar9 + 1;
            uVar5 = uVar5 & uVar35 - 1;
            if (uVar3 == piVar15[uVar5]) goto LAB_00a19eac;
          } while (piVar15[uVar5] != 0xffffffff);
        }
        goto LAB_00a19f98;
      }
LAB_00a19eac:
      p_Var12 = *(_List_node_base **)p_Var30;
      p_Var18 = p_Var30;
      if (p_Var30 == p_Var12) {
        this = operator_new(0x28);
LAB_00a1a0a0:
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        *(uint *)(this + 0x10) = uVar42;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        std::__detail::_List_node_base::_M_hook(this,p_Var30);
      }
      else {
        p_Var29 = *(_List_node_base **)(p_Var30 + 0x10);
        if (p_Var30 == p_Var29) goto LAB_00a1a03c;
LAB_00a19ec4:
        uVar3 = *(uint *)(p_Var29 + 0x10);
        p_Var30 = p_Var29;
        if (uVar42 != uVar3) {
          this = p_Var29;
          if (uVar42 < uVar3) goto LAB_00a19ed8;
joined_r0x00a1a06c:
          while (uVar3 < uVar42) {
            p_Var29 = *(_List_node_base **)p_Var30;
            if (p_Var18 == p_Var29) goto LAB_00a1a554;
            p_Var30 = p_Var29;
            uVar3 = *(uint *)(p_Var29 + 0x10);
          }
LAB_00a1a070:
          *(_List_node_base **)(p_Var18 + 0x10) = p_Var30;
LAB_00a1a074:
          if (uVar42 != *(uint *)(p_Var30 + 0x10)) {
            if (*(uint *)(p_Var30 + 0x10) < uVar42) {
              p_Var30 = *(_List_node_base **)p_Var30;
            }
            goto LAB_00a1a08c;
          }
        }
        this = p_Var30;
      }
LAB_00a1a0b8:
      uVar4 = uVar4 + 1;
      *(_List_node_base **)(p_Var18 + 0x10) = this;
      *(ulong *)(this + uVar6 * 8 + 0x18) =
           *(ulong *)(this + uVar6 * 8 + 0x18) | 1L << (uVar2 & 0x3f);
    } while (uVar4 != uVar36);
  }
LAB_00a1a0e0:
  operator_delete(piVar15);
  operator_delete(local_60);
  return;
}

