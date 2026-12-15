// 功能：功能未能确认；可见对 switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00227334
// address: 0x227334
// body: available
// range: 0x227334-0x2274af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00227334(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 auStack_60 [32];
  undefined8 *local_40 [4];
  undefined8 *local_20 [4];
  
  if (param_1[-6] != param_2[-6]) {
    return (undefined8 *)0x0;
  }
  local_40[0] = &local_70;
  cVar1 = FUN_00c15e98(local_40,param_1[-3]);
  if (cVar1 == '\0') {
    return (undefined8 *)0x0;
  }
  local_20[0] = &local_68;
  cVar1 = FUN_00c15e98(local_20,param_2[-3]);
  if (cVar1 != '\x01') {
    return (undefined8 *)0x0;
  }
  FUN_00e87fd8(auStack_60,*(ushort *)((long)param_1 + 0x12) & 0x7fff,local_70);
  FUN_00e87fd8(local_40,*(ushort *)((long)param_2 + 0x12) & 0x7fff,local_68);
  if (param_3 == '\0') {
    FUN_00e88d44(local_20,auStack_60,local_40);
    cVar1 = FUN_00e86bf0(local_20);
    FUN_00bd430c(local_20);
    if (cVar1 != '\0') {
      puVar2 = (undefined8 *)FUN_00e98500(*param_1);
      goto LAB_00227450;
    }
  }
  else {
    switchD_00e6a248::caseD_76();
    cVar1 = FUN_00e86c7c(local_20);
    FUN_00bd430c(local_20);
    if (cVar1 != '\0') {
      puVar2 = (undefined8 *)FUN_00e98564(*param_1);
      goto LAB_00227450;
    }
  }
  cVar1 = FUN_00e88444(auStack_60,local_40);
  if (cVar1 == '\0') {
    puVar2 = (undefined8 *)0x0;
    cVar1 = FUN_00e88444(local_40,auStack_60);
    if ((cVar1 != '\0') && (puVar2 = param_1, param_3 == '\0')) {
      puVar2 = param_2;
    }
  }
  else {
    puVar2 = param_2;
    if (param_3 == '\0') {
      puVar2 = param_1;
    }
  }
LAB_00227450:
  FUN_00bd430c(local_40);
  FUN_00bd430c(auStack_60);
  return puVar2;
}

