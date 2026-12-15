// 功能：功能未能确认；检查条件 param_2 == 0x3031。
// rea decompile_all
// name: FUN_0030bf20
// address: 0x30bf20
// body: available
// range: 0x30bf20-0x30c1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0030bf20(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0x3031) {
    piVar2 = param_1 + 6;
    goto LAB_0030bf7c;
  }
  if (param_2 < 0x3032) {
    if (param_2 == 0x3027) {
      piVar2 = param_1 + 0xe;
      goto LAB_0030bf7c;
    }
    if (param_2 < 0x3028) {
      if (param_2 == 0x3023) {
        piVar2 = param_1 + 1;
        goto LAB_0030bf7c;
      }
      if (0x3023 < param_2) {
        if (param_2 == 0x3025) {
          piVar2 = param_1 + 4;
        }
        else {
          piVar2 = param_1;
          if (0x3025 < param_2) {
            piVar2 = param_1 + 5;
          }
        }
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x3021) {
        piVar2 = param_1 + 3;
        goto LAB_0030bf7c;
      }
      if (0x3021 < param_2) {
        piVar2 = param_1 + 2;
        goto LAB_0030bf7c;
      }
      piVar2 = param_1 + 9;
      if (param_2 == 0x3020) goto LAB_0030bf7c;
    }
    else {
      if (param_2 == 0x302b) {
        piVar2 = param_1 + 0x14;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x302c) {
        if (param_2 == 0x3029) {
          piVar2 = param_1 + 0x11;
        }
        else {
          piVar2 = param_1 + 0x13;
          if (param_2 < 0x302a) {
            piVar2 = param_1 + 0xf;
          }
        }
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x302d) {
        piVar2 = param_1 + 0x17;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x302d) {
        piVar2 = param_1 + 0x12;
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x302e) {
        piVar2 = param_1 + 0x18;
        goto LAB_0030bf7c;
      }
      piVar2 = param_1 + 0x19;
      if (param_2 == 0x302f) goto LAB_0030bf7c;
    }
  }
  else {
    if (param_2 == 0x303b) {
      piVar2 = param_1 + 0x16;
      goto LAB_0030bf7c;
    }
    if (param_2 < 0x303c) {
      if (param_2 == 0x3035) {
        piVar2 = param_1 + 0x20;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x3036) {
        if (param_2 == 0x3033) {
          piVar2 = param_1 + 0x1c;
        }
        else {
          piVar2 = param_1 + 0x1d;
          if (param_2 < 0x3034) {
            piVar2 = param_1 + 0x1b;
          }
        }
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x3037) {
        piVar2 = param_1 + 0x1e;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x3037) {
        piVar2 = param_1 + 0x1f;
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x3039) {
        piVar2 = param_1 + 0xb;
        goto LAB_0030bf7c;
      }
      piVar2 = param_1 + 0xc;
      if (param_2 == 0x303a) goto LAB_0030bf7c;
    }
    else {
      if (param_2 == 0x303f) {
        piVar2 = param_1 + 0xd;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x3040) {
        if (param_2 == 0x303d) {
          piVar2 = param_1 + 10;
        }
        else {
          piVar2 = param_1 + 7;
          if (param_2 < 0x303e) {
            piVar2 = param_1 + 0x15;
          }
        }
        goto LAB_0030bf7c;
      }
      if (param_2 == 0x3042) {
        piVar2 = param_1 + 0x10;
        goto LAB_0030bf7c;
      }
      if (param_2 < 0x3043) {
        piVar2 = param_1 + 0x1a;
        if (param_2 == 0x3040) goto LAB_0030bf7c;
      }
      else {
        if (param_2 == 0x328d) {
          piVar2 = param_1 + 0x21;
          goto LAB_0030bf7c;
        }
        piVar2 = param_1 + 8;
        if (param_2 == 0x3339) goto LAB_0030bf7c;
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0x22);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  while( true ) {
    if (iVar1 == 0x3038) {
      return 0;
    }
    if (param_2 == iVar1) break;
    piVar2 = piVar2 + 2;
    iVar1 = *piVar2;
  }
  piVar2 = piVar2 + 1;
LAB_0030bf7c:
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  *param_3 = *piVar2;
  return 1;
}

