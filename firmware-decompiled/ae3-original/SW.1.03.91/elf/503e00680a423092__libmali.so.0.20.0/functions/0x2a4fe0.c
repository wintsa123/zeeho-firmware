// 功能：功能未能确认；检查条件 param_2 == 0xde1。
// rea decompile_all
// name: FUN_002a4fe0
// address: 0x2a4fe0
// body: available
// range: 0x2a4fe0-0x2a515b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002a4fe0(long param_1,uint param_2)

{
  ulong uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x30);
  if (param_2 == 0xde1) {
    uVar1 = FUN_002ce900();
    return puVar2[(uVar1 >> 5 & 0x7ffffff) + 0x205] >> (ulong)((uint)uVar1 & 0x1f) & 1;
  }
  if (param_2 < 0xde2) {
    if (param_2 == 0xb50) {
      return *puVar2 >> 5 & 1;
    }
    if (param_2 < 0xb51) {
      if (param_2 == 0xb10) {
        return *puVar2 >> 0xc & 1;
      }
      if (param_2 == 0xb20) {
        return *puVar2 >> 0xd & 1;
      }
    }
    else {
      if (param_2 == 0xb60) {
        return *puVar2 >> 4 & 1;
      }
      if (param_2 == 0xba1) {
        return puVar2[0x220] & 1;
      }
      if (param_2 == 0xb57) {
        return *puVar2 >> 7 & 1;
      }
    }
  }
  else {
    if (param_2 == 0x803a) {
      return *puVar2 >> 8 & 1;
    }
    if (param_2 < 0x803b) {
      if (param_2 == 0x3000) {
        return puVar2[0x220] >> 0xe & 1;
      }
      if ((0x2fff < param_2) && (param_2 - 0x4000 < 8)) {
        return puVar2[0x134] >> (ulong)(param_2 - 0x4000 & 0x1f) & 1;
      }
    }
    else {
      if (param_2 == 0x8861) {
        return *puVar2 >> 0xb & 1;
      }
      if (param_2 == 0x8d65) {
        uVar1 = FUN_002ce900();
        return puVar2[(uVar1 >> 5 & 0x7ffffff) + 0x20b] >> (ulong)((uint)uVar1 & 0x1f) & 1;
      }
      if (param_2 == 0x8840) {
        return puVar2[0x220] >> 3 & 1;
      }
    }
  }
  FUN_002b8d80(param_1,1,0x32);
  return 0;
}

