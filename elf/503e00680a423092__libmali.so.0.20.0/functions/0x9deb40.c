// 功能：功能未能确认；检查条件 param_2 == 0x21。
// rea decompile_all
// name: FUN_009deb40
// address: 0x9deb40
// body: available
// range: 0x9deb40-0x9dec83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009deb40(long param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  long *plVar3;
  
  if (param_2 == 0x21) {
    plVar3 = *(long **)(param_1 + 0x18);
    pcVar2 = *(code **)(*plVar3 + 0xa0);
    if (pcVar2 == (code *)&LAB_005c526c) {
      return 4;
    }
  }
  else {
    if (param_2 != 0x1f) {
      if (param_2 < 0x26) {
        if (param_2 < 0x23) {
          if (param_2 < 0x15) {
            if (param_2 < 0x12) {
              if (param_2 < 3) {
                return 1;
              }
              if ((4 < param_2) && (1 < param_2 - 0xe)) {
                return 1;
              }
            }
          }
          else if (param_2 != 0x17) {
            if (param_2 < 0x17) {
              return 1;
            }
            if (2 < param_2 - 0x1b) {
              return 1;
            }
          }
        }
      }
      else if (param_2 != 0xb5) {
        if (param_2 < 0xb6) {
          if (param_2 < 0x52) {
            return 1;
          }
          if ((0x53 < param_2) && (5 < param_2 - 0x78)) {
            return 1;
          }
        }
        else if (param_2 != 0xc3) {
          if (param_2 < 0xc4) {
            if (param_2 != 0xba) {
              return 1;
            }
          }
          else if ((param_2 != 0xd2) && (param_2 != 0xe0)) {
            return 1;
          }
        }
      }
      return 0;
    }
    plVar3 = *(long **)(param_1 + 0x18);
    pcVar2 = *(code **)(*plVar3 + 0xa8);
    if (pcVar2 == (code *)&LAB_005c5274) {
      return 4;
    }
  }
  cVar1 = (*pcVar2)(plVar3);
  if (cVar1 == '\0') {
    return 4;
  }
  return 1;
}

