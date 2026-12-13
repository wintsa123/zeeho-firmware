// 功能：功能未能确认；可见将 param_7 写入 lVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_003b61a0
// address: 0x3b61a0
// body: available
// range: 0x3b61a0-0x3b626f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003b61a0(long param_1,long param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_4 != 0) {
    do {
      iVar3 = iVar3 + 1;
      lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x30);
      if (lVar2 == 0) {
        return 0;
      }
      *(int *)(lVar2 + 0x18) = param_7;
      *(int *)(lVar2 + 0xc) = param_3;
      *(undefined4 *)(lVar2 + 8) = param_6;
      *(int *)(lVar2 + 0x10) = param_5;
      *(undefined1 *)(lVar2 + 0x14) = 1;
      FUN_003d54a0(param_2 + 0x58,lVar2);
      iVar1 = FUN_0050b520(param_6);
      param_7 = param_7 + iVar1 * param_5;
      iVar1 = FUN_0050b520(param_6);
      param_3 = param_3 + iVar1 * param_5;
    } while (iVar3 != param_4);
  }
  return 1;
}

