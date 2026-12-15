// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00605db0
// address: 0x605db0
// body: available
// range: 0x605db0-0x6063af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x606374 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00605db0(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  size_t sVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  long lVar19;
  undefined8 uVar20;
  ulong uVar21;
  long local_70;
  void *local_68;
  long *local_60;
  long *local_58;
  void *local_50;
  ulong local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  undefined8 *local_28;
  long *local_20;
  long *local_18;
  long *local_10;
  undefined8 *local_8;
  
  local_68 = (void *)0x0;
  lVar19 = *(long *)(param_1 + 0x148);
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  if (lVar19 == param_1 + 0x140) {
    return 0;
  }
  pvVar5 = operator_new(0x40);
  puVar15 = (undefined8 *)((long)pvVar5 + 0x18);
  plVar6 = operator_new(0x200);
  *(long **)((long)pvVar5 + 0x18) = plVar6;
  local_50 = (void *)0x0;
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  local_30 = (long *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = (long *)0x0;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = (undefined8 *)0x0;
  local_48 = 8;
  pvVar7 = operator_new(0x40);
  plVar10 = plVar6 + 0x40;
  uVar13 = local_48 - 1 >> 1;
  local_50 = pvVar7;
  pvVar8 = operator_new(0x200);
  pvVar9 = local_50;
  *(void **)((long)pvVar7 + uVar13 * 8) = pvVar8;
  local_48 = 8;
  bVar1 = local_50 != (void *)0x0;
  local_50 = pvVar5;
  local_40 = plVar6;
  local_38 = plVar6;
  local_30 = plVar10;
  local_28 = puVar15;
  local_20 = plVar6;
  local_18 = plVar6;
  local_10 = plVar10;
  local_8 = puVar15;
  if (bVar1) {
    operator_delete(*(void **)((long)pvVar7 + uVar13 * 8));
    operator_delete(pvVar9);
  }
  uVar4 = (int)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60) >> 3) + 0x3fU >> 6;
  sVar12 = (ulong)uVar4 << 3;
  pvVar9 = malloc(sVar12);
  if (pvVar9 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar4 != 0) {
    memset(pvVar9,0,sVar12);
  }
  if (local_20 == local_10 + -1) {
    if (local_48 - ((long)local_8 - (long)local_50 >> 3) < 2) {
      lVar16 = (long)local_8 - (long)local_28 >> 3;
      lVar11 = lVar16 + 2;
      if ((ulong)(lVar11 * 2) < local_48) {
        puVar15 = (undefined8 *)((long)local_50 + (local_48 - lVar11 >> 1) * 8);
        if (puVar15 < local_28) {
          sVar12 = (long)local_8 + (8 - (long)local_28);
          if ((long)sVar12 >> 3 != 0) {
            memmove(puVar15,local_28,sVar12);
          }
        }
        else {
          sVar12 = (long)local_8 + (8 - (long)local_28);
          if ((long)sVar12 >> 3 != 0) {
            memmove((void *)((long)puVar15 + ((lVar16 + 1) * 8 - sVar12)),local_28,sVar12);
          }
        }
      }
      else {
        if (local_48 == 0) {
          uVar13 = 3;
        }
        else {
          uVar13 = local_48 * 2 + 2;
          if (0x1fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar5 = operator_new(uVar13 << 3);
        puVar15 = (undefined8 *)((long)pvVar5 + (uVar13 - lVar11 >> 1) * 8);
        sVar12 = (long)local_8 + (8 - (long)local_28);
        if ((long)sVar12 >> 3 != 0) {
          memmove(puVar15,local_28,sVar12);
        }
        operator_delete(local_50);
        local_50 = pvVar5;
        local_48 = uVar13;
      }
      local_8 = puVar15 + lVar16;
      local_38 = (long *)*puVar15;
      local_30 = local_38 + 0x40;
      local_18 = (long *)puVar15[lVar16];
      local_10 = local_18 + 0x40;
      local_28 = puVar15;
    }
    puVar15 = local_8;
    pvVar5 = operator_new(0x200);
    puVar15[1] = pvVar5;
    if (local_20 != (long *)0x0) {
      *local_20 = lVar19;
    }
    local_20 = (long *)local_8[1];
    local_10 = local_20 + 0x40;
    local_18 = local_20;
    local_8 = local_8 + 1;
  }
  else {
    if (local_20 != (long *)0x0) {
      *local_20 = lVar19;
    }
    local_20 = local_20 + 1;
  }
  uVar4 = *(uint *)(lVar19 + 0x30) >> 6;
  *(ulong *)((long)pvVar9 + (ulong)uVar4 * 8) =
       *(ulong *)((long)pvVar9 + (ulong)uVar4 * 8) | 1L << (*(uint *)(lVar19 + 0x30) & 0x3f);
  if (local_40 != local_20) {
    do {
      local_70 = *local_40;
      if (local_40 == local_30 + -1) {
        operator_delete(local_38);
        puVar15 = local_28 + 1;
        local_40 = (long *)local_28[1];
        local_30 = local_40 + 0x40;
        local_38 = local_40;
        local_28 = puVar15;
        if (local_60 == local_58) goto LAB_006061e8;
LAB_00605f74:
        if (local_60 != (long *)0x0) {
          *local_60 = local_70;
        }
        local_60 = local_60 + 1;
      }
      else {
        local_40 = local_40 + 1;
        if (local_60 != local_58) goto LAB_00605f74;
LAB_006061e8:
        FUN_00604f24(&local_68,&local_70);
      }
      plVar17 = *(long **)(local_70 + 0x58);
      plVar6 = *(long **)(local_70 + 0x60);
      plVar10 = local_20;
      if (plVar17 != plVar6) {
        lVar19 = local_70;
        do {
          uVar4 = *(uint *)(*plVar17 + 0x30);
          uVar3 = uVar4 >> 6;
          uVar13 = 1L << (uVar4 & 0x3f);
          uVar21 = *(ulong *)((long)pvVar9 + (ulong)uVar3 * 8);
          if ((uVar21 & uVar13) == 0) {
            if (plVar10 == local_10 + -1) {
              FUN_00605c00(&local_50,plVar17);
              lVar19 = local_70;
            }
            else {
              plVar6 = (long *)0x0;
              if (plVar10 != (long *)0x0) {
                *plVar10 = *plVar17;
                plVar6 = local_20;
                lVar19 = local_70;
              }
              local_20 = plVar6 + 1;
            }
            *(ulong *)((long)pvVar9 + (ulong)uVar3 * 8) = uVar21 | uVar13;
            plVar6 = *(long **)(lVar19 + 0x60);
            plVar10 = local_20;
            if (plVar17 + 1 == plVar6) break;
          }
          else if (plVar17 + 1 == plVar6) break;
          plVar17 = plVar17 + 1;
        } while( true );
      }
    } while (local_40 != plVar10);
  }
  free(pvVar9);
  if (local_50 != (void *)0x0) {
    puVar15 = local_8 + 1;
    for (puVar14 = local_28; puVar14 < puVar15; puVar14 = puVar14 + 1) {
      operator_delete((void *)*puVar14);
    }
    operator_delete(local_50);
  }
  uVar20 = 0;
  lVar19 = (long)local_60 - (long)local_68;
  pvVar9 = local_68;
  if (lVar19 >> 3 != 0) {
    iVar18 = 0;
    uVar20 = 0;
    uVar13 = 0;
    do {
      lVar11 = *(long *)((long)pvVar9 + uVar13 * 8);
      puVar15 = (undefined8 *)(lVar11 + 0x18);
      puVar14 = *(undefined8 **)(lVar11 + 0x20);
      if (puVar14 != puVar15) {
        do {
          uVar4 = FUN_006b0000(puVar14,&local_50);
          uVar4 = uVar4 & 0x1f;
          if (uVar4 < 0x10) {
            if (uVar4 == 4) {
              uVar20 = 1;
              FUN_006b04e8(puVar14,0x27,7);
            }
            else if ((uVar4 == 0) || (**(short **)((long)local_50 + 0x18) == 0x40d)) {
              uVar20 = 1;
              FUN_006b04e8(puVar14,0x27,0);
            }
            else {
              uVar20 = 1;
              FUN_006b04e8(puVar14,0x27,iVar18);
              iVar2 = 0;
              if (iVar18 != 5) {
                iVar2 = iVar18 + 1;
              }
              iVar18 = iVar2;
            }
          }
          if ((puVar14 == (undefined8 *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
              puVar14 = (undefined8 *)puVar14[1];
            }
          }
          puVar14 = (undefined8 *)puVar14[1];
        } while (puVar15 != puVar14);
        lVar19 = (long)local_60 - (long)local_68;
        pvVar9 = local_68;
      }
      uVar13 = (ulong)((int)uVar13 + 1);
    } while (uVar13 < (ulong)(lVar19 >> 3));
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  return uVar20;
}

