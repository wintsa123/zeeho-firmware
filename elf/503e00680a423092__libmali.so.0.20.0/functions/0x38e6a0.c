// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0038e6a0
// address: 0x38e6a0
// body: available
// range: 0x38e6a0-0x38e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038e6a0(uint *param_1,char param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  
  if (2 < *param_1) {
    return false;
  }
  bVar2 = (byte)param_1[1] >> 2;
  uVar1 = (uint)bVar2;
  if (uVar1 < 5) {
    uVar5 = (uint)*(byte *)((long)param_1 + 5);
    uVar4 = (uint)(*(byte *)((long)param_1 + 5) >> 2);
    if (4 < uVar4) {
      if (uVar4 != 5) {
        return false;
      }
      if (param_2 != '\0') {
        return false;
      }
    }
  }
  else {
    if (uVar1 != 5) {
      return false;
    }
    if (param_2 != '\0') {
      return false;
    }
    uVar5 = (uint)*(byte *)((long)param_1 + 5);
    uVar4 = (uint)(*(byte *)((long)param_1 + 5) >> 2);
    if (5 < uVar4) {
      return false;
    }
  }
  bVar3 = bVar2 != 0 && (uVar4 != 0 && uVar1 != uVar4);
  if (bVar2 != 0 && (uVar4 != 0 && uVar1 != uVar4)) {
    uVar1 = ((byte)param_1[1] & 3) << 6 | uVar1 << 8 | *param_1 | uVar4 << 0xd | (uVar5 & 3) << 0xb;
    if ((uVar1 != 0x3280) && ((uVar1 < 0x3280 || (1 < uVar1 - 0x3a81)))) {
      bVar3 = false;
    }
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}

