// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0028f8a0
// address: 0x28f8a0
// body: available
// range: 0x28f8a0-0x28f92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f8a0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  lVar2 = *(long *)(param_1 + 0xdc28);
  *(undefined1 *)(param_2 + 0xe) = 1;
  *(undefined1 *)((long)param_2 + 0x71) = 0;
  *(undefined1 *)((long)param_2 + 0x72) = 0;
  if ((lVar2 == 0) && (lVar1 = *(long *)(param_1 + 0x10310), lVar1 != 0)) {
    *param_2 = *(long *)(lVar1 + 0x20);
    param_2[7] = *(long *)(lVar1 + 0x58);
    param_2[6] = *(long *)(lVar1 + 0x50);
    param_2[0xd] = *(long *)(lVar1 + 0x88);
    return;
  }
  lVar1 = *(long *)(param_1 + 0xdc30);
  param_2[7] = lVar1;
  *param_2 = lVar2;
  if ((lVar1 != 0) && (**(long **)(lVar1 + 0x260) != 0)) {
    param_2[6] = lVar2;
    param_2[0xd] = lVar1;
  }
  return;
}

