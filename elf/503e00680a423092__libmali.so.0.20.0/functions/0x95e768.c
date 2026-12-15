// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_0095e768
// address: 0x95e768
// body: available
// range: 0x95e768-0x95eb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95eb54 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0095e944) */
/* WARNING: Removing unreachable block (ram,0x0095e9d0) */
/* WARNING: Removing unreachable block (ram,0x0095e9a8) */
/* WARNING: Removing unreachable block (ram,0x0095e9bc) */
/* WARNING: Removing unreachable block (ram,0x0095e9c4) */

ulong FUN_0095e768(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  allocator *paVar9;
  undefined8 uVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  void *pvVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 uVar18;
  ulong uVar19;
  size_t __n;
  long *plVar20;
  char *local_20;
  char *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar15 = *(long **)(param_1 + 0x170);
  if (plVar15 == (long *)0x0) {
    puVar8 = operator_new(0x68);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    puVar8[0xc] = 0;
    plVar15 = *(long **)(param_1 + 0x170);
    *(undefined8 **)(param_1 + 0x170) = puVar8;
    if (plVar15 != (long *)0x0) {
      if ((void *)plVar15[8] != (void *)0x0) {
        operator_delete((void *)plVar15[8]);
      }
      plVar17 = (long *)plVar15[3];
      plVar20 = (long *)plVar15[4];
      if (plVar17 != plVar20) {
        do {
          paVar9 = (allocator *)(*plVar17 + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar12 = (int *)(*plVar17 + -8);
            do {
              iVar2 = *piVar12;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
              if (bVar4) {
                *piVar12 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy(paVar9);
            }
          }
          plVar17 = plVar17 + 1;
        } while (plVar20 != plVar17);
        plVar20 = (long *)plVar15[3];
      }
      if (plVar20 != (long *)0x0) {
        operator_delete(plVar20);
      }
      pvVar14 = (void *)plVar15[1];
      pvVar7 = (void *)*plVar15;
      if ((void *)*plVar15 != pvVar14) {
        do {
          pvVar1 = (void *)((long)pvVar7 + 0x18);
          FUN_00ffea44(pvVar7);
          pvVar7 = pvVar1;
        } while (pvVar14 != pvVar1);
        pvVar14 = (void *)*plVar15;
      }
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
      operator_delete(plVar15);
      puVar8 = *(undefined8 **)(param_1 + 0x170);
    }
    *(undefined8 **)(*(long *)(param_1 + 0x98) + 0x38) = puVar8;
    uVar18 = **(undefined8 **)(*(long *)(param_1 + 0x98) + 0x688);
    lVar5 = FUN_00ed9310(uVar18);
    if (lVar5 != 0) {
      lVar5 = *(long *)(param_1 + 0x170);
      uVar10 = FUN_00ed9310(uVar18);
      *(undefined8 *)(lVar5 + 0x58) = uVar10;
      lVar5 = *(long *)(param_1 + 0x170);
      uVar18 = FUN_00ed931c(uVar18);
      *(undefined8 *)(lVar5 + 0x60) = uVar18;
      lVar5 = *(long *)(param_1 + 0x170);
      *(code **)(lVar5 + 0x30) = FUN_0095df7c;
      *(long *)(lVar5 + 0x38) = lVar5;
    }
    plVar15 = *(long **)(param_1 + 0x170);
  }
  local_18 = "<inline asm>";
  local_8 = CONCAT62(local_8._2_6_,0x100);
  local_8 = CONCAT71(local_8._1_7_,3);
  FUN_00ff515c(&local_20,param_2,param_3,&local_18);
  local_10 = 0;
  local_18 = local_20;
  local_8 = 0;
  lVar5 = plVar15[1];
  if (lVar5 == plVar15[2]) {
    FUN_0095e630(plVar15,&local_18);
    lVar6 = plVar15[1];
  }
  else {
    lVar6 = 0;
    if (lVar5 != 0) {
      FUN_00ffea20(lVar5,&local_18);
      lVar6 = plVar15[1];
    }
    lVar6 = lVar6 + 0x18;
    plVar15[1] = lVar6;
  }
  uVar16 = (lVar6 - *plVar15 >> 3) * -0x5555555555555555;
  FUN_00ffea44(&local_18);
  if (param_4 == 0) goto LAB_0095e864;
  lVar5 = *(long *)(param_1 + 0x170);
  uVar11 = uVar16 & 0xffffffff;
  pvVar7 = *(void **)(lVar5 + 0x40);
  pvVar14 = *(void **)(lVar5 + 0x48);
  __n = (long)pvVar14 - (long)pvVar7;
  uVar13 = (long)__n >> 3;
  if (uVar13 < uVar11) {
    uVar11 = uVar11 - uVar13;
    if (uVar11 != 0) {
      if ((ulong)(*(long *)(lVar5 + 0x50) - (long)pvVar14 >> 3) < uVar11) {
        if (0x1fffffffffffffff - uVar13 < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("vector::_M_default_append");
        }
        uVar19 = uVar11;
        if (uVar11 < uVar13) {
          uVar19 = uVar13;
        }
        uVar19 = uVar19 + uVar13;
        if ((uVar19 < uVar13) || (0x1fffffffffffffff < uVar19)) {
          uVar19 = 0xfffffffffffffff8;
LAB_0095eb1c:
          pvVar14 = operator_new(uVar19);
          pvVar7 = *(void **)(lVar5 + 0x40);
          __n = *(long *)(lVar5 + 0x48) - (long)pvVar7;
          uVar13 = (long)__n >> 3;
        }
        else {
          if (uVar19 != 0) {
            uVar19 = uVar19 * 8;
            goto LAB_0095eb1c;
          }
          uVar19 = 0;
          pvVar14 = (void *)0x0;
        }
        if (uVar13 != 0) {
          memmove(pvVar14,pvVar7,__n);
        }
        memset((void *)((long)pvVar14 + __n),0,uVar11 * 8);
        if (*(void **)(lVar5 + 0x40) != (void *)0x0) {
          operator_delete(*(void **)(lVar5 + 0x40));
        }
        *(void **)(lVar5 + 0x40) = pvVar14;
        *(void **)(lVar5 + 0x48) = (void *)((long)((long)pvVar14 + __n) + uVar11 * 8);
        *(ulong *)(lVar5 + 0x50) = (long)pvVar14 + uVar19;
        pvVar7 = *(void **)(*(long *)(param_1 + 0x170) + 0x40);
      }
      else {
        memset(pvVar14,0,uVar11 * 8);
        *(ulong *)(lVar5 + 0x48) = *(long *)(lVar5 + 0x48) + uVar11 * 8;
        pvVar7 = *(void **)(*(long *)(param_1 + 0x170) + 0x40);
      }
    }
  }
  else if (uVar11 < uVar13) {
    *(void **)(lVar5 + 0x48) = (void *)((long)pvVar7 + uVar11 * 8);
    pvVar7 = *(void **)(*(long *)(param_1 + 0x170) + 0x40);
  }
  *(long *)((long)pvVar7 + (ulong)((int)uVar16 - 1) * 8) = param_4;
LAB_0095e864:
  return uVar16 & 0xffffffff;
}

