// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_007bf624
// address: 0x7bf624
// body: available
// range: 0x7bf624-0x7bf9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7bf9d4 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bf624(long *param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  if (0xdd67c8a60dd67c < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar8 = (undefined8 *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)puVar8 >> 3) * 0x14c1bacf914c1bad)) {
    return;
  }
  puVar11 = (undefined8 *)param_1[1];
  if (param_2 == 0) {
    param_2 = 0;
    puVar5 = (undefined8 *)0x0;
  }
  else {
    param_2 = param_2 * 0x128;
    puVar5 = operator_new(param_2);
  }
  if (puVar8 != puVar11) {
    puVar12 = puVar8 + 0x25;
    puVar6 = puVar5;
    puVar9 = puVar8;
    puVar13 = puVar12;
    puVar4 = puVar5;
    while( true ) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = *puVar9;
        puVar6[1] = puVar9[1];
        puVar6[2] = puVar9[2];
        puVar6[3] = puVar9[3];
        puVar6[4] = puVar6 + 6;
        *(undefined4 *)(puVar6 + 5) = 0;
        *(undefined4 *)((long)puVar6 + 0x2c) = 4;
        if (*(int *)(puVar9 + 5) != 0) {
          FUN_005ec944(puVar6 + 4,puVar9 + 4);
        }
        *(undefined4 *)(puVar6 + 0xf) = 0;
        puVar6[0xe] = puVar6 + 0x10;
        *(undefined4 *)((long)puVar6 + 0x7c) = 4;
        if (*(int *)(puVar9 + 0xf) != 0) {
          FUN_005ec944(puVar6 + 0xe,puVar9 + 0xe);
        }
        puVar6[0x18] = puVar9[0x18];
        bVar2 = *(byte *)((long)puVar6 + 0xfc);
        puVar6[0x19] = puVar9[0x19];
        *(undefined4 *)(puVar6 + 0x1a) = *(undefined4 *)(puVar9 + 0x1a);
        *(undefined4 *)((long)puVar6 + 0xd4) = *(undefined4 *)((long)puVar9 + 0xd4);
        *(undefined4 *)(puVar6 + 0x1b) = *(undefined4 *)(puVar9 + 0x1b);
        *(undefined4 *)((long)puVar6 + 0xdc) = *(undefined4 *)((long)puVar9 + 0xdc);
        *(undefined4 *)(puVar6 + 0x1c) = *(undefined4 *)(puVar9 + 0x1c);
        *(undefined4 *)((long)puVar6 + 0xe4) = *(undefined4 *)((long)puVar9 + 0xe4);
        *(undefined4 *)(puVar6 + 0x1d) = *(undefined4 *)(puVar9 + 0x1d);
        *(undefined4 *)((long)puVar6 + 0xec) = *(undefined4 *)((long)puVar9 + 0xec);
        *(undefined4 *)(puVar6 + 0x1e) = *(undefined4 *)(puVar9 + 0x1e);
        *(undefined4 *)((long)puVar6 + 0xf4) = *(undefined4 *)((long)puVar9 + 0xf4);
        *(undefined2 *)(puVar6 + 0x1f) = *(undefined2 *)(puVar9 + 0x1f);
        *(undefined2 *)((long)puVar6 + 0xfa) = *(undefined2 *)((long)puVar9 + 0xfa);
        bVar1 = *(byte *)((long)puVar9 + 0xfc) & 1;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xfe | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 1 & 1) << 1;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xfc | bVar1;
        bVar3 = *(byte *)((long)puVar6 + 0xfd);
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 2 & 1) << 2;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xf8 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 3 & 1) << 3;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xf0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 4 & 1) << 4;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xe0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 5 & 1) << 5;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0xc0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfc) >> 6 & 1) << 6;
        *(byte *)((long)puVar6 + 0xfc) = bVar2 & 0x80 | bVar1;
        *(byte *)((long)puVar6 + 0xfc) = bVar1 | *(byte *)((long)puVar9 + 0xfc) & 0x80;
        bVar1 = *(byte *)((long)puVar9 + 0xfd) & 1;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xfe | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 1 & 1) << 1;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xfc | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 2 & 1) << 2;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xf8 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 3 & 1) << 3;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xf0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 4 & 1) << 4;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xe0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 5 & 1) << 5;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0xc0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar9 + 0xfd) >> 6 & 1) << 6;
        *(byte *)((long)puVar6 + 0xfd) = bVar3 & 0x80 | bVar1;
        *(byte *)((long)puVar6 + 0xfd) = bVar1 | *(byte *)((long)puVar9 + 0xfd) & 0x80;
        *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(puVar12 + -5);
        bVar2 = *(byte *)((long)puVar6 + 0x104);
        bVar1 = *(byte *)((long)puVar9 + 0x104) & 1;
        *(byte *)((long)puVar6 + 0x104) = bVar2 & 0xfe | bVar1;
        *(byte *)((long)puVar6 + 0x104) =
             bVar2 & 0xfc | bVar1 | (*(byte *)((long)puVar9 + 0x104) >> 1 & 1) << 1;
        *(undefined4 *)(puVar4 + 0x21) = *(undefined4 *)(puVar12 + -4);
        *(undefined4 *)((long)puVar4 + 0x10c) = *(undefined4 *)((long)puVar12 + -0x1c);
        *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(puVar12 + -3);
        *(undefined4 *)((long)puVar4 + 0x114) = *(undefined4 *)((long)puVar12 + -0x14);
        puVar4[0x23] = puVar12[-2];
        puVar4[0x24] = puVar12[-1];
      }
      puVar6 = puVar6 + 0x25;
      puVar12 = puVar12 + 0x25;
      if (puVar11 == puVar13) break;
      puVar9 = puVar13;
      puVar13 = puVar13 + 0x25;
      puVar4 = puVar4 + 0x25;
    }
  }
  pvVar7 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  if (pvVar7 != pvVar10) {
    do {
      if (*(void **)((long)pvVar7 + 0x70) != (void *)((long)pvVar7 + 0x80)) {
        free(*(void **)((long)pvVar7 + 0x70));
      }
      if (*(void **)((long)pvVar7 + 0x20) != (void *)((long)pvVar7 + 0x30)) {
        free(*(void **)((long)pvVar7 + 0x20));
      }
      pvVar7 = (void *)((long)pvVar7 + 0x128);
    } while (pvVar10 != pvVar7);
    pvVar10 = (void *)*param_1;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (long)puVar5;
  param_1[2] = (long)puVar5 + param_2;
  param_1[1] = (long)puVar5 + ((long)puVar11 - (long)puVar8);
  return;
}

