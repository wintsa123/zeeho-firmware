// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002f5a80
// address: 0x2f5a80
// body: available
// range: 0x2f5a80-0x2f5b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f5a80(float param_1,long param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  short sVar9;
  byte bVar10;
  
  bVar10 = *(byte *)(param_3 + 3) >> 6;
  if ((int)param_1 == 1) {
    bVar10 = bVar10 << 6;
    sVar9 = 0;
    bVar8 = 0;
  }
  else if (bVar10 == 3) {
    bVar10 = 0x80;
    sVar9 = 0x40;
    bVar8 = 3;
  }
  else {
    bVar10 = bVar10 << 6;
    sVar9 = 0;
    bVar8 = 3;
  }
  bVar2 = *(byte *)(param_2 + 10);
  bVar3 = *(byte *)(param_2 + 0xb);
  uVar1 = (int)param_1 - 1U & 0x1f;
  bVar4 = *(byte *)(param_2 + 3);
  uVar7 = uVar1 | bVar2 & 0xffffffe0;
  bVar5 = bVar8 | bVar3 & 0xfc;
  bVar6 = bVar10 | bVar4 & 0x3f;
  *(char *)(param_2 + 10) = (char)uVar7;
  *(byte *)(param_2 + 0xb) = bVar5;
  *(byte *)(param_2 + 3) = bVar6;
  if (*(short *)(param_2 + 8) == sVar9) {
    if (bVar2 == uVar7 && (bVar4 == bVar6 && bVar3 == bVar5)) {
      return 0;
    }
  }
  else {
    *(short *)(param_2 + 8) = sVar9;
  }
  *(byte *)(param_3 + 3) = bVar10 | *(byte *)(param_3 + 3) & 0x3f;
  *(short *)(param_3 + 8) = sVar9;
  *(byte *)(param_3 + 10) = (byte)uVar1 | *(byte *)(param_3 + 10) & 0xe0;
  *(byte *)(param_3 + 0xb) = bVar8 | *(byte *)(param_3 + 0xb) & 0xfc;
  return 1;
}

