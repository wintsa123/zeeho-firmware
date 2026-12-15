// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_005fe678
// address: 0x5fe678
// body: available
// range: 0x5fe678-0x5fe95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fe95c to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fe678(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong local_10;
  
  if (0xfa232cf252138 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar11 = (undefined8 *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)puVar11 >> 5) * 0x3e88cb3c9484e2b)) {
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  lVar2 = (long)puVar5 - (long)puVar11;
  if (param_2 == 0) {
    local_10 = 0;
    puVar3 = (undefined8 *)0x0;
  }
  else {
    local_10 = param_2 * 0x1060;
    puVar3 = operator_new(local_10);
  }
  if (puVar11 != puVar5) {
    plVar9 = puVar3 + 300;
    puVar4 = puVar3;
    puVar10 = puVar3;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar11;
        puVar4[1] = puVar11[1];
        FUN_005f5a08(puVar4 + 2,puVar11 + 2);
        FUN_005f5a08(puVar4 + 5,puVar11 + 5);
        FUN_005f5a08(puVar4 + 8,puVar11 + 8);
        FUN_005f5a08(puVar4 + 0xb,puVar11 + 0xb);
        uVar1 = puVar11[0xf];
        puVar4[0xe] = puVar11[0xe];
        puVar4[0xf] = uVar1;
        puVar4[0x10] = puVar11[0x10];
        puVar4[0x11] = puVar11[0x11];
        puVar4[0x12] = puVar4 + 0x14;
        *(undefined4 *)(puVar4 + 0x13) = 0;
        *(undefined4 *)((long)puVar4 + 0x9c) = 0x8c;
        if (*(int *)(puVar11 + 0x13) != 0) {
          FUN_005fd4e4(puVar4 + 0x12,puVar11 + 0x12);
        }
        *plVar9 = (long)(puVar4 + 0x12e);
        *(undefined4 *)(puVar4 + 0x12d) = 0;
        *(undefined4 *)((long)puVar4 + 0x96c) = 0x28;
        if (*(int *)(puVar11 + 0x12d) != 0) {
          FUN_005fe44c(plVar9,puVar11 + 300);
        }
        *(undefined4 *)(puVar10 + 0x1f7) = 0;
        puVar10[0x1f6] = puVar4 + 0x1f8;
        *(undefined4 *)((long)puVar10 + 0xfbc) = 10;
        if (*(int *)(puVar11 + 0x1f7) != 0) {
          FUN_005fe298(puVar4 + 0x1f6,puVar11 + 0x1f6);
        }
      }
      puVar11 = puVar11 + 0x20c;
      puVar4 = puVar4 + 0x20c;
      plVar9 = plVar9 + 0x20c;
      puVar10 = puVar10 + 0x20c;
    } while (puVar5 != puVar11);
  }
  pvVar6 = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  pvVar7 = (void *)((long)pvVar6 + 0xfc0);
  puVar11 = (undefined8 *)((long)pvVar6 + 0x970);
  if (pvVar6 != pvVar8) {
    do {
      if (*(void **)((long)pvVar7 + -0x10) != pvVar7) {
        free(*(void **)((long)pvVar7 + -0x10));
      }
      puVar4 = (undefined8 *)puVar11[-2];
      puVar5 = puVar4 + (ulong)*(uint *)(puVar11 + -1) * 5;
      if (puVar4 != puVar4 + (ulong)*(uint *)(puVar11 + -1) * 5) {
        do {
          puVar10 = puVar5 + -5;
          if ((undefined8 *)*puVar10 != puVar5 + -3) {
            free((undefined8 *)*puVar10);
          }
          puVar5 = puVar10;
        } while (puVar4 != puVar10);
        puVar4 = (undefined8 *)puVar11[-2];
      }
      if (puVar11 != puVar4) {
        free(puVar4);
      }
      if (*(void **)((long)pvVar6 + 0x90) != (void *)((long)pvVar6 + 0xa0)) {
        free(*(void **)((long)pvVar6 + 0x90));
      }
      pvVar7 = (void *)((long)pvVar7 + 0x1060);
      puVar11 = puVar11 + 0x20c;
      free(*(void **)((long)pvVar6 + 0x58));
      free(*(void **)((long)pvVar6 + 0x40));
      free(*(void **)((long)pvVar6 + 0x28));
      puVar5 = (undefined8 *)((long)pvVar6 + 0x10);
      pvVar6 = (void *)((long)pvVar6 + 0x1060);
      free((void *)*puVar5);
    } while (pvVar8 != pvVar6);
    pvVar8 = (void *)*param_1;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar3 + lVar2;
  param_1[2] = (long)puVar3 + local_10;
  return;
}

