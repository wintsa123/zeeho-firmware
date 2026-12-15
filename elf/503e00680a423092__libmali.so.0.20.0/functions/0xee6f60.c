// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x180 处的操作。
// rea decompile_all
// name: FUN_00ee6f60
// address: 0xee6f60
// body: available
// range: 0xee6f60-0xee7037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee6f60(long *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  if (*param_1 == param_1[1]) {
    *(undefined4 *)(param_2 + 0x180) = 1;
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1[1] + -8) + 8);
    uVar1 = *(uint *)(lVar3 + 0x78);
    local_8 = param_2;
    if (*(uint *)(lVar3 + 0x7c) <= uVar1) {
      FUN_00ffe354(lVar3 + 0x70,lVar3 + 0x80,0,8);
      uVar1 = *(uint *)(lVar3 + 0x78);
    }
    *(long *)(*(long *)(lVar3 + 0x70) + (ulong)uVar1 * 8) = local_8;
    *(int *)(lVar3 + 0x78) = *(int *)(lVar3 + 0x78) + 1;
    *(long *)(local_18[0] + 8) = lVar3;
    *(int *)(local_18[0] + 0x180) = *(int *)(*(long *)(param_1[1] + -8) + 0x180) + 1;
  }
  plVar2 = (long *)param_1[1];
  if (plVar2 == (long *)param_1[2]) {
    FUN_00ee6e84(param_1,local_18);
  }
  else {
    lVar3 = 0;
    if (plVar2 != (long *)0x0) {
      *plVar2 = local_18[0];
      lVar3 = param_1[1];
    }
    param_1[1] = lVar3 + 8;
  }
  return;
}

