// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00ae3ccc
// address: 0xae3ccc
// body: available
// range: 0xae3ccc-0xae3e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xae3e94 to 0xb38034 FUN_00b38034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3ccc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  
  FUN_00ae12d8();
  param_1[0x53] = param_3;
  *param_1 = &DAT_013a8800;
  param_1[0x54] = param_2[7];
  param_1[0x5d] = 0;
  param_1[0x55] = 1;
  param_1[0x56] = 0x400000000;
  param_1[0x57] = 0xa0000000a;
  param_1[0x58] = 0x100;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 1;
  param_1[0x5f] = 0x400000000;
  param_1[0x60] = 0xa0000000a;
  param_1[0x61] = 0x100;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x6d] = param_1 + 0x6f;
  *(undefined4 *)((long)param_1 + 0x374) = 0x10;
  *(undefined1 *)(param_1 + 0x78) = param_4;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)((long)param_1 + 0x3c1) = 0;
  *(undefined1 *)((long)param_1 + 0x3c2) = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  param_1[0x9d] = param_1 + 0x9f;
  *(undefined4 *)(param_1 + 0xb9) = 0xffffffff;
  param_1[0xba] = param_1 + 0xbc;
  *(undefined4 *)(param_1 + 0xd6) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfb) = 0xffffffff;
  param_1[0x80] = param_1 + 0x82;
  *(undefined4 *)((long)param_1 + 0x40c) = 8;
  *(undefined4 *)((long)param_1 + 0x4f4) = 8;
  *(undefined4 *)((long)param_1 + 0x5dc) = 8;
  param_1[0xd7] = param_1 + 0xd9;
  *(undefined4 *)((long)param_1 + 0x6c4) = 8;
  *(undefined4 *)(param_1 + 0x7f) = 0;
  param_1[0x7d] = 0;
  *(undefined4 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)((long)param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x9a] = 0;
  *(undefined4 *)(param_1 + 0x9b) = 0;
  *(undefined4 *)((long)param_1 + 0x4e4) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  param_1[0xb7] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)((long)param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0xbb) = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  *(undefined4 *)((long)param_1 + 0x6b4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  param_1[0xf9] = 0;
  *(undefined4 *)(param_1 + 0xfa) = 0;
  *(undefined4 *)((long)param_1 + 0x7dc) = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  FUN_00ec4f80(*param_2);
  FUN_00f04e94();
  uVar1 = FUN_00e939c8();
  param_1[0xff] = 0;
  param_1[0xfe] = uVar1;
  param_1[0x100] = 0;
  param_1[0x104] = param_1 + 0x106;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  *(undefined4 *)(param_1 + 0x105) = 0;
  *(undefined4 *)((long)param_1 + 0x82c) = 8;
  param_1[0x108] = 0;
  *(undefined4 *)(param_1 + 0x109) = 0;
  FUN_00b38034(param_1 + 0x55,param_2[2]);
  return;
}

