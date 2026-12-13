// 功能：功能未能确认；可见将 1 写入 puVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fab380
// address: 0xfab380
// body: available
// range: 0xfab380-0xfab4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fab380(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  *param_2 = 0;
  puVar1 = operator_new(0x3a8);
  *puVar1 = &PTR_FUN_013affd0;
  puVar1[1] = param_3;
  *(undefined4 *)(puVar1 + 2) = 1;
  puVar1[3] = uVar2;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined4 *)(puVar1 + 0xe) = 0;
  puVar1[0xc] = 0;
  *(undefined4 *)(puVar1 + 0xd) = 0;
  *(undefined4 *)((long)puVar1 + 0x6c) = 0;
  *(undefined4 *)(puVar1 + 0x11) = 0;
  puVar1[0xf] = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)((long)puVar1 + 0x84) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  puVar1[0x12] = 0;
  *(undefined4 *)(puVar1 + 0x13) = 0;
  *(undefined4 *)((long)puVar1 + 0x9c) = 0;
  *(undefined4 *)(puVar1 + 0x17) = 0;
  puVar1[0x15] = 0;
  *(undefined4 *)(puVar1 + 0x16) = 0;
  *(undefined4 *)((long)puVar1 + 0xb4) = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  *(undefined4 *)(puVar1 + 0x1e) = 0;
  puVar1[0x1c] = 0;
  *(undefined4 *)(puVar1 + 0x1d) = 0;
  *(undefined4 *)((long)puVar1 + 0xec) = 0;
  *(undefined4 *)(puVar1 + 0x21) = 0;
  puVar1[0x1f] = 0;
  *(undefined4 *)(puVar1 + 0x20) = 0;
  *(undefined4 *)((long)puVar1 + 0x104) = 0;
  *(undefined4 *)(puVar1 + 0x24) = 0;
  puVar1[0x22] = 0;
  *(undefined4 *)(puVar1 + 0x23) = 0;
  *(undefined4 *)((long)puVar1 + 0x11c) = 0;
  puVar1[0x25] = puVar1 + 0x27;
  *(undefined4 *)(puVar1 + 0x26) = 0;
  *(undefined4 *)((long)puVar1 + 0x134) = 4;
  puVar1[0x47] = puVar1 + 0x49;
  *(undefined4 *)(puVar1 + 0x48) = 0;
  *(undefined4 *)((long)puVar1 + 0x244) = 4;
  puVar1[0x51] = puVar1 + 0x53;
  *(undefined4 *)(puVar1 + 0x52) = 0;
  *(undefined4 *)((long)puVar1 + 0x294) = 4;
  *(undefined4 *)(puVar1 + 0x73) = 0;
  *(undefined4 *)((long)puVar1 + 0x39c) = 0;
  *(undefined4 *)(puVar1 + 0x74) = 0;
  *(undefined4 *)((long)puVar1 + 0x3a4) = 0;
  *param_1 = puVar1;
  return param_1;
}

