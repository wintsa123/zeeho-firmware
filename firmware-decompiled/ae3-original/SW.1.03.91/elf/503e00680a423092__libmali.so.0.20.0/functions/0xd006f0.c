// 功能：功能未能确认；可见对 LZCOUNT、NEON_ushl 的调用。
// rea decompile_all
// name: FUN_00d006f0
// address: 0xd006f0
// body: available
// range: 0xd006f0-0xd007fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d006f0(ulong *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined1 auVar10 [16];
  
  puVar9 = param_1 + param_2;
  if (puVar9 == param_1) {
    return;
  }
  uVar8 = *param_1;
  puVar6 = param_1;
  while (puVar6 = puVar6 + 1, puVar9 != puVar6) {
    if (uVar8 < *puVar6) {
      uVar8 = *puVar6;
    }
  }
  if (uVar8 < 0x100000000) {
    return;
  }
  uVar7 = (ulong)param_1 >> 3 & 1;
  uVar5 = (ulong)((long)puVar9 - (long)(param_1 + 1)) >> 3;
  uVar1 = uVar5 + 1;
  uVar2 = 0x20 - (int)LZCOUNT(uVar8);
  uVar8 = uVar1;
  if (uVar7 < uVar1) {
    uVar8 = uVar7;
  }
  if (uVar1 < 4) {
    uVar8 = uVar1;
  }
  else if (uVar8 == 0) {
    puVar9 = param_1;
    goto LAB_00d00790;
  }
  puVar9 = param_1;
  do {
    puVar6 = puVar9 + 1;
    *puVar9 = *puVar9 >> ((ulong)uVar2 & 0x3f);
    puVar9 = puVar6;
  } while (puVar6 != param_1 + uVar8);
  puVar9 = param_1 + uVar8;
  if (uVar1 == uVar8) {
    return;
  }
LAB_00d00790:
  uVar7 = ((uVar1 - uVar8) - 2 >> 1) + 1;
  if (uVar5 != uVar8) {
    uVar5 = 0;
    lVar4 = 0;
    do {
      uVar5 = uVar5 + 1;
      auVar10._8_8_ = (long)(int)-uVar2;
      auVar10._0_8_ = (long)(int)-uVar2;
      auVar10 = NEON_ushl(*(undefined1 (*) [16])((long)param_1 + lVar4 + uVar8 * 8),auVar10,8);
      puVar3 = (undefined8 *)((long)param_1 + lVar4 + uVar8 * 8);
      puVar3[1] = auVar10._8_8_;
      *puVar3 = auVar10._0_8_;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < uVar7);
    puVar9 = puVar9 + uVar7 * 2;
    if (uVar1 - uVar8 == uVar7 * 2) {
      return;
    }
  }
  *puVar9 = *puVar9 >> ((ulong)uVar2 & 0x3f);
  return;
}

