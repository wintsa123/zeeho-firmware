// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f6b798
// address: 0xf6b798
// body: available
// range: 0xf6b798-0xf6b87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f6b798(undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  cVar4 = (**(code **)(*(long *)*param_1 + 0x430))((long *)*param_1,*param_2);
  iVar5 = 0;
  if (cVar4 == '\0') {
    plVar6 = (long *)param_1[1];
    iVar5 = 1;
    lVar9 = *plVar6;
    if ((int)plVar6[2] != 0) {
      uVar8 = *param_2;
      uVar2 = (int)plVar6[2] - 1;
      uVar7 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2);
      lVar3 = uVar7 * 8;
      uVar10 = *(ulong *)(lVar9 + uVar7 * 8);
      if (uVar8 == uVar10) {
LAB_00f6b814:
        *(undefined8 *)(lVar9 + lVar3) = 0xfffffffffffffff0;
        *(int *)(plVar6 + 1) = (int)plVar6[1] + -1;
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        return 1;
      }
      if (uVar10 != 0xfffffffffffffff8) {
        do {
          uVar1 = (int)uVar7 + iVar5;
          iVar5 = iVar5 + 1;
          uVar7 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar7 * 8;
          if (uVar8 == *(ulong *)(lVar9 + lVar3)) goto LAB_00f6b814;
        } while (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8);
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}

