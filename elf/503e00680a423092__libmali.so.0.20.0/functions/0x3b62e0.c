// 功能：功能未能确认；检查条件 param_1 < 0xe0004。
// rea decompile_all
// name: FUN_003b62e0
// address: 0x3b62e0
// body: available
// range: 0x3b62e0-0x3b6493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b62e0(uint param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1 == 0xe0003) goto LAB_003b640c;
  if (param_1 < 0xe0004) {
    if (param_1 == 0xd0100) {
LAB_003b6378:
      return param_2 - 1 < 2 || param_2 == 4;
    }
    if (param_1 < 0xd0101) {
      if (param_1 == 0xc0001) {
LAB_003b6458:
        return param_2 - 1 < 0xe;
      }
      if (param_1 < 0xc0002) {
        if (param_1 == 0xc0000) goto LAB_003b6458;
      }
      else if ((param_1 == 0xd0000) || (param_1 == 0xd0001)) goto LAB_003b6378;
    }
    else {
      if (param_1 == 0xe0000) {
LAB_003b640c:
        return param_2 - 1 < 4;
      }
      if (param_1 < 0xe0001) {
        if (param_1 == 0xd0101) goto LAB_003b6378;
      }
      else if ((param_1 == 0xe0001) || (param_1 == 0xe0002)) goto LAB_003b640c;
    }
    return false;
  }
  if (param_1 == 0x120100) {
    bVar1 = param_2 != 0;
    bVar2 = param_2 == 1;
LAB_003b63c0:
    return param_2 == 0xf || ((!bVar1 || bVar2) || param_2 == 4);
  }
  if (param_1 < 0x120101) {
    if (param_1 != 0x110000) {
      if (param_1 < 0x110001) {
        if (param_1 != 0xf0000) {
          return false;
        }
      }
      else {
        if (param_1 == 0x110001) goto LAB_003b6440;
        if (param_1 != 0x120000) {
          return false;
        }
      }
      bVar1 = 1 < param_2;
      bVar2 = param_2 == 2;
      goto LAB_003b63c0;
    }
  }
  else if (param_1 != 0x160001) {
    if (0x160001 < param_1) {
      if (param_1 == 0x190000) {
        return param_2 < 2;
      }
      if (param_1 == 0x1a0000) {
        return param_2 < 2;
      }
      return false;
    }
    if (param_1 != 0x130000) {
      if (param_1 == 0x160000) {
        return param_2 < 2;
      }
      return false;
    }
    goto LAB_003b6378;
  }
LAB_003b6440:
  return param_2 < 2;
}

