// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006a27bc
// address: 0x6a27bc
// body: available
// range: 0x6a27bc-0x6a28e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a27bc(long *param_1,long param_2)

{
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x1c;
  if (*(int *)(param_2 + 8) != 0) {
    FUN_0050d3e0();
  }
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x10] = (long)(param_1 + 0x12);
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
  if (*(int *)(param_2 + 0x88) != 0) {
    FUN_006a2504(param_1 + 0x10,param_2 + 0x80);
  }
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x12] = (long)(param_1 + 0x14);
  *(undefined4 *)((long)param_1 + 0x9c) = 0x1c;
  if (*(int *)(param_2 + 0x98) != 0) {
    FUN_0050d3e0(param_1 + 0x12,param_2 + 0x90);
  }
  param_1[0x22] = (long)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x1c;
  if (*(int *)(param_2 + 0x118) != 0) {
    FUN_0050d3e0(param_1 + 0x22,param_2 + 0x110);
  }
  param_1[0x32] = (long)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)((long)param_1 + 0x19c) = 0x1c;
  if (*(int *)(param_2 + 0x198) != 0) {
    FUN_0050d3e0(param_1 + 0x32,param_2 + 400);
  }
  param_1[0x42] = (long)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined4 *)((long)param_1 + 0x21c) = 0x1c;
  if (*(int *)(param_2 + 0x218) != 0) {
    FUN_0050d3e0(param_1 + 0x42,param_2 + 0x210);
  }
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x290);
  *(undefined1 *)((long)param_1 + 0x291) = *(undefined1 *)(param_2 + 0x291);
  *(undefined1 *)((long)param_1 + 0x292) = *(undefined1 *)(param_2 + 0x292);
  return;
}

