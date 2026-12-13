// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d44544
// address: 0xd44544
// body: available
// range: 0xd44544-0xd44627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d44544(long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((((*(char *)(param_1 + 0x10) == 'O') && (lVar2 = *(long *)(param_1 + -0x18), lVar2 != 0)) &&
      (*(char *)(lVar2 + 0x10) == '\0')) && ((*(byte *)(lVar2 + 0x21) >> 5 & 1) != 0)) {
    uVar1 = *(uint *)(lVar2 + 0x24);
    if (uVar1 < 0x60d) {
      if (0x5fd < uVar1) {
        return 1;
      }
      if (uVar1 == 0x541) {
        return 1;
      }
      if (0x541 < uVar1) {
        if (uVar1 < 0x59b) {
          return 0;
        }
        if (uVar1 < 0x5a1) {
          return 1;
        }
        if (uVar1 - 0x5a2 < 7) {
          return 1;
        }
        return 0;
      }
      if (uVar1 == 0x527) {
        return 1;
      }
      if (uVar1 < 0x527) {
        return 0;
      }
      uVar1 = uVar1 - 0x52d;
    }
    else {
      if (uVar1 < 0x653) {
        if (0x64f < uVar1) {
          return 1;
        }
        if (uVar1 < 0x633) {
          return 0;
        }
        if (uVar1 < 0x638) {
          return 1;
        }
        if (uVar1 - 0x641 < 2) {
          return 1;
        }
        return 0;
      }
      if (uVar1 == 0x659) {
        return 1;
      }
      if (uVar1 < 0x659) {
        return 0;
      }
      uVar1 = uVar1 - 0x666;
    }
    if (uVar1 < 2) {
      return 1;
    }
  }
  return 0;
}

