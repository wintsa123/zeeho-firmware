// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: FUN_00a0e7f8
// address: 0xa0e7f8
// body: available
// range: 0xa0e7f8-0xa0f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a0e7f8(long param_1,ulong *param_2,long param_3,long param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  size_t __size;
  int *piVar4;
  long lVar5;
  code *pcVar6;
  void *__s;
  ulong uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  ulong *puVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  long *plVar25;
  undefined8 uVar26;
  long lVar27;
  long *plVar28;
  uint local_34;
  int *local_30;
  int local_28;
  int local_24;
  uint local_20;
  uint *local_18;
  uint *local_10;
  uint *local_8;
  
  lVar27 = *(long *)(param_1 + 0x38);
  uVar12 = (int)(*(long *)(lVar27 + 0x68) - *(long *)(lVar27 + 0x60) >> 3) + 0x3fU >> 6;
  __size = (ulong)uVar12 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar12 != 0) {
    memset(__s,0,__size);
  }
  puVar1 = param_2 + param_3;
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    uVar7 = *param_2 & 0xfffffffffffffff8;
    if ((uVar7 == 0) || (*(long *)(uVar7 + 0x10) == 0)) {
      uVar12 = *(uint *)(param_4 + 0x1a0);
      uVar15 = (uint)(*param_2 >> 1) & 3;
      puVar19 = *(ulong **)(param_4 + 0x198);
      puVar2 = puVar19 + (ulong)uVar12 * 2;
      for (lVar11 = (long)((ulong)uVar12 * 0x10) >> 4; 0 < lVar11; lVar11 = (lVar11 - lVar5) + -1) {
        uVar10 = *(uint *)((puVar19[(lVar11 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                 (uint)(puVar19[(lVar11 >> 1) * 2] >> 1) & 3;
        lVar13 = lVar11 >> 1;
        while (lVar5 = lVar13, (uVar15 | *(uint *)(uVar7 + 0x18)) <= uVar10) {
          if (lVar5 == 0) goto LAB_00a0e948;
          lVar13 = lVar5 >> 1;
          lVar11 = lVar5;
          uVar10 = *(uint *)((puVar19[(lVar5 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar19[(lVar5 >> 1) * 2] >> 1) & 3;
        }
        puVar19 = puVar19 + lVar5 * 2 + 2;
      }
LAB_00a0e948:
      if (puVar2 == puVar19) {
        if (uVar12 != 0) {
          puVar19 = puVar19 + -2;
        }
      }
      else if ((*(uint *)(uVar7 + 0x18) | uVar15) <
               (*(uint *)((*puVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar19 >> 1) & 3)) {
        puVar19 = puVar19 + -2;
      }
      uVar7 = puVar19[1];
    }
    else {
      uVar7 = *(ulong *)(*(long *)(uVar7 + 0x10) + 0x20);
    }
    uVar12 = *(uint *)(uVar7 + 0x30) >> 6;
    *(ulong *)((long)__s + (ulong)uVar12 * 8) =
         *(ulong *)((long)__s + (ulong)uVar12 * 8) | 1L << (*(uint *)(uVar7 + 0x30) & 0x3f);
  }
  local_34 = *(uint *)(param_1 + 0x30);
  local_30 = (int *)0x0;
  local_20 = 0x40;
  local_28 = 0;
  local_24 = 0;
  local_18 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_8 = (uint *)0x0;
  local_30 = operator_new(0x100);
  local_24 = 0;
  for (piVar9 = local_30; piVar9 != local_30 + local_20; piVar9 = piVar9 + 1) {
    if (piVar9 != (int *)0x0) {
      *piVar9 = -1;
    }
  }
  if (local_20 == 0) {
    local_28 = 1;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xa0f094);
    (*pcVar6)();
  }
  uVar12 = local_20 - 1 & local_34 * 0x25;
  puVar8 = (uint *)(local_30 + uVar12);
  uVar15 = local_30[uVar12];
  if ((local_34 == uVar15) || (uVar15 == 0xffffffff)) {
LAB_00a0ea24:
    puVar21 = puVar8;
  }
  else {
    iVar16 = 1;
    puVar21 = (uint *)0x0;
    do {
      if ((puVar21 == (uint *)0x0) && (uVar15 == 0xfffffffe)) {
        puVar21 = puVar8;
      }
      uVar12 = uVar12 + iVar16;
      iVar16 = iVar16 + 1;
      uVar12 = uVar12 & local_20 - 1;
      puVar8 = (uint *)(local_30 + uVar12);
      uVar15 = local_30[uVar12];
      if (local_34 == uVar15) goto LAB_00a0ea24;
    } while (uVar15 != 0xffffffff);
    if (puVar21 == (uint *)0x0) goto LAB_00a0ea24;
  }
  local_28 = 1;
  if (*puVar21 != 0xffffffff) {
    local_24 = -1;
  }
  *puVar21 = local_34;
  if (local_10 == local_8) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,&local_34);
  }
  else {
    if (local_10 != (uint *)0x0) {
      *local_10 = local_34;
    }
    local_10 = local_10 + 1;
  }
  lVar11 = (long)local_10 - (long)local_18;
  puVar8 = local_18;
  if (lVar11 >> 2 == 0) {
LAB_00a0ef7c:
    uVar26 = 0;
joined_r0x00a0ef80:
    if (puVar8 == (uint *)0x0) goto LAB_00a0ec64;
  }
  else {
    uVar12 = *local_18;
    if ((*(ulong *)((long)__s + (ulong)(uVar12 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0) {
      uVar15 = 0;
      do {
        lVar13 = *(long *)(*(long *)(lVar27 + 0x60) + (ulong)uVar12 * 8);
        plVar25 = *(long **)(lVar13 + 0x40);
        plVar28 = *(long **)(lVar13 + 0x48);
        if (plVar25 != plVar28) {
          do {
            uVar12 = local_20;
            piVar9 = local_30;
            local_34 = *(uint *)(*plVar25 + 0x30);
            if (local_20 == 0) {
LAB_00a0eb0c:
              uVar10 = local_20 * 2 - 1;
              uVar10 = uVar10 | uVar10 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              local_20 = (uVar10 | uVar10 >> 0x10) + 1;
              if (local_20 < 0x40) {
                local_20 = 0x40;
              }
              local_30 = operator_new((ulong)local_20 << 2);
              if (piVar9 == (int *)0x0) {
                local_28 = 0;
                local_24 = 0;
                piVar9 = local_30;
                if (local_30 != local_30 + local_20) {
                  do {
                    if (piVar9 != (int *)0x0) {
                      *piVar9 = -1;
                    }
                    piVar9 = piVar9 + 1;
                  } while (local_30 + local_20 != piVar9);
                  goto LAB_00a0edf4;
                }
                iVar16 = 1;
              }
              else {
                local_28 = 0;
                local_24 = 0;
                for (piVar17 = local_30; piVar4 = piVar9, piVar17 != local_30 + local_20;
                    piVar17 = piVar17 + 1) {
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = -1;
                  }
                }
                for (; piVar4 != piVar9 + uVar12; piVar4 = piVar4 + 1) {
                  iVar16 = *piVar4;
                  if (1 < iVar16 + 2U) {
                    if (local_20 == 0) goto LAB_00a0ebe0;
                    uVar10 = iVar16 * 0x25 & local_20 - 1;
                    piVar17 = local_30 + uVar10;
                    iVar18 = local_30[uVar10];
                    if ((iVar16 != iVar18) && (iVar18 != -1)) {
                      iVar24 = 1;
                      piVar22 = (int *)0x0;
                      do {
                        if ((piVar22 == (int *)0x0) && (iVar18 == -2)) {
                          piVar22 = piVar17;
                        }
                        uVar10 = uVar10 + iVar24;
                        iVar24 = iVar24 + 1;
                        uVar10 = uVar10 & local_20 - 1;
                        piVar17 = local_30 + uVar10;
                        iVar18 = local_30[uVar10];
                        if (iVar16 == iVar18) goto LAB_00a0eba8;
                      } while (iVar18 != -1);
                      if (piVar22 != (int *)0x0) {
                        piVar17 = piVar22;
                      }
                    }
LAB_00a0eba8:
                    *piVar17 = iVar16;
                    local_28 = local_28 + 1;
                  }
                }
                operator_delete(piVar9);
LAB_00a0edf4:
                iVar16 = local_28 + 1;
              }
              if (local_20 == 0) {
LAB_00a0ee74:
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xa0ee84);
                local_28 = iVar16;
                (*pcVar6)();
              }
              uVar12 = local_20 - 1 & local_34 * 0x25;
              puVar8 = (uint *)(local_30 + uVar12);
              uVar10 = local_30[uVar12];
              if ((local_34 != uVar10) && (uVar10 != 0xffffffff)) {
                iVar18 = 1;
                puVar21 = (uint *)0x0;
                do {
                  if ((puVar21 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                    puVar21 = puVar8;
                  }
                  uVar12 = uVar12 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar12 = uVar12 & local_20 - 1;
                  puVar8 = (uint *)(local_30 + uVar12);
                  uVar10 = local_30[uVar12];
                  if (local_34 == uVar10) goto LAB_00a0eccc;
                } while (uVar10 != 0xffffffff);
LAB_00a0ee68:
                if (puVar21 != (uint *)0x0) {
                  puVar8 = puVar21;
                }
              }
LAB_00a0eccc:
              if (*puVar8 != 0xffffffff) {
                local_24 = local_24 + -1;
              }
              *puVar8 = local_34;
              local_28 = iVar16;
              if (local_10 == local_8) {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::
                _M_emplace_back_aux<unsigned_int_const&>
                          ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,&local_34)
                ;
              }
              else {
                if (local_10 != (uint *)0x0) {
                  *local_10 = local_34;
                }
                local_10 = local_10 + 1;
              }
            }
            else {
              uVar3 = local_20 - 1;
              uVar10 = local_34 * 0x25 & uVar3;
              puVar8 = (uint *)(local_30 + uVar10);
              uVar14 = local_30[uVar10];
              if (local_34 != uVar14) {
                if (uVar14 != 0xffffffff) {
                  iVar16 = 1;
                  puVar20 = (uint *)0x0;
                  puVar21 = puVar8;
                  do {
                    if ((puVar20 == (uint *)0x0) && (uVar14 == 0xfffffffe)) {
                      puVar20 = puVar21;
                    }
                    uVar10 = uVar10 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar10 = uVar10 & uVar3;
                    puVar21 = (uint *)(local_30 + uVar10);
                    uVar14 = local_30[uVar10];
                    if (local_34 == uVar14) goto LAB_00a0eae8;
                  } while (uVar14 != 0xffffffff);
                  puVar8 = puVar20;
                  if (puVar20 == (uint *)0x0) {
                    puVar8 = puVar21;
                  }
                }
                iVar16 = local_28 + 1;
                if (local_20 * 3 <= (uint)(iVar16 * 4)) goto LAB_00a0eb0c;
                if ((local_20 - local_24) - iVar16 <= local_20 >> 3) {
                  uVar3 = uVar3 | uVar3 >> 1;
                  uVar3 = uVar3 | uVar3 >> 2;
                  uVar3 = uVar3 | uVar3 >> 4;
                  uVar3 = uVar3 | uVar3 >> 8;
                  local_20 = (uVar3 | uVar3 >> 0x10) + 1;
                  if (local_20 < 0x40) {
                    local_20 = 0x40;
                  }
                  local_30 = operator_new((ulong)local_20 << 2);
                  if (piVar9 == (int *)0x0) {
                    local_28 = 0;
                    local_24 = 0;
                    piVar9 = local_30;
                    if (local_30 != local_30 + local_20) {
                      do {
                        if (piVar9 != (int *)0x0) {
                          *piVar9 = -1;
                        }
                        piVar9 = piVar9 + 1;
                      } while (local_30 + local_20 != piVar9);
                      goto LAB_00a0ee9c;
                    }
                    iVar16 = 1;
                  }
                  else {
                    local_28 = 0;
                    local_24 = 0;
                    for (piVar17 = local_30; piVar4 = piVar9, piVar17 != local_30 + local_20;
                        piVar17 = piVar17 + 1) {
                      if (piVar17 != (int *)0x0) {
                        *piVar17 = -1;
                      }
                    }
                    for (; piVar4 != piVar9 + uVar12; piVar4 = piVar4 + 1) {
                      iVar16 = *piVar4;
                      if (1 < iVar16 + 2U) {
                        if (local_20 == 0) {
LAB_00a0ebe0:
                          local_24 = 0;
                          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                          pcVar6 = (code *)SoftwareBreakpoint(1000,0xa0ebec);
                          (*pcVar6)();
                        }
                        uVar10 = iVar16 * 0x25 & local_20 - 1;
                        piVar17 = local_30 + uVar10;
                        iVar18 = local_30[uVar10];
                        piVar22 = piVar17;
                        if ((iVar16 != iVar18) && (iVar18 != -1)) {
                          iVar24 = 1;
                          piVar23 = (int *)0x0;
                          do {
                            if ((piVar23 == (int *)0x0) && (iVar18 == -2)) {
                              piVar23 = piVar17;
                            }
                            uVar10 = uVar10 + iVar24;
                            iVar24 = iVar24 + 1;
                            uVar10 = uVar10 & local_20 - 1;
                            piVar17 = local_30 + uVar10;
                            iVar18 = local_30[uVar10];
                            piVar22 = piVar17;
                            if (iVar16 == iVar18) goto LAB_00a0edb0;
                          } while (iVar18 != -1);
                          piVar22 = piVar23;
                          if (piVar23 == (int *)0x0) {
                            piVar22 = piVar17;
                          }
                        }
LAB_00a0edb0:
                        *piVar22 = iVar16;
                        local_28 = local_28 + 1;
                      }
                    }
                    operator_delete(piVar9);
LAB_00a0ee9c:
                    iVar16 = local_28 + 1;
                  }
                  if (local_20 == 0) goto LAB_00a0ee74;
                  uVar12 = local_20 - 1 & local_34 * 0x25;
                  puVar8 = (uint *)(local_30 + uVar12);
                  uVar10 = local_30[uVar12];
                  if ((local_34 == uVar10) || (uVar10 == 0xffffffff)) goto LAB_00a0eccc;
                  iVar18 = 1;
                  puVar21 = (uint *)0x0;
                  do {
                    if ((puVar21 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                      puVar21 = puVar8;
                    }
                    uVar12 = uVar12 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar12 = uVar12 & local_20 - 1;
                    puVar8 = (uint *)(local_30 + uVar12);
                    uVar10 = local_30[uVar12];
                    if (local_34 == uVar10) goto LAB_00a0eccc;
                  } while (uVar10 != 0xffffffff);
                  goto LAB_00a0ee68;
                }
                goto LAB_00a0eccc;
              }
            }
LAB_00a0eae8:
            plVar25 = plVar25 + 1;
          } while (plVar28 != plVar25);
          lVar11 = (long)local_10 - (long)local_18;
          puVar8 = local_18;
        }
        uVar15 = uVar15 + 1;
        if (lVar11 >> 2 == (ulong)uVar15) goto LAB_00a0ef7c;
        uVar12 = puVar8[uVar15];
      } while ((*(ulong *)((long)__s + (ulong)(uVar12 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0);
      uVar26 = 1;
      goto joined_r0x00a0ef80;
    }
    uVar26 = 1;
  }
  operator_delete(puVar8);
LAB_00a0ec64:
  operator_delete(local_30);
  free(__s);
  return uVar26;
}

