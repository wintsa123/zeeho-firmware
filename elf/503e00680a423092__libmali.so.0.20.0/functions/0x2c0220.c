// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002c0220
// address: 0x2c0220
// body: available
// range: 0x2c0220-0x2c032f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c0220(uint param_1)

{
  uint uVar1;
  
  if (0x8c < param_1) {
    return 0;
  }
  uVar1 = *(uint *)(&DAT_013b73a8 + (ulong)param_1 * 0x10);
  if (uVar1 == 0x140b) {
    return 2;
  }
  if (uVar1 < 0x140c) {
    if (uVar1 < 0x1404) {
      if (0x1401 < uVar1) {
        return 2;
      }
      if (0x13ff < uVar1) {
        return 1;
      }
    }
    else {
      if (uVar1 == 0x1405) {
        return 4;
      }
      if (uVar1 < 0x1405) {
        return 4;
      }
      if (uVar1 == 0x1406) {
        return 4;
      }
    }
  }
  else {
    if (uVar1 == 0x8368) {
      return 4;
    }
    if (uVar1 < 0x8369) {
      if (0x8032 < uVar1) {
        if (uVar1 < 0x8035) {
          return 2;
        }
        if (uVar1 == 0x8363) {
          return 2;
        }
      }
    }
    else {
      if (uVar1 == 0x8c3b) {
        return 4;
      }
      if (uVar1 < 0x8c3c) {
        if (uVar1 == 0x84fa) {
          return 4;
        }
      }
      else {
        if (uVar1 == 0x8c3e) {
          return 4;
        }
        if (uVar1 == 0x8dad) {
          return 4;
        }
      }
    }
  }
  return 0;
}

