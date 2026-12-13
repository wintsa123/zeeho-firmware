// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x22 处的操作。
// rea decompile_all
// name: eglp_display_create_default_configs
// address: 0x316620
// body: available
// range: 0x316620-0x316757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void eglp_display_create_default_configs(long param_1,uint param_2)

{
  undefined4 *__s;
  undefined4 *puVar1;
  uint uVar2;
  
  __s = (undefined4 *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,(ulong)param_2 * 0x98);
  memset(__s,0,(ulong)param_2 * 0x98);
  uVar2 = 0;
  puVar1 = __s;
  if (param_2 != 0) {
    do {
      puVar1[9] = 0;
      uVar2 = uVar2 + 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[10] = 0;
      puVar1[3] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0x333a;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0x308e;
      puVar1[0xe] = 0x3038;
      puVar1[0xf] = 1;
      puVar1[0x10] = 0;
      puVar1[4] = 0;
      puVar1[0x11] = 0;
      puVar1[0x12] = 0x2000;
      puVar1[0x13] = 0x2000;
      puVar1[0x14] = 0x4000000;
      puVar1[0x15] = 0;
      puVar1[0x16] = 0;
      puVar1[0x17] = 0;
      puVar1[0x18] = 0;
      puVar1[0x19] = 0;
      puVar1[0x1a] = 1;
      puVar1[0x1b] = 0;
      puVar1[6] = 0;
      puVar1[5] = 0;
      puVar1[0x1c] = 4;
      puVar1[0x1d] = 0x3038;
      puVar1[0x1e] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x20] = 0;
      puVar1[0x21] = 0;
      *(undefined8 *)(puVar1 + 0x22) = 0;
      puVar1[0x24] = 0;
      puVar1[0x25] = 0;
      puVar1 = puVar1 + 0x26;
    } while (uVar2 != param_2);
  }
  FUN_003a4640(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x88));
  FUN_003a4640(*(undefined8 *)(param_1 + 0xa8));
  *(undefined4 **)(param_1 + 0xa8) = __s;
  *(uint *)(param_1 + 0xb0) = param_2;
  return;
}

