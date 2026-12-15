// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00af37d0
// address: 0xaf37d0
// body: available
// range: 0xaf37d0-0xaf3927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af37d0(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  uVar3 = *(uint *)(param_1 + 0x160);
  bVar2 = *(byte *)(*(long *)(param_1 + 0x188) + (ulong)param_2);
  uVar4 = (ulong)bVar2;
  if (bVar2 < uVar3) {
    lVar6 = *(long *)(param_1 + 0x158);
    uVar1 = *(uint *)(lVar6 + uVar4 * 4);
    while (param_2 != uVar1) {
      uVar1 = (int)uVar4 + 0x100;
      uVar4 = (ulong)uVar1;
      if (uVar3 <= uVar1) goto LAB_00af3834;
      uVar1 = *(uint *)(lVar6 + uVar4 * 4);
    }
    if (lVar6 + uVar4 * 4 != lVar6 + (ulong)uVar3 * 4) goto LAB_00af3870;
  }
LAB_00af3834:
  *(char *)(*(long *)(param_1 + 0x188) + (ulong)param_2) = (char)uVar3;
  uVar3 = *(uint *)(param_1 + 0x160);
  if (*(uint *)(param_1 + 0x164) <= uVar3) {
    FUN_00ffe354(param_1 + 0x158,param_1 + 0x168,0,4);
    uVar3 = *(uint *)(param_1 + 0x160);
  }
  *(uint *)(*(long *)(param_1 + 0x158) + (ulong)uVar3 * 4) = param_2;
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
LAB_00af3870:
  uVar4 = 1L << (param_2 & 0x3f);
  uVar7 = *(ulong *)(**(long **)(param_1 + 0x98) + (ulong)(param_2 >> 6) * 8);
  if ((uVar7 & uVar4) == 0) {
    *(ulong *)(**(long **)(param_1 + 0x98) + (ulong)(param_2 >> 6) * 8) = uVar7 | uVar4;
    lVar8 = (ulong)param_2 * 0x70;
    lVar5 = *(long *)(param_1 + 0x90);
    lVar6 = lVar5 + lVar8;
    *(undefined4 *)(lVar6 + 0x10) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    *(undefined8 *)(lVar5 + lVar8) = 0;
    *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(param_1 + 0x150);
    *(undefined4 *)(lVar6 + 0x20) = 0;
    if (100 < *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xb0) + (ulong)param_2 * 0x30 + 8)) {
      *(undefined8 *)(*(long *)(param_1 + 0x90) + lVar8 + 8) = 0;
      lVar6 = *(long *)(param_1 + 0x90);
      uVar4 = FUN_00a2c72c(*(undefined8 *)(param_1 + 0x88));
      *(ulong *)(lVar6 + lVar8) = uVar4 >> 4;
    }
  }
  return;
}

