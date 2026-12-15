// 功能：功能未能确认；函数体调用了 FUN_006f130c。
// rea decompile_all
// name: FUN_006f15a0
// address: 0x6f15a0
// body: available
// range: 0x6f15a0-0x6f168b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f15a0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  ulong local_8;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_8 = (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 1)) << 8 |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 2)) << 0x10 |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 3)) << 0x18 |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 4)) << 0x20 |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 5)) << 0x28 |
            (ulong)*(byte *)(param_5 + (ulong)uVar1) |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 6)) << 0x30 |
            (ulong)*(byte *)(param_5 + (ulong)(uVar1 + 7)) << 0x38;
  FUN_006f130c(param_3,&local_8,param_7);
  *(char *)(param_5 + (ulong)uVar1) = (char)local_8;
  *(char *)(param_5 + (ulong)(uVar1 + 1)) = (char)(local_8 >> 8);
  *(char *)(param_5 + (ulong)(uVar1 + 2)) = (char)(local_8 >> 0x10);
  *(char *)(param_5 + (ulong)(uVar1 + 3)) = (char)(local_8 >> 0x18);
  *(char *)(param_5 + (ulong)(uVar1 + 4)) = (char)(local_8 >> 0x20);
  *(char *)(param_5 + (ulong)(uVar1 + 5)) = (char)(local_8 >> 0x28);
  *(char *)(param_5 + (ulong)(uVar1 + 6)) = (char)(local_8 >> 0x30);
  *(char *)(param_5 + (ulong)(uVar1 + 7)) = (char)(local_8 >> 0x38);
  return;
}

