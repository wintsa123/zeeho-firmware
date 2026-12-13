// 功能：功能未能确认；函数体调用了 FUN_00ef1b74、FUN_00ef4ba0。
// rea decompile_all
// name: FUN_00ef4bf0
// address: 0xef4bf0
// body: available
// range: 0xef4bf0-0xef4d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ef4bf0(long *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(uint *)(param_1 + 1) == 0) {
    return 0;
  }
  piVar6 = (int *)*param_1;
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  if (piVar6[uVar4 * 4 + -4] == param_2) {
    lVar5 = uVar4 - 1;
    *(int *)(param_1 + 1) = (int)lVar5;
    if (*(long *)(piVar6 + lVar5 * 4 + 2) != 0) {
      FUN_00ef1b74(piVar6 + lVar5 * 4 + 2);
    }
  }
  else {
    if (piVar6 == piVar6 + uVar4 * 4 + -4) {
      return 0;
    }
    iVar2 = *piVar6;
    piVar1 = piVar6;
    while (iVar2 != param_2) {
      piVar1 = piVar1 + 4;
      if (piVar1 == piVar6 + uVar4 * 4 + -4) {
        return 0;
      }
      iVar2 = *piVar1;
    }
    piVar7 = piVar1 + 2;
    *piVar1 = piVar6[uVar4 * 4 + -4];
    if (piVar7 != piVar6 + uVar4 * 4 + -2) {
      if (*(long *)(piVar1 + 2) != 0) {
        FUN_00ef1b74(piVar7);
      }
      *(undefined8 *)(piVar1 + 2) = *(undefined8 *)(piVar6 + uVar4 * 4 + -2);
      if (*(long *)(piVar6 + uVar4 * 4 + -2) != 0) {
        FUN_00ef4ba0(piVar6 + uVar4 * 4 + -2,*(long *)(piVar6 + uVar4 * 4 + -2),piVar7);
        (piVar6 + uVar4 * 4 + -2)[0] = 0;
        (piVar6 + uVar4 * 4 + -2)[1] = 0;
      }
    }
    uVar3 = *(uint *)(param_1 + 1);
    *(int *)(param_1 + 1) = (int)((ulong)uVar3 - 1);
    lVar5 = *param_1 + (((ulong)uVar3 - 1) * 0x10 & 0xffffffff0);
    if (*(long *)(lVar5 + 8) != 0) {
      FUN_00ef1b74(lVar5 + 8);
    }
  }
  return 1;
}

