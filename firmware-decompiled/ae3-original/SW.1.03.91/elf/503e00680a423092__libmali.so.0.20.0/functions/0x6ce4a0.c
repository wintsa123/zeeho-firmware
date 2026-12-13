// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006ce4a0
// address: 0x6ce4a0
// body: available
// range: 0x6ce4a0-0x6ce5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006ce4a0(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long local_18;
  undefined2 local_10;
  undefined4 local_c;
  int local_8;
  
  *(undefined4 *)(param_2 + 1) = 0;
  local_18 = *param_1;
  if (((uint)(*(ulong *)(local_18 + 0x10) >> 1) & 7) != 2) {
    return true;
  }
  local_10 = 0;
  local_c = 1;
  local_8 = 3;
  FUN_005d06a8(&local_18);
  while (local_8 != 0x10) {
    while ((iVar1 = local_8, lVar3 = FUN_006ce328(*param_1,local_8), lVar3 != 0 &&
           ((*(uint *)(lVar3 + 0xc) >> 3 & 1) == 0))) {
      uVar2 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,4);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(int *)(*param_2 + (ulong)uVar2 * 4) = iVar1;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      FUN_005df088(&local_18);
      if (local_8 == 0x10) goto LAB_006ce58c;
    }
    FUN_005df088(&local_18);
  }
LAB_006ce58c:
  return (int)param_2[1] == 0;
}

