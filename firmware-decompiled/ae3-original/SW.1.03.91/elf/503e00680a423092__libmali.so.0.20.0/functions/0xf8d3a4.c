// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8d3a4
// address: 0xf8d3a4
// body: available
// range: 0xf8d3a4-0xf8d503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf8d408 to 0xf65380 FUN_00f65380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf8d4f4 to 0xf65380 FUN_00f65380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8d3a4(long param_1)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined5 uStack_5;
  
  FUN_00f6c914(*(undefined8 *)(param_1 + 8));
  if (*(char *)(*(long *)(param_1 + 8) + 0x451) != '\0') {
    FUN_00f77e78(param_1);
  }
  FUN_00f78bd8(param_1,CONCAT53(uStack_5,*(undefined3 *)(*(long *)(param_1 + 0x100) + 0xb0)));
  if (*(int *)(param_1 + 0x120) == 0) {
    FUN_00f8d210(param_1);
    FUN_00f65380(*(undefined8 *)(param_1 + 0x100));
    return;
  }
  plVar1 = operator_new(0xe0);
  FUN_00f83f88(plVar1,1,0,0);
  *(undefined1 *)(plVar1 + 6) = 0;
  plVar1[8] = (long)(plVar1 + 10);
  *(undefined1 *)((long)plVar1 + 0x31) = 0;
  plVar1[0xe] = (long)(plVar1 + 0x10);
  plVar1[7] = 0;
  *(undefined4 *)(plVar1 + 9) = 0;
  lVar5 = 0;
  *(undefined4 *)((long)plVar1 + 0x4c) = 0x20;
  *(undefined4 *)(plVar1 + 0xf) = 0;
  *(undefined4 *)((long)plVar1 + 0x7c) = 4;
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  plVar2 = *(long **)(param_1 + 0x108);
  lVar4 = *plVar2;
  *plVar1 = lVar4;
  plVar1[1] = (long)plVar2;
  *(long **)(lVar4 + 8) = plVar1;
  *plVar2 = (long)plVar1;
  plVar1[3] = lVar5;
  plVar6 = *(long **)(param_1 + 0x118);
  plVar2 = plVar6 + *(uint *)(param_1 + 0x120);
  for (; plVar6 != plVar2; plVar6 = plVar6 + 1) {
    puVar3 = (ulong *)*plVar6;
    puVar3[3] = 0;
    *(byte *)((long)puVar3 + 9) =
         *(byte *)((long)puVar3 + 9) & 0xf0 | *(byte *)((long)puVar3 + 9) & 3 | 4;
    *puVar3 = (ulong)plVar1 | *puVar3 & 7;
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_00f8d210(param_1);
  FUN_00f65380(*(undefined8 *)(param_1 + 0x100));
  return;
}

