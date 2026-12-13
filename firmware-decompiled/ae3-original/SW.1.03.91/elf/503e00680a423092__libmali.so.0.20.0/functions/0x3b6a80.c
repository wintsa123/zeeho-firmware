// 功能：功能未能确认；检查条件 param_1 == 0x110001。
// rea decompile_all
// name: FUN_003b6a80
// address: 0x3b6a80
// body: available
// range: 0x3b6a80-0x3b6d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003b6a80(uint param_1)

{
  char *pcVar1;
  
  if (param_1 == 0x110001) {
    return "tTRx.r0p1";
  }
  if (param_1 < 0x110002) {
    if (param_1 == 0xd0101) {
      return "tSIx.r1p1";
    }
    if (param_1 < 0xd0102) {
      if (param_1 == 0xd0000) {
        return "tSIx.r0p0";
      }
      if (param_1 < 0xd0001) {
        if (param_1 == 0xc0000) {
          return "tMIx.r0p0";
        }
        if (param_1 == 0xc0001) {
          return "tMIx.r0p1";
        }
      }
      else {
        if (param_1 == 0xd0001) {
          return "tSIx.r0p1";
        }
        if (param_1 == 0xd0100) {
          return "tSIx.r1p0";
        }
      }
    }
    else {
      if (param_1 == 0xe0002) {
        return "tHEx.r0p2";
      }
      if (param_1 < 0xe0003) {
        if (param_1 == 0xe0000) {
          return "tHEx.r0p0";
        }
        if (param_1 == 0xe0001) {
          return "tHEx.r0p1";
        }
      }
      else {
        if (param_1 == 0xf0000) {
          return "tNOx.r0p0";
        }
        if (param_1 == 0x110000) {
          return "tTRx.r0p0";
        }
        if (param_1 == 0xe0003) {
          return "tHEx.r0p3";
        }
      }
    }
  }
  else {
    if (param_1 == 0x170000) {
      return "tULx.r0p0";
    }
    if (param_1 < 0x170001) {
      if (param_1 == 0x130000) {
        return "tDVx.r0p0";
      }
      if (param_1 < 0x130001) {
        if (param_1 == 0x120000) {
          return "tGOx.r0p0";
        }
        pcVar1 = "tGOx.r1p0";
        if (param_1 != 0x120100) {
          return "";
        }
      }
      else {
        if (param_1 == 0x160000) {
          return "tNAx.r0p0";
        }
        if (param_1 == 0x160001) {
          return "tNAx.r0p1";
        }
        if (param_1 != 0x140000) {
          return "";
        }
        pcVar1 = "tBOx.r0p0";
      }
      return pcVar1;
    }
    if (param_1 == 0x190000) {
      return "tIDx.r0p0";
    }
    if (param_1 < 0x190001) {
      if (param_1 == 0x180000) {
        return "tBEx.r0p0";
      }
      if (param_1 == 0x180100) {
        return "tBEx.r1p0";
      }
    }
    else {
      if (param_1 == 0x1b0000) {
        return "tDUx.r0p0";
      }
      if (param_1 == 0x1c0000) {
        return "tODx.r0p0";
      }
      if (param_1 == 0x1a0000) {
        return "tVAx.r0p0";
      }
    }
  }
  return "";
}

