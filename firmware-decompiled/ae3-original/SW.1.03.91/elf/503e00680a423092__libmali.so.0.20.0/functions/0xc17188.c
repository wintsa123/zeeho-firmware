// 功能：功能未能确认；函数体调用了 FUN_00cd1750、FUN_00c16ffc。
// rea decompile_all
// name: FUN_00c17188
// address: 0xc17188
// body: available
// range: 0xc17188-0xc172df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c17188(long *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  FUN_00cd1750(param_3);
  uVar5 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  if ((uint)uVar5 < 8) {
    if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
      plVar9 = (long *)(param_3 + uVar5 * -0x18);
    }
    else {
      plVar9 = *(long **)(param_3 - 8);
    }
    plVar2 = plVar9 + uVar5 * 3;
    for (; plVar9 != plVar2; plVar9 = plVar9 + 3) {
      if (0x17 < *(byte *)(*plVar9 + 0x10)) {
        FUN_00c16ffc(*param_1,*plVar9);
      }
    }
  }
  param_1 = (long *)*param_1;
  uVar3 = *(uint *)(param_1 + 0x104);
  lVar6 = param_1[0x102];
  if (uVar3 != 0) {
    uVar5 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar3 - 1);
    lVar4 = uVar5 * 0x10;
    if (param_3 == *(ulong *)(lVar6 + lVar4)) {
LAB_00c171ec:
      puVar8 = (undefined8 *)(lVar6 + lVar4);
      if (puVar8 != (undefined8 *)(lVar6 + (ulong)uVar3 * 0x10)) {
        *(undefined8 *)(*param_1 + (ulong)*(uint *)(puVar8 + 1) * 8) = 0;
        *puVar8 = 0xfffffffffffffff0;
        *(int *)(param_1 + 0x103) = (int)param_1[0x103] + -1;
        *(int *)((long)param_1 + 0x81c) = *(int *)((long)param_1 + 0x81c) + 1;
      }
    }
    else if (*(ulong *)(lVar6 + lVar4) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar3 - 1);
        lVar4 = uVar5 * 0x10;
        if (param_3 == *(ulong *)(lVar6 + lVar4)) goto LAB_00c171ec;
      } while (*(ulong *)(lVar6 + lVar4) != 0xfffffffffffffff8);
    }
  }
  FUN_00ecdbac(param_3);
  *param_2 = 1;
  return 0;
}

