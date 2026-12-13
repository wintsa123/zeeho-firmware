// 功能：功能未能确认；检查条件 param_1 == 0x190a。
// rea decompile_all
// name: FUN_002bf7e0
// address: 0x2bf7e0
// body: available
// range: 0x2bf7e0-0x2bf937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bf7e0(uint param_1,undefined8 param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  
  if (param_1 == 0x190a) {
    uVar2 = 0x8045;
  }
  else if (param_1 < 0x190b) {
    if (param_1 == 0x1906) {
      uVar2 = 0x803c;
    }
    else if (param_1 < 0x1907) {
      if (param_1 == 0x1902) {
        return 0;
      }
      uVar2 = 0x8229;
      if (param_1 != 0x1903) goto LAB_002bf824;
    }
    else if (param_1 == 0x1908) {
      uVar2 = 0x8058;
    }
    else {
      uVar2 = 0x8040;
      if (param_1 < 0x1909) {
        uVar2 = 0x8051;
      }
    }
  }
  else if (param_1 == 0x8c40) {
    uVar2 = 0x8c41;
  }
  else if (param_1 < 0x8c41) {
    if (param_1 == 0x8227) {
      uVar2 = 0x822b;
    }
    else {
      if (param_1 == 0x84f9) {
        return 0;
      }
      if (param_1 != 0x80e1) {
LAB_002bf824:
        *param_3 = 0;
        if (param_1 == 0) {
          return 0;
        }
        uVar2 = param_1;
        goto LAB_002bf868;
      }
      uVar2 = 0x93a1;
    }
  }
  else if (param_1 == 0x8d48) {
    uVar2 = param_1;
  }
  else if (param_1 == 0x8d99) {
    uVar2 = 0x906f;
  }
  else {
    if (param_1 != 0x8c42) goto LAB_002bf824;
    uVar2 = 0x8c43;
  }
  *param_3 = param_1 != uVar2;
LAB_002bf868:
  iVar1 = 1;
  puVar3 = &DAT_013b73b4;
  while ((uVar2 != *puVar3 || ((*(uint *)(puVar3 + 4) >> 0x10 & 1) == 0))) {
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 8;
    if (iVar1 == 0x8d) {
      return 0;
    }
  }
  return iVar1;
}

