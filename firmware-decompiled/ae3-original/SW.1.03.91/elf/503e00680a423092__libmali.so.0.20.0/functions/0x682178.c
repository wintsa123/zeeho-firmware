// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00682178
// address: 0x682178
// body: available
// range: 0x682178-0x682347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00682178(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *local_58 [2];
  code *local_48;
  undefined1 *local_40;
  long local_38;
  long local_30;
  undefined4 local_28;
  void *local_20 [2];
  code *local_10;
  undefined1 *local_8;
  
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 0x18);
  FUN_00708634();
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (((ulong)*(uint *)(lVar5 + 0x10) < (ulong)(lVar2 - lVar3 >> 3)) &&
     (*(long *)(lVar3 + (ulong)*(uint *)(lVar5 + 0x10) * 8) != 0)) {
    local_48 = (code *)0x0;
    local_58[0] = operator_new(1);
    local_38 = lVar5 + 0x18;
    local_40 = &LAB_00677538;
    local_48 = FUN_00677934;
    local_28 = 0;
    local_10 = (code *)0x0;
    local_30 = lVar5;
    local_20[0] = operator_new(1);
    local_8 = local_40;
    local_10 = local_48;
    if (local_48 != (code *)0x0) {
      (*local_48)(local_58,local_58,3);
    }
    cVar1 = FUN_00681ffc(&local_38);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    if (cVar1 != '\0') {
      local_38 = lVar5;
      FUN_0067adcc(param_1 + 0x88,&local_38);
    }
    lVar3 = *(long *)(param_1 + 8);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  if (((ulong)*(uint *)(lVar4 + 0x10) < (ulong)(lVar2 - lVar3 >> 3)) &&
     (*(long *)(lVar3 + (ulong)*(uint *)(lVar4 + 0x10) * 8) != 0)) {
    local_48 = (code *)0x0;
    local_58[0] = operator_new(1);
    local_38 = lVar4 + 0x18;
    local_40 = &LAB_00677538;
    local_48 = FUN_00677934;
    local_28 = 1;
    local_10 = (code *)0x0;
    local_30 = lVar4;
    local_20[0] = operator_new(1);
    local_8 = local_40;
    local_10 = local_48;
    if (local_48 != (code *)0x0) {
      (*local_48)(local_58,local_58,3);
    }
    cVar1 = FUN_00681ffc(&local_38);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    if (cVar1 != '\0') {
      local_38 = lVar4;
      FUN_0067adcc(param_1 + 0x38,&local_38);
    }
  }
  return;
}

