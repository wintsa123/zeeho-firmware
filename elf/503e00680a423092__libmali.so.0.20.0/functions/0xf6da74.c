// 功能：功能未能确认；函数体调用了 FUN_00f91240、FUN_00b57474。
// rea decompile_all
// name: FUN_00f6da74
// address: 0xf6da74
// body: available
// range: 0xf6da74-0xf6db8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6db8c to 0xb57474 FUN_00b57474 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6da74(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  uVar2 = (ulong)(uint)param_1[3];
  plVar6 = (long *)param_1[2];
  plVar8 = plVar6 + uVar2;
  if (plVar6 != plVar8) {
    plVar7 = plVar6;
    while( true ) {
      lVar4 = 0x40000000000;
      uVar5 = (ulong)((long)plVar7 - (long)plVar6 >> 3) >> 7;
      if (((uint)uVar5 & 0x1ffffff) < 0x1e) {
        lVar4 = 0x1000L << (uVar5 & 0x3f);
      }
      lVar1 = *plVar7;
      uVar5 = lVar1 + lVar4;
      uVar3 = lVar1 + 7U & 0xfffffffffffffff8;
      if (lVar1 == plVar6[uVar2 - 1]) {
        uVar5 = *param_1;
      }
      while (uVar3 + 0xc0 <= uVar5) {
        FUN_00f91240(uVar3);
        uVar3 = uVar3 + 0xc0;
      }
      plVar7 = plVar7 + 1;
      if (plVar7 == plVar8) break;
      plVar6 = (long *)param_1[2];
      uVar2 = (ulong)(uint)param_1[3];
    }
  }
  plVar8 = (long *)param_1[8];
  plVar6 = plVar8 + (ulong)(uint)param_1[9] * 2;
  for (; plVar8 != plVar6; plVar8 = plVar8 + 2) {
    lVar1 = *plVar8;
    lVar4 = plVar8[1];
    uVar2 = lVar1 + 7U & 0xfffffffffffffff8;
    while (uVar2 + 0xc0 <= (ulong)(lVar1 + lVar4)) {
      FUN_00f91240(uVar2);
      uVar2 = uVar2 + 0xc0;
    }
  }
  FUN_00b57474(param_1);
  return;
}

