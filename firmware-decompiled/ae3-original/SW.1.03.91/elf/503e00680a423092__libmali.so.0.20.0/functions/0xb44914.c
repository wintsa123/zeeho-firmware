// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00b44914
// address: 0xb44914
// body: available
// range: 0xb44914-0xb44a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b44914(byte *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar5 = *puVar4;
  if (*param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00b4496c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar6 = (*(code *)((long)(char)(&DAT_012a0b14)[*param_1 - 1] * 4 + 0xb44970))();
    return auVar6;
  }
  if (*(char *)(puVar4 + 1) == '\v') {
    uVar2 = *(uint *)(puVar4 + 1) >> 8;
  }
  else {
    iVar1 = FUN_00f04b50(puVar4[3]);
    uVar2 = iVar1 * (int)puVar4[4];
  }
  if (uVar2 == 0x10) {
    uVar3 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar3 = 2;
    if ((uVar2 != 1) && (uVar3 = 3, uVar2 != 8)) {
LAB_00b449a0:
      uVar3 = FUN_00f06fbc(uVar5);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar3;
      return auVar6 << 0x40;
    }
  }
  else if (uVar2 == 0x40) {
    uVar3 = 6;
  }
  else {
    uVar3 = 7;
    if (uVar2 != 0x80) {
      if (uVar2 != 0x20) goto LAB_00b449a0;
      uVar3 = 5;
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

