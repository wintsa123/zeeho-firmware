// 功能：功能未能确认；函数体调用了 FUN_00780f44。
// rea decompile_all
// name: FUN_00ed6be8
// address: 0xed6be8
// body: available
// range: 0xed6be8-0xed6d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ed6be8(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  iVar4 = (int)uVar2;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar7 = param_1 + uVar2 * -0x18;
  }
  else {
    lVar7 = *(long *)(param_1 + -8);
  }
  iVar1 = (param_3 + 2) * 2;
  if (iVar1 == iVar4) {
    lVar3 = (ulong)(iVar4 - 2) * 0x18;
    lVar5 = (ulong)(iVar4 - 1) * 0x18;
  }
  else {
    lVar3 = (ulong)(iVar4 - 2) * 0x18;
    lVar5 = (ulong)(iVar4 - 1) * 0x18;
    FUN_00780f44(lVar7 + (ulong)(iVar1 - 2) * 0x18,*(undefined8 *)(lVar7 + lVar3));
    FUN_00780f44(lVar7 + (ulong)(iVar1 - 1) * 0x18,*(undefined8 *)(lVar7 + lVar5));
  }
  plVar8 = (long *)(lVar7 + lVar3);
  plVar6 = (long *)(lVar7 + lVar5);
  if (*plVar8 != 0) {
    uVar2 = plVar8[2];
    *(long *)(uVar2 & 0xfffffffffffffffc) = plVar8[1];
    lVar7 = plVar8[1];
    if (lVar7 != 0) {
      *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
    }
  }
  *plVar8 = 0;
  if (*plVar6 != 0) {
    uVar2 = plVar6[2];
    *(long *)(uVar2 & 0xfffffffffffffffc) = plVar6[1];
    lVar7 = plVar6[1];
    if (lVar7 != 0) {
      *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
    }
  }
  *plVar6 = 0;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | iVar4 - 2U & 0xfffffff;
  auVar9._8_4_ = param_3;
  auVar9._0_8_ = param_1;
  auVar9._12_4_ = 0;
  return auVar9;
}

