// 功能：功能未能确认；函数体调用了 FUN_00f905a4、FUN_00b57474。
// rea decompile_all
// name: FUN_00f6d814
// address: 0xf6d814
// body: available
// range: 0xf6d814-0xf6d957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6d954 to 0xb57474 FUN_00b57474 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6d814(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  
  uVar5 = (ulong)*(uint *)(param_1 + 3);
  plVar9 = (long *)param_1[2];
  plVar4 = plVar9 + uVar5;
  if (plVar9 != plVar4) {
    plVar10 = plVar9;
    while( true ) {
      lVar7 = 0x40000000000;
      uVar2 = (ulong)((long)plVar10 - (long)plVar9 >> 3) >> 7;
      if (((uint)uVar2 & 0x1ffffff) < 0x1e) {
        lVar7 = 0x1000L << (uVar2 & 0x3f);
      }
      lVar3 = *plVar10;
      puVar8 = (undefined8 *)(lVar3 + lVar7);
      puVar6 = (undefined8 *)(lVar3 + 7U & 0xfffffffffffffff8);
      if (lVar3 == plVar9[uVar5 - 1]) {
        puVar8 = (undefined8 *)*param_1;
      }
      puVar1 = puVar6 + 0x18;
      while (puVar1 <= puVar8) {
        *puVar6 = &PTR_FUN_013959b0;
        FUN_00f905a4(puVar6);
        puVar1 = puVar6 + 0x30;
        puVar6 = puVar6 + 0x18;
      }
      plVar10 = plVar10 + 1;
      if (plVar10 == plVar4) break;
      plVar9 = (long *)param_1[2];
      uVar5 = (ulong)*(uint *)(param_1 + 3);
    }
  }
  plVar4 = (long *)param_1[8];
  plVar9 = plVar4 + (ulong)*(uint *)(param_1 + 9) * 2;
  for (; plVar4 != plVar9; plVar4 = plVar4 + 2) {
    lVar7 = *plVar4;
    lVar3 = plVar4[1];
    puVar6 = (undefined8 *)(lVar7 + 7U & 0xfffffffffffffff8);
    puVar8 = puVar6 + 0x18;
    while (puVar8 <= (undefined8 *)(lVar7 + lVar3)) {
      *puVar6 = &PTR_FUN_013959b0;
      FUN_00f905a4(puVar6);
      puVar8 = puVar6 + 0x30;
      puVar6 = puVar6 + 0x18;
    }
  }
  FUN_00b57474(param_1);
  return;
}

