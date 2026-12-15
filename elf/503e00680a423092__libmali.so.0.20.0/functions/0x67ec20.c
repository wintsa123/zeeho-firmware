// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0067ec20
// address: 0x67ec20
// body: available
// range: 0x67ec20-0x67ed33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x67ed0c to 0x67ead0 FUN_0067ead0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067ec20(undefined8 *param_1,long param_2,long *param_3,undefined4 param_4,long param_5)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  
  puVar1 = param_1 + 4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined4 *)(param_1 + 3) = param_4;
  *param_1 = &PTR_LAB_01363f90;
  param_1[6] = 0;
  if (*(code **)(param_5 + 0x10) != (code *)0x0) {
    (**(code **)(param_5 + 0x10))(puVar1,param_5,2);
    param_1[7] = *(undefined8 *)(param_5 + 0x18);
    param_1[6] = *(undefined8 *)(param_5 + 0x10);
    param_3 = (long *)param_1[2];
    param_2 = param_1[1];
  }
  if (param_3 == (long *)(*(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_2 + 0x20) * 8)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 3);
  if (iVar2 == 1) {
    lVar4 = *(long *)(*param_3 + 0x18);
joined_r0x0067ed1c:
    if (param_2 != lVar4) goto LAB_0067ed00;
    cVar3 = FUN_0067e850(puVar1);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 0) {
        return;
      }
      lVar4 = *(long *)(*param_3 + 0x10);
      goto joined_r0x0067ed1c;
    }
    cVar3 = FUN_0067e850(puVar1,*(undefined8 *)(*param_3 + 0x10));
    if (cVar3 != '\0') {
      return;
    }
    cVar3 = FUN_0067e850(puVar1,*(undefined8 *)(*(long *)param_1[2] + 0x18));
  }
  if (cVar3 != '\0') {
    return;
  }
LAB_0067ed00:
  FUN_0067ead0(param_1);
  return;
}

