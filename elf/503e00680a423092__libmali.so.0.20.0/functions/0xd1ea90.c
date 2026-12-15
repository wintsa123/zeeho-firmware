// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d1ea90
// address: 0xd1ea90
// body: available
// range: 0xd1ea90-0xd1eb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00d1ea90(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  uVar4 = (uint)param_2;
  uVar2 = uVar4 + 3;
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  lVar7 = *param_1;
  uVar2 = (int)(uint)*(byte *)(lVar7 + ((int)uVar2 >> 2)) >> (uVar4 & 3) * 2 & 3;
  if (uVar2 == 0) {
    return ZEXT816(0);
  }
  if (uVar2 == 3) {
    return *(undefined1 (*) [16])
            ((long)&DAT_013f6728 +
            (-(param_2 >> 0x1f & 1) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4));
  }
  uVar2 = *(uint *)(lVar7 + 0x80);
  lVar7 = *(long *)(lVar7 + 0x70);
  if (uVar2 != 0) {
    uVar5 = (ulong)(uVar4 * 0x25 & uVar2 - 1);
    lVar3 = uVar5 * 0x10;
    if (uVar4 == *(uint *)(lVar7 + lVar3)) goto LAB_00d1eaf8;
    if (*(uint *)(lVar7 + lVar3) != 0xffffffff) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar5 + iVar6;
        iVar6 = iVar6 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar5 * 0x10;
        if (uVar4 == *(uint *)(lVar7 + lVar3)) goto LAB_00d1eaf8;
      } while (*(uint *)(lVar7 + lVar3) != 0xffffffff);
    }
  }
  lVar3 = (ulong)uVar2 * 0x10;
LAB_00d1eaf8:
  auVar8._0_8_ = *(long *)(lVar7 + lVar3 + 8);
  auVar8._8_8_ = *(undefined8 *)(auVar8._0_8_ + -0x18);
  return auVar8;
}

