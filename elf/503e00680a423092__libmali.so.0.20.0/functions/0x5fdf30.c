// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: FUN_005fdf30
// address: 0x5fdf30
// body: available
// range: 0x5fdf30-0x5fe297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5fe294 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fdf30(long *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t sVar10;
  
  if (0x381c0e070381c0 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar6 = (undefined8 *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)puVar6 >> 4) * 0x7e3f1f8fc7e3f1f9)) {
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  lVar3 = (long)puVar8 - (long)puVar6;
  if (param_2 == 0) {
    param_2 = 0;
    puVar4 = (undefined8 *)0x0;
    puVar9 = puVar4;
  }
  else {
    param_2 = param_2 * 0x490;
    puVar4 = operator_new(param_2);
    puVar9 = puVar4;
  }
  do {
    if (puVar6 == puVar8) {
      pvVar5 = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
      if (pvVar5 != pvVar7) {
        do {
          if (*(void **)((long)pvVar5 + 0x80) != (void *)((long)pvVar5 + 0x90)) {
            free(*(void **)((long)pvVar5 + 0x80));
          }
          free(*(void **)((long)pvVar5 + 0x58));
          free(*(void **)((long)pvVar5 + 0x40));
          free(*(void **)((long)pvVar5 + 0x28));
          puVar6 = (undefined8 *)((long)pvVar5 + 0x10);
          pvVar5 = (void *)((long)pvVar5 + 0x490);
          free((void *)*puVar6);
        } while (pvVar7 != pvVar5);
        pvVar7 = (void *)*param_1;
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      *param_1 = (long)puVar9;
      param_1[2] = (long)puVar9 + param_2;
      param_1[1] = (long)puVar9 + lVar3;
      return;
    }
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = 0;
      puVar4[3] = 0;
      iVar1 = *(int *)(puVar6 + 4);
      *(int *)(puVar4 + 4) = iVar1;
      if (iVar1 == 0) {
        puVar4[5] = 0;
        puVar4[6] = 0;
        iVar1 = *(int *)(puVar6 + 7);
        *(int *)(puVar4 + 7) = iVar1;
        if (iVar1 == 0) goto LAB_005fe028;
LAB_005fe1b0:
        uVar2 = (ulong)(*(int *)(puVar6 + 7) + 0x3fU >> 6);
        sVar10 = uVar2 << 3;
        pvVar5 = malloc(sVar10);
        if (pvVar5 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        puVar4[5] = pvVar5;
        puVar4[6] = uVar2;
        memcpy(pvVar5,(void *)puVar6[5],sVar10);
        puVar4[8] = 0;
        puVar4[9] = 0;
        iVar1 = *(int *)(puVar6 + 10);
        *(int *)(puVar4 + 10) = iVar1;
      }
      else {
        uVar2 = (ulong)(*(int *)(puVar6 + 4) + 0x3fU >> 6);
        sVar10 = uVar2 << 3;
        pvVar5 = malloc(sVar10);
        if (pvVar5 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        puVar4[2] = pvVar5;
        puVar4[3] = uVar2;
        memcpy(pvVar5,(void *)puVar6[2],sVar10);
        puVar4[5] = 0;
        puVar4[6] = 0;
        iVar1 = *(int *)(puVar6 + 7);
        *(int *)(puVar4 + 7) = iVar1;
        if (iVar1 != 0) goto LAB_005fe1b0;
LAB_005fe028:
        puVar4[8] = 0;
        puVar4[9] = 0;
        iVar1 = *(int *)(puVar6 + 10);
        *(int *)(puVar4 + 10) = iVar1;
      }
      if (iVar1 != 0) {
        uVar2 = (ulong)(*(int *)(puVar6 + 10) + 0x3fU >> 6);
        sVar10 = uVar2 << 3;
        pvVar5 = malloc(sVar10);
        if (pvVar5 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        puVar4[8] = pvVar5;
        puVar4[9] = uVar2;
        memcpy(pvVar5,(void *)puVar6[8],sVar10);
      }
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      iVar1 = *(int *)(puVar6 + 0xd);
      *(int *)(puVar4 + 0xd) = iVar1;
      if (iVar1 != 0) {
        uVar2 = (ulong)(*(int *)(puVar6 + 0xd) + 0x3fU >> 6);
        sVar10 = uVar2 << 3;
        pvVar5 = malloc(sVar10);
        if (pvVar5 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        puVar4[0xb] = pvVar5;
        puVar4[0xc] = uVar2;
        memcpy(pvVar5,(void *)puVar6[0xb],sVar10);
      }
      puVar4[0xe] = puVar6[0xe];
      puVar4[0xf] = puVar6[0xf];
      puVar4[0x10] = puVar4 + 0x12;
      *(undefined4 *)(puVar4 + 0x11) = 0;
      *(undefined4 *)((long)puVar4 + 0x8c) = 0x40;
      if (*(int *)(puVar6 + 0x11) != 0) {
        FUN_005fd4e4(puVar4 + 0x10,puVar6 + 0x10);
      }
    }
    puVar6 = puVar6 + 0x92;
    puVar4 = puVar4 + 0x92;
  } while( true );
}

