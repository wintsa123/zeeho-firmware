// 功能：功能未能确认；函数体调用了 FUN_00f04f3c、FUN_00e9566c。
// rea decompile_all
// name: FUN_00e7d3e8
// address: 0xe7d3e8
// body: available
// range: 0xe7d3e8-0xe7d573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe7d514 to 0xf0ff88 FUN_00f0ff88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7d3e8(undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if (*(short *)((long)param_1 + 0x12) != 0) {
    uVar2 = FUN_00f04f3c(*(undefined8 *)*param_1);
    uVar2 = FUN_00e9566c(uVar2,1,0);
    lVar9 = param_1[1];
    while (lVar9 != 0) {
      puVar3 = (undefined8 *)FUN_00f0b6b8();
      uVar4 = FUN_00e9a978(uVar2,*puVar3,0);
      FUN_00f11284(puVar3,uVar4);
      FUN_00e96650(puVar3);
      lVar9 = param_1[1];
    }
  }
  plVar1 = param_1 + 5;
  FUN_00e7d344(param_1);
  plVar6 = (long *)param_1[6];
  if ((long *)param_1[6] != plVar1) {
    do {
      plVar7 = plVar6 + -3;
      plVar8 = (long *)plVar6[1];
      FUN_00ecdb58(plVar7,0);
      if ((((*(byte *)((long)plVar6 + -1) >> 5 & 1) != 0) && (param_1[7] != 0)) &&
         (lVar9 = *(long *)(param_1[7] + 0x68), lVar9 != 0)) {
        uVar2 = FUN_00f0c32c(plVar7);
        thunk_FUN_01005824(lVar9,uVar2);
      }
      plVar5 = (long *)plVar6[1];
      lVar9 = *plVar6;
      *plVar5 = lVar9;
      *(long **)(lVar9 + 8) = plVar5;
      *plVar6 = 0;
      plVar6[1] = 0;
      FUN_00f100ec(plVar7);
      plVar6 = plVar8;
    } while (plVar1 != plVar8);
    plVar6 = (long *)param_1[6];
    while (plVar1 != plVar6) {
      plVar7 = plVar6 + -3;
      plVar8 = (long *)plVar6[1];
      FUN_00ecdb58(plVar7,0);
      if ((((*(byte *)((long)plVar6 + -1) >> 5 & 1) != 0) && (param_1[7] != 0)) &&
         (lVar9 = *(long *)(param_1[7] + 0x68), lVar9 != 0)) {
        uVar2 = FUN_00f0c32c(plVar7);
        thunk_FUN_01005824(lVar9,uVar2);
      }
      plVar5 = (long *)plVar6[1];
      lVar9 = *plVar6;
      *plVar5 = lVar9;
      *(long **)(lVar9 + 8) = plVar5;
      *plVar6 = 0;
      plVar6[1] = 0;
      FUN_00f100ec(plVar7);
      plVar6 = plVar8;
    }
  }
  FUN_00f0ff88(param_1);
  return;
}

