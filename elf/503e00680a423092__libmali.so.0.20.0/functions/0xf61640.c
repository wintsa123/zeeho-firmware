// 功能：功能未能确认；可见将 0xd 写入 param_1 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_00f61640
// address: 0xf61640
// body: available
// range: 0xf61640-0xf6177b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f61640(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  
  *param_1 = param_2;
  uVar1 = *param_3;
  *param_3 = 0;
  param_1[1] = uVar1;
  uVar1 = *param_4;
  *param_4 = 0;
  param_1[2] = uVar1;
  uVar1 = *param_5;
  *param_5 = 0;
  param_1[3] = uVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0xd;
  *(undefined1 *)((long)param_1 + 0xb1) = 0xfb;
  *(undefined1 *)((long)param_1 + 0xb2) = 0xe;
  param_1[0x17] = param_1 + 0x1b;
  param_1[0x18] = param_1 + 0x1b;
  *(undefined4 *)(param_1 + 0x19) = 0x20;
  *(undefined4 *)((long)param_1 + 0x1fc) = 0x20;
  *(byte *)((long)param_1 + 0x1dc) = *(byte *)((long)param_1 + 0x1dc) & 0xf8;
  *(uint *)((long)param_1 + 0x81c) = *(uint *)((long)param_1 + 0x81c) & 0x80000000;
  *(uint *)(param_1 + 0x103) = *(uint *)(param_1 + 0x103) & 0x80000000;
  *(uint *)(param_1 + 0x104) = *(uint *)(param_1 + 0x104) & 0x80000000;
  *(undefined4 *)((long)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined4 *)((long)param_1 + 0x814) = 0;
  *(byte *)((long)param_1 + 0x81b) = *(byte *)((long)param_1 + 0x81b) & 0x7f;
  *(byte *)((long)param_1 + 0x81f) = *(byte *)((long)param_1 + 0x81f) & 0x7f;
  *(byte *)((long)param_1 + 0x823) = *(byte *)((long)param_1 + 0x823) & 0x7f;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  *(undefined4 *)(param_1 + 0x101) = 0;
  return;
}

