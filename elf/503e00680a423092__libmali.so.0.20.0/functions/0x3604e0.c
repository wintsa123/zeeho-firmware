// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_003604e0
// address: 0x3604e0
// body: available
// range: 0x3604e0-0x360567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003604e0(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined1 param_5,
                 uint param_6,uint param_7,uint param_8,long param_9)

{
  long lVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xec);
  lVar1 = param_1 + (ulong)uVar2 * 0x40;
  *(uint *)(param_1 + 0xec) = uVar2 + 1;
  *(int *)(lVar1 + 0x100) = param_3;
  *(undefined4 *)(lVar1 + 0x104) = 0;
  *(undefined4 *)(lVar1 + 0x108) = 1;
  *(undefined8 *)(lVar1 + 0x110) = param_4;
  *(undefined8 *)(lVar1 + 0x128) = 0;
  *(undefined1 *)(lVar1 + 0x130) = 1;
  *(undefined1 *)(lVar1 + 0x131) = param_5;
  *(undefined4 *)(lVar1 + 0x134) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x138) = 0xffffffff;
  if (param_6 < *(uint *)(param_1 + 0xf0)) {
    param_6 = *(uint *)(param_1 + 0xf0);
  }
  if (param_7 < *(uint *)(param_1 + 0xf4)) {
    param_7 = *(uint *)(param_1 + 0xf4);
  }
  *(uint *)(param_1 + 0xf0) = param_6;
  if (param_8 < *(uint *)(param_1 + 0xf8)) {
    param_8 = *(uint *)(param_1 + 0xf8);
  }
  *(uint *)(param_1 + 0xf4) = param_7;
  *(uint *)(param_1 + 0xf8) = param_8;
  *(uint *)(param_9 + (long)param_3 * 4) = uVar2;
  *(uint *)(param_9 + 0x44) = uVar2;
  return uVar2;
}

