// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00631698
// address: 0x631698
// body: available
// range: 0x631698-0x63179f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00631698(undefined8 *param_1,short param_2)

{
  ushort uVar1;
  ushort *local_20;
  undefined8 local_18;
  ushort *local_10;
  
  local_18 = CONCAT44(6,(undefined4)local_18);
  local_20 = (ushort *)param_1[6];
  local_10 = (ushort *)CONCAT44(local_10._4_4_,1);
  uVar1 = local_20[1];
  if ((uVar1 != 0) && ((byte)local_20[2] != uVar1)) {
    local_18 = CONCAT62((int6)((ulong)local_18 >> 0x10),uVar1 - 1);
    if (0x671 < *local_20 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      if ((int)local_10 != 0xf) goto LAB_00631750;
    }
    local_20 = (ushort *)0x0;
    if (param_2 != 0) {
      local_20 = (ushort *)((ulong)(byte)param_2 << 8);
    }
    local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_2 != 0) << 4);
    local_18 = 0;
    local_10 = local_20;
    local_20 = (ushort *)0x1;
    FUN_00a5f49c(param_1[1],*param_1,&local_20);
  }
LAB_00631750:
  *(undefined1 *)((long)param_1 + 100) = 1;
  return param_1;
}

