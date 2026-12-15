// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00e8e9b0
// address: 0xe8e9b0
// body: available
// range: 0xe8e9b0-0xe8ea8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e8e9b0(long param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  cVar2 = *(char *)(param_1 + 0x10);
  if (cVar2 != '\r') {
    if (cVar2 == '\x0e') {
      lVar6 = FUN_00fcdc28();
      if (*(long *)(param_1 + 0x20) == lVar6) {
        lVar6 = *(long *)(param_1 + 0x28) + 8;
        bVar3 = *(byte *)(*(long *)(param_1 + 0x28) + 0x1a);
      }
      else {
        lVar6 = param_1 + 0x20;
        bVar3 = *(byte *)(param_1 + 0x32);
      }
      if ((bVar3 & 7) == 3) {
        uVar5 = ((ulong)*(byte *)(lVar6 + 0x12) ^ 8) >> 3 & 1;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = (ulong)((byte)(cVar2 - 0xfU) < 2 || cVar2 == '\n');
    }
    return uVar5;
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 < 0x41) {
    return (ulong)(*(long *)(param_1 + 0x18) == 0);
  }
  uVar4 = FUN_00fd9f6c(param_1 + 0x18);
  return (ulong)(uVar1 == uVar4);
}

