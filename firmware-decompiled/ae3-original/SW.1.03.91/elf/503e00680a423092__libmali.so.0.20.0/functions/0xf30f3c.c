// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00f30f3c
// address: 0xf30f3c
// body: available
// range: 0xf30f3c-0xf312ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf311f0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f30f3c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *__src;
  undefined8 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  long *__dest;
  long lVar16;
  
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 == (undefined8 *)(param_1[8] + -0x38)) {
    plVar15 = (long *)param_1[9];
    uVar2 = param_1[1];
    if (uVar2 - ((long)plVar15 - *param_1 >> 3) < 2) {
      __src = (long *)param_1[5];
      lVar16 = (long)plVar15 - (long)__src >> 3;
      lVar3 = lVar16 + 2;
      if ((ulong)(lVar3 * 2) < uVar2) {
        __dest = (long *)(*param_1 + (uVar2 - lVar3 >> 1) * 8);
        if (__dest < __src) {
          sVar6 = (long)plVar15 + (8 - (long)__src);
          if ((long)sVar6 >> 3 != 0) {
            memmove(__dest,__src,sVar6);
          }
        }
        else {
          sVar6 = (long)plVar15 + (8 - (long)__src);
          if ((long)sVar6 >> 3 != 0) {
            memmove((void *)((long)__dest + ((lVar16 + 1) * 8 - sVar6)),__src,sVar6);
          }
        }
      }
      else {
        if (uVar2 == 0) {
          uVar2 = 3;
        }
        else {
          uVar2 = uVar2 * 2 + 2;
          if (0x1fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar13 = operator_new(uVar2 << 3);
        sVar6 = (param_1[9] + 8) - param_1[5];
        __dest = (long *)((long)pvVar13 + (uVar2 - lVar3 >> 1) * 8);
        if ((long)sVar6 >> 3 != 0) {
          memmove(__dest,(void *)param_1[5],sVar6);
        }
        operator_delete((void *)*param_1);
        *param_1 = (long)pvVar13;
        param_1[1] = uVar2;
      }
      param_1[5] = (long)__dest;
      lVar3 = *__dest;
      plVar15 = __dest + lVar16;
      param_1[3] = lVar3;
      param_1[4] = lVar3 + 0x1f8;
      param_1[9] = (long)plVar15;
      lVar3 = __dest[lVar16];
      param_1[7] = lVar3;
      param_1[8] = lVar3 + 0x1f8;
    }
    pvVar13 = operator_new(0x1f8);
    plVar15[1] = (long)pvVar13;
    puVar1 = (undefined8 *)param_1[6];
    uVar9 = *param_2;
    uVar8 = param_2[1];
    uVar7 = *param_3;
    uVar5 = param_3[1];
    pvVar14 = (void *)*param_4;
    pvVar13 = (void *)param_4[1];
    uVar4 = param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    if (puVar1 == (undefined8 *)0x0) {
      if (pvVar14 != pvVar13) {
        pvVar12 = pvVar14;
        do {
          pvVar10 = *(void **)((long)pvVar12 + 0x10);
          pvVar11 = *(void **)((long)pvVar12 + 0x18);
          if (pvVar10 != pvVar11) {
            do {
              while ((*(uint *)((long)pvVar10 + 0x20) < 0x41 ||
                     (*(void **)((long)pvVar10 + 0x18) == (void *)0x0))) {
                pvVar10 = (void *)((long)pvVar10 + 0x28);
                if (pvVar11 == pvVar10) goto LAB_00f31264;
              }
              operator_delete__(*(void **)((long)pvVar10 + 0x18));
              pvVar10 = (void *)((long)pvVar10 + 0x28);
            } while (pvVar11 != pvVar10);
LAB_00f31264:
            pvVar11 = *(void **)((long)pvVar12 + 0x10);
          }
          if (pvVar11 != (void *)0x0) {
            operator_delete(pvVar11);
          }
          pvVar12 = (void *)((long)pvVar12 + 0x30);
        } while (pvVar13 != pvVar12);
      }
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
    }
    else {
      *puVar1 = uVar9;
      puVar1[1] = uVar8;
      puVar1[2] = uVar7;
      puVar1[3] = uVar5;
      puVar1[4] = pvVar14;
      puVar1[5] = pvVar13;
      puVar1[6] = uVar4;
    }
    lVar3 = param_1[9];
    param_1[9] = lVar3 + 8;
    lVar3 = *(long *)(lVar3 + 8);
    param_1[7] = lVar3;
    param_1[8] = lVar3 + 0x1f8;
    param_1[6] = lVar3;
    return;
  }
  uVar7 = *param_3;
  uVar9 = *param_2;
  uVar8 = param_2[1];
  uVar5 = param_3[1];
  pvVar14 = (void *)*param_4;
  pvVar13 = (void *)param_4[1];
  uVar4 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  if (puVar1 == (undefined8 *)0x0) {
    if (pvVar14 != pvVar13) {
      pvVar12 = pvVar14;
      do {
        pvVar10 = *(void **)((long)pvVar12 + 0x10);
        pvVar11 = *(void **)((long)pvVar12 + 0x18);
        if (pvVar10 != pvVar11) {
          do {
            while ((*(uint *)((long)pvVar10 + 0x20) < 0x41 ||
                   (*(void **)((long)pvVar10 + 0x18) == (void *)0x0))) {
              pvVar10 = (void *)((long)pvVar10 + 0x28);
              if (pvVar11 == pvVar10) goto LAB_00f31160;
            }
            operator_delete__(*(void **)((long)pvVar10 + 0x18));
            pvVar10 = (void *)((long)pvVar10 + 0x28);
          } while (pvVar11 != pvVar10);
LAB_00f31160:
          pvVar11 = *(void **)((long)pvVar12 + 0x10);
        }
        if (pvVar11 != (void *)0x0) {
          operator_delete(pvVar11);
        }
        pvVar12 = (void *)((long)pvVar12 + 0x30);
      } while (pvVar13 != pvVar12);
    }
    if (pvVar14 != (void *)0x0) {
      operator_delete(pvVar14);
    }
  }
  else {
    *puVar1 = uVar9;
    puVar1[1] = uVar8;
    puVar1[2] = uVar7;
    puVar1[3] = uVar5;
    puVar1[4] = pvVar14;
    puVar1[5] = pvVar13;
    puVar1[6] = uVar4;
  }
  param_1[6] = param_1[6] + 0x38;
  return;
}

