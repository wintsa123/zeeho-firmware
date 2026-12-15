// 功能：功能未能确认；检查条件 param_1[3] == 8。
// rea decompile_all
// name: FUN_002bf0e0
// address: 0x2bf0e0
// body: available
// range: 0x2bf0e0-0x2bf1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002bf0e0(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  iVar1 = *param_1;
  if (iVar1 == 8) {
    uVar4 = 2;
    if ((param_1[1] == 8) && (param_1[2] == 8)) {
      if (param_1[3] == 8) {
        uVar2 = 2;
        if (param_2 != '\0') {
          uVar2 = 0x6f;
        }
        uVar4 = (ulong)uVar2;
      }
      else if (param_1[3] == 0) {
        uVar2 = 0x6e;
        if (param_2 == '\0') {
          uVar2 = 1;
        }
        uVar4 = (ulong)uVar2;
      }
    }
  }
  else if (iVar1 == 5) {
    if (param_1[1] == 6) {
      uVar4 = 2;
      if (param_1[2] == 5) {
        uVar2 = 5;
        if (param_1[3] != 0) {
          uVar2 = 2;
        }
        uVar4 = (ulong)uVar2;
      }
    }
    else {
      uVar4 = 2;
      if ((param_1[1] == 5) && (param_1[2] == 5)) {
        uVar2 = 2;
        if (param_1[3] == 1) {
          uVar2 = 6;
        }
        uVar4 = (ulong)uVar2;
      }
    }
  }
  else {
    uVar4 = 2;
    if (((iVar1 == 4) && (uVar4 = 2, param_1[1] == 4)) && (param_1[2] == 4)) {
      uVar2 = 2;
      if (param_1[3] == 4) {
        uVar2 = 4;
      }
      uVar4 = (ulong)uVar2;
    }
  }
  uVar3 = 0;
  if ((&DAT_013b73a0)[uVar4 * 4] != 0) {
    uVar3 = (ulong)(uint)(&DAT_013b73a0)[uVar4 * 4] & 0x3fffff | 0x1000000;
  }
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

