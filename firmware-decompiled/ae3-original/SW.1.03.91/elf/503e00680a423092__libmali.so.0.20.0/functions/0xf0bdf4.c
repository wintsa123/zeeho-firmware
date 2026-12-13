// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0bdf4
// address: 0xf0bdf4
// body: available
// range: 0xf0bdf4-0xf0beaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0bdf4(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 5 & 1) != 0) {
    lVar4 = **(long **)*param_1;
    lVar6 = *(long *)(lVar4 + 0x1a8);
    if (*(int *)(lVar4 + 0x1b8) != 0) {
      uVar2 = *(int *)(lVar4 + 0x1b8) - 1;
      uVar5 = (ulong)(((uint)param_1 >> 4 ^ (uint)param_1 >> 9) & uVar2);
      lVar3 = uVar5 * 0x10;
      if (param_1 == *(undefined8 **)(lVar6 + lVar3)) {
LAB_00f0be48:
        *(undefined8 *)(lVar6 + lVar3) = 0xfffffffffffffff0;
        *(int *)(lVar4 + 0x1b0) = *(int *)(lVar4 + 0x1b0) + -1;
        *(int *)(lVar4 + 0x1b4) = *(int *)(lVar4 + 0x1b4) + 1;
        *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xdf;
        return;
      }
      if (*(undefined8 **)(lVar6 + lVar3) != (undefined8 *)0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar5 + iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar5 * 0x10;
          if (param_1 == *(undefined8 **)(lVar6 + lVar3)) goto LAB_00f0be48;
        } while (*(undefined8 **)(lVar6 + lVar3) != (undefined8 *)0xfffffffffffffff8);
      }
    }
  }
  *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xdf;
  return;
}

