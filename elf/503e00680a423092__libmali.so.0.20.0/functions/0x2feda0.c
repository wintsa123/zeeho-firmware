// 功能：功能未能确认；检查条件 param_1 == 0x8b59。
// rea decompile_all
// name: FUN_002feda0
// address: 0x2feda0
// body: available
// range: 0x2feda0-0x2ff11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002feda0(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 0x8b59) {
    *param_2 = 0x10;
    return "bvec4";
  }
  if (param_1 < 0x8b5a) {
    if (param_1 == 0x8b52) {
      *param_2 = 0x10;
      return "vec4";
    }
    if (param_1 < 0x8b53) {
      if (param_1 == 0x1406) {
        *param_2 = 4;
        return "float";
      }
      if (param_1 < 0x1407) {
        if (param_1 == 0x1404) {
          *param_2 = 4;
          return "int";
        }
        if (param_1 == 0x1405) {
          *param_2 = 4;
          return "uint";
        }
      }
      else {
        if (param_1 == 0x8b50) {
          *param_2 = 8;
          return "vec2";
        }
        if (param_1 == 0x8b51) {
          *param_2 = 0xc;
          return "vec3";
        }
      }
    }
    else {
      if (param_1 == 0x8b55) {
        *param_2 = 0x10;
        return "ivec4";
      }
      if (0x8b55 < param_1) {
        if (param_1 == 0x8b57) {
          *param_2 = 8;
          return "bvec2";
        }
        if (param_1 < 0x8b58) {
          *param_2 = 4;
          return "bool";
        }
        *param_2 = 0xc;
        return "bvec3";
      }
      if (param_1 == 0x8b53) {
        *param_2 = 8;
        return "ivec2";
      }
      if (param_1 == 0x8b54) {
        *param_2 = 0xc;
        return "ivec3";
      }
    }
  }
  else {
    if (param_1 == 0x8b67) {
      *param_2 = 0xc;
      *param_3 = 2;
      return "vec3";
    }
    if (param_1 < 0x8b68) {
      if (param_1 == 0x8b5c) {
        *param_2 = 0x10;
        *param_3 = 4;
        return "vec4";
      }
      if (param_1 < 0x8b5d) {
        if (param_1 == 0x8b5a) {
          *param_2 = 8;
          *param_3 = 2;
          return "vec2";
        }
        if (param_1 == 0x8b5b) {
          *param_2 = 0xc;
          *param_3 = 3;
          return "vec3";
        }
      }
      else {
        if (param_1 == 0x8b65) {
          *param_2 = 8;
          *param_3 = 3;
          return "vec2";
        }
        if (param_1 == 0x8b66) {
          *param_2 = 8;
          *param_3 = 4;
          return "vec2";
        }
      }
    }
    else {
      if (param_1 == 0x8b6a) {
        *param_2 = 0x10;
        *param_3 = 3;
        return "vec4";
      }
      if (param_1 < 0x8b6b) {
        if (param_1 == 0x8b68) {
          *param_2 = 0xc;
          *param_3 = 4;
          return "vec3";
        }
        if (param_1 == 0x8b69) {
          *param_2 = 0x10;
          *param_3 = 2;
          return "vec4";
        }
      }
      else {
        if (param_1 == 0x8dc7) {
          *param_2 = 0xc;
          return "uvec3";
        }
        if (param_1 == 0x8dc8) {
          *param_2 = 0x10;
          return "uvec4";
        }
        if (param_1 == 0x8dc6) {
          *param_2 = 8;
          return "uvec2";
        }
      }
    }
  }
  return "error";
}

