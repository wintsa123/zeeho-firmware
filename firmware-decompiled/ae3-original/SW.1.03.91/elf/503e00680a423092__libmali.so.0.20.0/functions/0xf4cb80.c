// 功能：功能未能确认；通过 *plVar6 + 0x230 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f4cb80
// address: 0xf4cb80
// body: available
// range: 0xf4cb80-0xf4cce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4cb80(long param_1)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  uVar3 = *(undefined8 *)(param_1 + 8);
  if (**(int **)(lVar2 + 8) != 3) goto LAB_00f4cbb8;
  piVar4 = (int *)FUN_00f50040(uVar3);
  if (*piVar4 == 2) {
    lVar2 = *(long *)(piVar4 + 2);
    lVar9 = *(long *)(piVar4 + 4);
  }
  else {
    uVar7 = *(ulong *)(piVar4 + 4);
    if (uVar7 == 0) {
      lVar9 = 0;
LAB_00f4cc80:
      uVar8 = uVar7 - 1;
    }
    else {
      lVar9 = 1;
      uVar8 = 1;
      if (1 < uVar7 - 1) goto LAB_00f4cc80;
    }
    if (uVar7 < uVar8) {
      uVar8 = uVar7;
    }
    lVar2 = *(long *)(piVar4 + 2) + lVar9;
    lVar9 = uVar8 - lVar9;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar5 + 8) == 9) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    if (*(code **)(*plVar6 + 0x230) == (code *)&LAB_006d8d40) {
      return 0;
    }
    (**(code **)(*plVar6 + 0x230))(plVar6,lVar2,lVar9);
    return 0;
  }
  uVar3 = *(undefined8 *)(param_1 + 8);
LAB_00f4cbb8:
  local_18[0] = "unexpected token in \'.ident\' directive";
  local_7 = 1;
  local_8 = 3;
  uVar1 = FUN_00f50948(uVar3,local_18,0,0);
  return uVar1;
}

