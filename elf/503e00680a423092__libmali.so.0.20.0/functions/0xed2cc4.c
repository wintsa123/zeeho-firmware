// 功能：功能未能确认；可见将 param_7 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00ed2cc4
// address: 0xed2cc4
// body: available
// range: 0xed2cc4-0xed2df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ed2d5c) */

void FUN_00ed2cc4(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 short param_5,short param_6,undefined1 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *local_40;
  undefined8 uStack_38;
  
  puVar2 = (undefined8 *)*param_3;
  FUN_00f0e9b0(param_3);
  uStack_38 = FUN_00f04f18();
  local_40 = puVar2;
  uVar1 = FUN_00f07ec8(*puVar2,&local_40,2,0);
  FUN_00ecda34(param_1,uVar1,0x23,param_1 + -0x48,3,param_8);
  FUN_00780f44(param_1 + -0x48,param_2);
  FUN_00780f44(param_1 + -0x30,param_3);
  FUN_00780f44(param_1 + -0x18,param_4);
  *(undefined1 *)(param_1 + 0x38) = param_7;
  *(ushort *)(param_1 + 0x12) =
       (*(ushort *)(param_1 + 0x12) & 0x7fe3 | param_5 << 2) & 0x7f1f | param_6 << 5 |
       param_5 << 2 & 0x8000U | *(ushort *)(param_1 + 0x12) & 0x8000;
  return;
}

