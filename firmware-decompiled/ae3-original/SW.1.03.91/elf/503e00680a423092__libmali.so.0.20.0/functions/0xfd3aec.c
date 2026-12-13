// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fd3aec
// address: 0xfd3aec
// body: available
// range: 0xfd3aec-0xfd3c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fd3aec(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  puVar5 = (undefined8 *)(*(long *)(param_1 + 8) + 0x28);
  if ((undefined *)*puVar5 == &DAT_0130b6a0) {
    uVar3 = FUN_00fd39fc(puVar5,*(long *)(param_2 + 8) + 0x28);
  }
  else {
    uVar3 = FUN_00fce79c();
  }
  if ((uVar3 & 0xfffffffd) == 0) {
    lVar4 = *(long *)(param_1 + 8);
    lVar7 = lVar4;
    if (*(undefined **)(lVar4 + 8) == &DAT_0130b6a0) {
      lVar7 = *(long *)(lVar4 + 0x10);
    }
    lVar6 = lVar4 + 0x28;
    if (*(undefined **)(lVar4 + 0x28) == &DAT_0130b6a0) {
      lVar6 = *(long *)(lVar4 + 0x30) + 8;
    }
    lVar4 = *(long *)(param_2 + 8);
    bVar1 = *(byte *)(lVar7 + 0x1a) >> 3 & 1 ^ *(byte *)(lVar6 + 0x12) >> 3 & 1;
    puVar5 = (undefined8 *)(lVar4 + 8);
    if ((undefined *)*puVar5 == &DAT_0130b6a0) {
      puVar5 = (undefined8 *)(*(long *)(lVar4 + 0x10) + 8);
    }
    lVar7 = lVar4 + 0x28;
    if (*(undefined **)(lVar4 + 0x28) == &DAT_0130b6a0) {
      lVar7 = *(long *)(lVar4 + 0x30) + 8;
    }
    bVar2 = *(byte *)((long)puVar5 + 0x12) >> 3 & 1 ^ *(byte *)(lVar7 + 0x12) >> 3 & 1;
    if (bVar2 < bVar1) {
      return 0;
    }
    if (bVar1 < bVar2) {
      uVar3 = 2;
    }
    else if ((bVar2 != 0) && (bVar1 != 0)) {
      uVar3 = (ulong)(2 - (int)uVar3);
    }
  }
  return uVar3;
}

