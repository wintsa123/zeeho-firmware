// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003aec20
// address: 0x3aec20
// body: available
// range: 0x3aec20-0x3aedc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003aec20(long param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x50) & 0xf00f;
  uVar1 = uVar2 * 0x10000;
  if (uVar2 == 0x9001) {
    return "Mali-TNAX";
  }
  if (uVar1 < 0x90010001) {
    if (uVar2 == 0x7001) {
      return "Mali-G76";
    }
    if (uVar1 < 0x70010001) {
      if (uVar2 == 0x6001) {
        return "Mali-G72";
      }
      if (uVar2 == 0x7000) {
        return "Mali-G51";
      }
      if (uVar2 == 0x6000) {
        return "Mali-G71";
      }
    }
    else {
      if (uVar2 == 0x7003) {
        return "Mali-G31";
      }
      if (uVar2 == 0x9000) {
        return "Mali-G77";
      }
      if (uVar2 == 0x7002) {
        return "Mali-G52";
      }
    }
  }
  else {
    if (uVar2 == 0xa001) {
      return "Mali-TDUX";
    }
    if (uVar1 < 0xa0010001) {
      if (uVar2 == 0x9004) {
        return "Mali-LBEX";
      }
      if (uVar2 == 0xa000) {
        return "Mali-TULX";
      }
      if (uVar2 == 0x9002) {
        return "Mali-TBEX";
      }
    }
    else {
      if (uVar2 == 0xa003) {
        return "Mali-TIDX";
      }
      if (uVar1 < 0xa0030001) {
        if (uVar2 == 0xa002) {
          return "Mali-TODX";
        }
      }
      else {
        if (uVar2 == 0xa004) {
          return "Mali-TVAX";
        }
        if (uVar2 == 0xa005) {
          return "Mali-LODX";
        }
      }
    }
  }
  return "UNKNOWN";
}

