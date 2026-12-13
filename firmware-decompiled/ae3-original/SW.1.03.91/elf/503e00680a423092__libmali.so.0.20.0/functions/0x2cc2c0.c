// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002cc2c0
// address: 0x2cc2c0
// body: available
// range: 0x2cc2c0-0x2cc413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cc2c0(long param_1,byte param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_3 == 0xde1) {
    if ((param_2 & 0x12) == 0x12) {
      *param_4 = 0;
      return 1;
    }
    *param_4 = -1;
    return 0;
  }
  if (param_3 - 0x8513U < 8) {
    if (param_3 == 0x8514) {
      return 0;
    }
    if (param_3 == 0x8513) {
      if ((param_2 & 1) != 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      if ((param_2 & 1) == 0) {
        return 0;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_3 + -0x8515;
      }
      param_2 = param_2 | 2;
      iVar1 = 1;
    }
  }
  else if (param_3 == 0x8d65) {
    iVar1 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    if (param_3 == 0x806f) {
      iVar1 = 3;
    }
    else if (param_3 == 0x8c1a) {
      iVar1 = 4;
    }
    else if (param_3 == 0x9100) {
      iVar1 = 5;
    }
    else if (param_3 == 0x9102) {
      iVar1 = 6;
    }
    else if (param_3 == 0x9009) {
      if ((param_2 & 1) != 0) {
        return 0;
      }
      iVar1 = 7;
    }
    else {
      if (param_3 != 0x8c2a) {
        return 0;
      }
      iVar1 = 8;
    }
  }
  if ((&UNK_01094f50)[iVar1] == ((&UNK_01094f50)[iVar1] & param_2)) {
    *param_4 = iVar1;
    return 1;
  }
  return 0;
}

