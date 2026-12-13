// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003b1580
// address: 0x3b1580
// body: available
// range: 0x3b1580-0x3b1647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003b1580(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *param_1;
  uVar5 = uVar2 >> 0x17 & 0xff;
  uVar1 = uVar2 & 0x7fffff;
  if (uVar5 == 0) {
    return (uVar2 >> 0x1f) << 0xf;
  }
  if (uVar5 == 0xff) {
    uVar4 = 0x7e00;
    if (uVar1 == 0) {
      uVar4 = 0x7c00;
    }
  }
  else {
    uVar3 = uVar5 - 0x7f;
    uVar4 = 0x7bff;
    if ((int)uVar3 < 0x10) {
      if ((int)uVar3 < -0xe) {
        uVar4 = 0;
        if ((-0x1a < (int)uVar3) &&
           (uVar1 = (uVar1 | 0x800000) + (int)(1L << ((ulong)(~uVar3 - 1) & 0x3f)) >>
                    (ulong)(~uVar3 & 0x1f), uVar4 = uVar1 & 0x3ff, (uVar1 & 0x400) != 0)) {
          uVar4 = 0x400;
        }
      }
      else if (uVar1 + 0x1000 >> 0x17 == 0) {
        uVar4 = uVar1 + 0x1000 >> 0xd & 0x3ff | (uVar5 - 0x70) * 0x400;
      }
      else if (uVar3 != 0xf) {
        uVar4 = (uVar5 - 0x6f) * 0x400 & 0x7c00;
      }
    }
  }
  return uVar4 | (uVar2 >> 0x1f) << 0xf;
}

