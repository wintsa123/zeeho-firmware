// 功能：功能未能确认；检查条件 param_2 == 0x3031。
// rea decompile_all
// name: FUN_0030ba60
// address: 0x30ba60
// body: available
// range: 0x30ba60-0x30bcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0030ba60(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0x3031) {
    return param_1 + 6;
  }
  if (0x3031 < param_2) {
    if (param_2 == 0x303b) {
      return param_1 + 0x16;
    }
    if (param_2 < 0x303c) {
      if (param_2 == 0x3035) {
        return param_1 + 0x20;
      }
      if (param_2 < 0x3036) {
        if (param_2 == 0x3033) {
          return param_1 + 0x1c;
        }
        piVar2 = param_1 + 0x1d;
        if (param_2 < 0x3034) {
          piVar2 = param_1 + 0x1b;
        }
        return piVar2;
      }
      if (param_2 == 0x3037) {
        return param_1 + 0x1e;
      }
      if (param_2 < 0x3037) {
        return param_1 + 0x1f;
      }
      if (param_2 == 0x3039) {
        return param_1 + 0xb;
      }
      if (param_2 == 0x303a) {
        return param_1 + 0xc;
      }
    }
    else {
      if (param_2 == 0x303f) {
        return param_1 + 0xd;
      }
      if (param_2 < 0x3040) {
        if (param_2 == 0x303d) {
          return param_1 + 10;
        }
        piVar2 = param_1 + 7;
        if (param_2 < 0x303e) {
          piVar2 = param_1 + 0x15;
        }
        return piVar2;
      }
      if (param_2 == 0x3042) {
        return param_1 + 0x10;
      }
      if (param_2 < 0x3043) {
        if (param_2 == 0x3040) {
          return param_1 + 0x1a;
        }
      }
      else {
        if (param_2 == 0x328d) {
          return param_1 + 0x21;
        }
        if (param_2 == 0x3339) {
          return param_1 + 8;
        }
      }
    }
LAB_0030bb94:
    piVar2 = *(int **)(param_1 + 0x22);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      while (iVar1 != 0x3038) {
        if (param_2 == iVar1) {
          return piVar2 + 1;
        }
        piVar2 = piVar2 + 2;
        iVar1 = *piVar2;
      }
    }
    return (int *)0x0;
  }
  if (param_2 == 0x3027) {
    return param_1 + 0xe;
  }
  if (param_2 < 0x3028) {
    if (param_2 == 0x3023) {
      return param_1 + 1;
    }
    if (0x3023 < param_2) {
      if (param_2 == 0x3025) {
        return param_1 + 4;
      }
      if (0x3025 < param_2) {
        param_1 = param_1 + 5;
      }
      return param_1;
    }
    if (param_2 == 0x3021) {
      return param_1 + 3;
    }
    piVar2 = param_1 + 2;
    if ((param_2 < 0x3022) && (piVar2 = param_1 + 9, param_2 != 0x3020)) goto LAB_0030bb94;
  }
  else {
    if (param_2 == 0x302b) {
      return param_1 + 0x14;
    }
    if (param_2 < 0x302c) {
      if (param_2 == 0x3029) {
        return param_1 + 0x11;
      }
      piVar2 = param_1 + 0x13;
      if (param_2 < 0x302a) {
        piVar2 = param_1 + 0xf;
      }
      return piVar2;
    }
    if (param_2 == 0x302d) {
      return param_1 + 0x17;
    }
    if (param_2 < 0x302d) {
      return param_1 + 0x12;
    }
    piVar2 = param_1 + 0x18;
    if (param_2 != 0x302e) {
      if (param_2 == 0x302f) {
        return param_1 + 0x19;
      }
      goto LAB_0030bb94;
    }
  }
  return piVar2;
}

