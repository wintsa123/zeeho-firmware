// 功能：功能未能确认；可见对 _M_fill_insert、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_005ef424
// address: 0x5ef424
// body: available
// range: 0x5ef424-0x5efd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5efd00 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ef424(long param_1,long *param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  int iVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined2 *puVar15;
  void *pvVar16;
  undefined2 *puVar17;
  void *pvVar18;
  undefined2 *puVar19;
  undefined2 *local_108;
  ulong local_100;
  undefined2 *local_f8;
  void *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0 [24];
  
  *(long **)(param_1 + 0x18) = param_2;
  uVar5 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 2;
  local_d0 = (undefined8 *)((ulong)local_d0 & 0xffffffff00000000);
  lVar7 = param_2[1] - *param_2 >> 3;
  uVar4 = lVar7 * 0x14c1bacf914c1bad;
  if (uVar5 < uVar4) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x60),
               *(long *)(param_1 + 0x68),uVar4 - uVar5,&local_d0);
  }
  else if (uVar4 < uVar5) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60) + lVar7 * 0x5306eb3e45306eb4;
  }
  puVar13 = local_c0;
  local_c8._0_4_ = 0;
  local_c8._4_4_ = 8;
  local_d8 = 0;
  lVar7 = *(long *)(*(long *)(param_1 + 0x10) + 0x30);
  lVar14 = *(long *)(*(long *)(param_1 + 0x10) + 0x38);
  local_e8 = (void *)0x0;
  local_e0 = 0;
  local_dc = 0;
  local_d0 = puVar13;
  if (lVar7 == lVar14) {
    puVar9 = puVar13;
  }
  else {
    uVar3 = 0;
    do {
      while ((*(long *)(lVar7 + 8) != 0 &&
             ((sVar1 = **(short **)(*(long *)(lVar7 + 8) + 0x18), sVar1 == 0x172 ||
              ((*(char *)(param_1 + 0xf8) != '\0' && ((sVar1 == 0x5b6 || (sVar1 == 0x504))))))))) {
        if (local_c8._4_4_ <= uVar3) {
          FUN_00ffe354((array *)&local_d0,puVar13,0,8);
          uVar3 = (uint)local_c8;
        }
        lVar8 = lVar7 + 0x128;
        local_d0[uVar3] = lVar7;
        local_c8._0_4_ = (uint)local_c8 + 1;
        lVar7 = lVar8;
        uVar3 = (uint)local_c8;
        if (lVar14 == lVar8) goto LAB_005ef544;
      }
      lVar7 = lVar7 + 0x128;
    } while (lVar14 != lVar7);
LAB_005ef544:
    puVar9 = local_d0;
    puVar13 = local_d0 + uVar3;
    lVar7 = (long)((ulong)uVar3 * 8) >> 3;
    while( true ) {
      if (lVar7 == 0) break;
      pvVar16 = operator_new(lVar7 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar16 != (void *)0x0) {
        FUN_005ef360(puVar9,puVar13,pvVar16,lVar7,&local_e8);
        goto LAB_005ef598;
      }
      lVar7 = lVar7 >> 1;
    }
  }
  pvVar16 = (void *)0x0;
  FUN_005eecf0(puVar9,puVar13,&local_e8);
LAB_005ef598:
  operator_delete(pvVar16,(nothrow_t *)&std::nothrow);
  puVar13 = local_d0 + (uint)local_c8;
  if (local_d0 != puVar13) {
    puVar9 = local_d0;
    iVar11 = 1;
    do {
      puVar10 = puVar9 + 1;
      FUN_005e893c(param_1 + 0xe0,*puVar9,iVar11);
      puVar9 = puVar10;
      iVar11 = iVar11 + 1;
    } while (puVar10 != puVar13);
  }
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  operator_delete(local_e8);
  FUN_005e6e68(param_1);
  puVar15 = *(undefined2 **)(param_1 + 0x50);
  puVar12 = *(undefined2 **)(param_1 + 0x48);
  for (puVar17 = puVar12; puVar17 != puVar15; puVar17 = puVar17 + 0x6c) {
    if (*(undefined2 **)(puVar17 + 4) != puVar17 + 0xc) {
      free(*(undefined2 **)(puVar17 + 4));
    }
  }
  plVar6 = *(long **)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x50) = puVar12;
  lVar7 = *plVar6;
  lVar14 = plVar6[1] - lVar7 >> 3;
  uVar4 = lVar14 * 0x14c1bacf914c1bad;
  if (0x12f684bda12f684 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar17 = *(undefined2 **)(param_1 + 0x48);
  if ((ulong)((*(long *)(param_1 + 0x58) - (long)puVar17 >> 3) * -0x7b425ed097b425ed) < uVar4) {
    lVar7 = (long)puVar12 - (long)puVar17;
    if (uVar4 == 0) {
      puVar15 = (undefined2 *)0x0;
      uVar4 = 0;
      puVar19 = puVar15;
    }
    else {
      uVar4 = lVar14 * -0x7c8a60dd67c8a608;
      puVar15 = operator_new(uVar4);
      puVar19 = puVar15;
    }
    for (; puVar12 != puVar17; puVar17 = puVar17 + 0x6c) {
      if (puVar15 != (undefined2 *)0x0) {
        *puVar15 = *puVar17;
        *(undefined4 *)(puVar15 + 8) = 0;
        *(undefined4 *)(puVar15 + 10) = 4;
        *(undefined2 **)(puVar15 + 4) = puVar15 + 0xc;
        if (*(int *)(puVar17 + 8) != 0) {
          FUN_005ec814(puVar15 + 4,puVar17 + 4);
        }
      }
      puVar15 = puVar15 + 0x6c;
    }
    pvVar16 = *(void **)(param_1 + 0x48);
    pvVar18 = *(void **)(param_1 + 0x50);
    if (pvVar16 != pvVar18) {
      do {
        if (*(void **)((long)pvVar16 + 8) != (void *)((long)pvVar16 + 0x18)) {
          free(*(void **)((long)pvVar16 + 8));
        }
        pvVar16 = (void *)((long)pvVar16 + 0xd8);
      } while (pvVar18 != pvVar16);
      pvVar18 = *(void **)(param_1 + 0x48);
    }
    if (pvVar18 != (void *)0x0) {
      operator_delete(pvVar18);
    }
    *(undefined2 **)(param_1 + 0x48) = puVar19;
    *(long *)(param_1 + 0x50) = (long)puVar19 + lVar7;
    *(ulong *)(param_1 + 0x58) = (long)puVar19 + uVar4;
    plVar6 = *(long **)(param_1 + 0x18);
    lVar7 = *plVar6;
    uVar4 = (plVar6[1] - lVar7 >> 3) * 0x14c1bacf914c1bad;
  }
  if ((int)uVar4 != 0) {
    lVar14 = 0;
    puVar13 = (undefined8 *)(param_1 + 0x48);
    do {
      lVar7 = lVar7 + lVar14;
      if ((*(byte *)(*(long *)(lVar7 + 8) + 0x12) & 7) == 0) {
        puVar17 = *(undefined2 **)(param_1 + 0x50);
        if (puVar17 == *(undefined2 **)(param_1 + 0x58)) {
          puVar12 = *(undefined2 **)(param_1 + 0x48);
          lVar8 = (long)puVar17 - (long)puVar12;
          lVar7 = lVar8 >> 3;
          if (lVar7 * -0x7b425ed097b425ed == 0) {
            local_100 = 0xd8;
LAB_005efb38:
            local_108 = operator_new(local_100);
            puVar12 = *(undefined2 **)(param_1 + 0x48);
            puVar15 = local_108 + 0x6c;
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            lVar8 = (long)puVar17 - (long)puVar12;
          }
          else {
            uVar5 = lVar7 * 0x97b425ed097b426;
            local_100 = 0xffffffffffffff60;
            if (((uVar5 < (ulong)(lVar7 * -0x7b425ed097b425ed)) || (0x12f684bda12f684 < uVar5)) ||
               (local_100 = lVar7 * 0x10, uVar5 != 0)) goto LAB_005efb38;
            local_108 = (undefined2 *)0x0;
            puVar15 = (undefined2 *)0xd8;
          }
          lVar7 = (long)local_108 + lVar8;
          if (lVar7 != 0) {
            *(undefined1 *)((long)local_108 + lVar8) = 0x70;
            *(undefined1 *)(lVar7 + 1) = 0;
            *(undefined4 *)(lVar7 + 0x10) = 0;
            *(long *)(lVar7 + 8) = lVar7 + 0x18;
            *(undefined4 *)(lVar7 + 0x14) = 4;
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            puVar12 = (undefined2 *)*puVar13;
          }
          if (puVar12 != puVar17) {
            puVar19 = local_108;
            do {
              puVar15 = puVar19;
              if (puVar15 != (undefined2 *)0x0) {
                *puVar15 = *puVar12;
                *(undefined4 *)(puVar15 + 8) = 0;
                *(undefined4 *)(puVar15 + 10) = 4;
                *(undefined2 **)(puVar15 + 4) = puVar15 + 0xc;
                if (*(int *)(puVar12 + 8) != 0) {
                  FUN_005ec814(puVar15 + 4,puVar12 + 4);
                }
              }
              puVar12 = puVar12 + 0x6c;
              puVar19 = puVar15 + 0x6c;
            } while (puVar12 != puVar17);
            puVar12 = (undefined2 *)*puVar13;
            puVar15 = puVar15 + 0xd8;
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            if (puVar12 != puVar17) {
              do {
                if (*(undefined2 **)(puVar12 + 4) != puVar12 + 0xc) {
                  free(*(undefined2 **)(puVar12 + 4));
                }
                puVar12 = puVar12 + 0x6c;
              } while (puVar17 != puVar12);
              puVar17 = (undefined2 *)*puVar13;
            }
          }
          if (puVar17 != (undefined2 *)0x0) {
            operator_delete(puVar17);
          }
          *(undefined2 **)(param_1 + 0x50) = puVar15;
          *puVar13 = local_108;
          *(ulong *)(param_1 + 0x58) = (long)local_108 + local_100;
          plVar6 = *(long **)(param_1 + 0x18);
        }
        else {
          lVar7 = 0;
          if (puVar17 != (undefined2 *)0x0) {
            *(undefined1 *)((long)puVar17 + 1) = 0;
            *(undefined2 **)(puVar17 + 4) = puVar17 + 0xc;
            *(undefined1 *)puVar17 = 0x70;
            *(undefined4 *)(puVar17 + 8) = 0;
            *(undefined4 *)(puVar17 + 10) = 4;
            lVar7 = *(long *)(param_1 + 0x50);
            plVar6 = *(long **)(param_1 + 0x18);
          }
          *(long *)(param_1 + 0x50) = lVar7 + 0xd8;
        }
      }
      else {
        uVar2 = FUN_005dfe88(lVar7);
        local_c8._0_4_ = 0;
        local_c8._4_4_ = 4;
        local_d0 = local_c0;
        FUN_006c33d0(*(undefined8 *)(lVar7 + 8),2,0,(array *)&local_d0);
        puVar17 = *(undefined2 **)(param_1 + 0x50);
        if (puVar17 == *(undefined2 **)(param_1 + 0x58)) {
          puVar12 = *(undefined2 **)(param_1 + 0x48);
          lVar8 = (long)puVar17 - (long)puVar12;
          lVar7 = lVar8 >> 3;
          if (lVar7 * -0x7b425ed097b425ed == 0) {
            local_100 = 0xd8;
LAB_005ef9b8:
            local_108 = operator_new(local_100);
            puVar12 = *(undefined2 **)(param_1 + 0x48);
            local_f8 = local_108 + 0x6c;
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            lVar8 = (long)puVar17 - (long)puVar12;
          }
          else {
            uVar5 = lVar7 * 0x97b425ed097b426;
            local_100 = 0xffffffffffffff60;
            if (((uVar5 < (ulong)(lVar7 * -0x7b425ed097b425ed)) || (0x12f684bda12f684 < uVar5)) ||
               (local_100 = lVar7 * 0x10, uVar5 != 0)) goto LAB_005ef9b8;
            local_f8 = (undefined2 *)0xd8;
            local_108 = (undefined2 *)0x0;
          }
          lVar7 = (long)local_108 + lVar8;
          if (lVar7 != 0) {
            *(undefined2 *)((long)local_108 + lVar8) = uVar2;
            *(long *)(lVar7 + 8) = lVar7 + 0x18;
            *(undefined4 *)(lVar7 + 0x10) = 0;
            *(undefined4 *)(lVar7 + 0x14) = 4;
            if ((uint)local_c8 != 0) {
              FUN_005e3518(lVar7 + 8,(array *)&local_d0);
            }
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            puVar12 = (undefined2 *)*puVar13;
          }
          if (puVar12 != puVar17) {
            puVar15 = local_108;
            do {
              local_f8 = puVar15;
              if (local_f8 != (undefined2 *)0x0) {
                *local_f8 = *puVar12;
                *(undefined4 *)(local_f8 + 8) = 0;
                *(undefined4 *)(local_f8 + 10) = 4;
                *(undefined2 **)(local_f8 + 4) = local_f8 + 0xc;
                if (*(int *)(puVar12 + 8) != 0) {
                  FUN_005ec814(local_f8 + 4,puVar12 + 4);
                }
              }
              puVar12 = puVar12 + 0x6c;
              puVar15 = local_f8 + 0x6c;
            } while (puVar12 != puVar17);
            puVar12 = (undefined2 *)*puVar13;
            local_f8 = local_f8 + 0xd8;
            puVar17 = *(undefined2 **)(param_1 + 0x50);
            if (puVar12 != puVar17) {
              do {
                if (*(undefined2 **)(puVar12 + 4) != puVar12 + 0xc) {
                  free(*(undefined2 **)(puVar12 + 4));
                }
                puVar12 = puVar12 + 0x6c;
              } while (puVar17 != puVar12);
              puVar17 = (undefined2 *)*puVar13;
            }
          }
          if (puVar17 != (undefined2 *)0x0) {
            operator_delete(puVar17);
          }
          *puVar13 = local_108;
          *(undefined2 **)(param_1 + 0x50) = local_f8;
          *(ulong *)(param_1 + 0x58) = (long)local_108 + local_100;
        }
        else {
          lVar7 = 0;
          if (puVar17 != (undefined2 *)0x0) {
            *puVar17 = uVar2;
            *(undefined2 **)(puVar17 + 4) = puVar17 + 0xc;
            *(undefined4 *)(puVar17 + 8) = 0;
            *(undefined4 *)(puVar17 + 10) = 4;
            if ((uint)local_c8 != 0) {
              FUN_005e3518(puVar17 + 4,(array *)&local_d0);
            }
            lVar7 = *(long *)(param_1 + 0x50);
          }
          *(long *)(param_1 + 0x50) = lVar7 + 0xd8;
        }
        if (local_d0 != local_c0) {
          free(local_d0);
        }
        plVar6 = *(long **)(param_1 + 0x18);
      }
      if (lVar14 + 0x128 == (ulong)((int)uVar4 - 1) * 0x128 + 0x128) goto LAB_005ef7f4;
      lVar14 = lVar14 + 0x128;
      lVar7 = *plVar6;
    } while( true );
  }
LAB_005ef818:
  local_d0 = (undefined8 *)0x0;
  local_c8 = 0;
  local_c0[0] = 0;
  std::vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>::
  _M_fill_assign((vector<std::array<unsigned_int,6ul>,std::allocator<std::array<unsigned_int,6ul>>>
                  *)(param_1 + 0x78),uVar4,(array *)&local_d0);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  lVar14 = (*(long **)(param_1 + 0x18))[1];
  for (lVar7 = **(long **)(param_1 + 0x18); lVar7 != lVar14; lVar7 = lVar7 + 0x128) {
    uVar4 = 3;
    if (*(long *)(lVar7 + 0xc0) == 0) {
      uVar4 = FUN_005f412c(*(long *)(param_1 + 0x10) + 0x9a0,lVar7);
      uVar4 = uVar4 & 0xffffffff;
    }
    lVar8 = param_1 + uVar4 * 4;
    *(int *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) + 1;
  }
  return;
LAB_005ef7f4:
  uVar4 = (plVar6[1] - *plVar6 >> 3) * 0x14c1bacf914c1bad;
  goto LAB_005ef818;
}

