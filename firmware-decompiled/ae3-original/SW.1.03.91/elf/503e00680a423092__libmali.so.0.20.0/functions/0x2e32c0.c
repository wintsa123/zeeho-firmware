// 功能：功能未能确认；检查条件 param_2 == 0x86aa。
// rea decompile_all
// name: FUN_002e32c0
// address: 0x2e32c0
// body: available
// range: 0x2e32c0-0x2e356b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002e32c0(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x79c0);
  if (param_2 == 0x86aa) {
    return *(uint *)(lVar1 + 0x404);
  }
  if (param_2 < 0x86ab) {
    if (param_2 == 0x8082) {
      return *(uint *)(lVar1 + 0x3a0);
    }
    if (param_2 < 0x8083) {
      if (param_2 == 0x807c) {
        return *(uint *)(lVar1 + 0x38c);
      }
      if (param_2 < 0x807d) {
        if (param_2 == 0x807a) {
          return (uint)*(byte *)(lVar1 + 0x37d);
        }
        if (param_2 == 0x807b) {
          return *(uint *)(lVar1 + 0x378);
        }
        return 0;
      }
      if (param_2 == 0x807f) {
LAB_002e33b0:
        return *(uint *)(lVar1 + 0x33c);
      }
      if (param_2 == 0x8081) {
        return (uint)*(byte *)(lVar1 + 0x3a5);
      }
      if (param_2 != 0x807e) {
        return 0;
      }
    }
    else {
      if (param_2 != 0x8089) {
        if (param_2 < 0x808a) {
          if (param_2 == 0x8083) {
            return *(uint *)(lVar1 + 0x3b4);
          }
          if (param_2 == 0x8088) {
            return (uint)*(byte *)(lVar1 + (ulong)(*(int *)(param_1 + 0x79d0) + 6) * 0x28 + 0x32d);
          }
          return 0;
        }
        if (param_2 == 0x84e1) {
          return *(int *)(param_1 + 0x79d0) + 0x84c0;
        }
        if (param_2 == 0x86a9) {
          return *(uint *)(lVar1 + 0x3f0);
        }
        if (param_2 != 0x808a) {
          return 0;
        }
        lVar1 = lVar1 + (ulong)(*(int *)(param_1 + 0x79d0) + 6) * 0x28;
        goto LAB_002e33b0;
      }
      lVar1 = lVar1 + (ulong)(*(int *)(param_1 + 0x79d0) + 6) * 0x28;
    }
    return *(uint *)(lVar1 + 0x328);
  }
  if (param_2 == 0x8898) {
    lVar1 = *(long *)(lVar1 + 0xb8);
  }
  else if (param_2 < 0x8899) {
    if (param_2 == 0x8847) {
      return *(uint *)(lVar1 + 0x3c8);
    }
    if (param_2 < 0x8848) {
      if (param_2 == 0x86ab) {
        return (uint)*(byte *)(lVar1 + 0x3f5);
      }
      if (param_2 == 0x8846) {
        return (uint)*(byte *)(lVar1 + 0x3cd);
      }
      return 0;
    }
    if (param_2 != 0x8896) {
      if (param_2 < 0x8897) {
        if (param_2 == 0x8848) {
          return *(uint *)(lVar1 + 0x3dc);
        }
        return 0;
      }
      goto LAB_002e3414;
    }
    lVar1 = *(long *)(lVar1 + 0x88);
  }
  else {
    if (param_2 == 0x898a) {
      return *(uint *)(lVar1 + 0x350);
    }
    if (param_2 < 0x898b) {
      if (param_2 != 0x889a) {
        if (param_2 != 0x889e) {
          return 0;
        }
        lVar1 = *(long *)(lVar1 + 0x118);
        if (lVar1 == 0) {
          return 0;
        }
        goto LAB_002e341c;
      }
      lVar1 = lVar1 + (ulong)(*(int *)(param_1 + 0x79d0) + 6) * 0x30;
LAB_002e3414:
      lVar1 = *(long *)(lVar1 + 0x28);
    }
    else if (param_2 == 0x8b9e) {
      lVar1 = *(long *)(lVar1 + 0xe8);
    }
    else {
      if (param_2 != 0x8b9f) {
        if (param_2 == 0x898b) {
          return *(uint *)(lVar1 + 0x364);
        }
        return 0;
      }
      lVar1 = *(long *)(lVar1 + 0x58);
    }
  }
  if (lVar1 == 0) {
    return 0;
  }
LAB_002e341c:
  return *(uint *)(*(long *)(lVar1 + 0x20) + 0x48);
}

