// 功能：功能未能确认；通过 *plVar11 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098d69c
// address: 0x98d69c
// body: available
// range: 0x98d69c-0x98d813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098d69c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar7 = *(ulong **)(param_2 + 0x198);
  if (puVar7 == *(ulong **)(param_2 + 0x1a0)) {
    return;
  }
  uVar2 = *(int *)(param_2 + 0x1d8) - 1;
  do {
    uVar8 = *puVar7;
    if (*(int *)(param_2 + 0x1d8) != 0) {
      uVar3 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2);
      uVar10 = *(ulong *)(*(long *)(param_2 + 0x1c8) + uVar3 * 0x10);
      if (uVar8 == uVar10) {
LAB_0098d6f0:
        uVar4 = FUN_00986f70(param_1);
        local_18[0] = "GCC_except_table_end";
        local_7 = 1;
        local_8 = 3;
        uVar5 = FUN_009516e4(*(undefined8 *)(param_1 + 8),local_18);
        plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        (**(code **)(*plVar11 + 0xb0))(plVar11,uVar5,0);
        uVar12 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8);
        uVar5 = FUN_00f827e8(uVar5,0,uVar12,0);
        uVar6 = FUN_00f827e8(uVar4,0,uVar12,0);
        uVar5 = FUN_00f8256c(0x11,uVar5,uVar6,uVar12,0);
        plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        (**(code **)(*plVar11 + 0x158))(plVar11,uVar4,uVar5);
        return;
      }
      if (uVar10 != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar1 = (int)uVar3 + iVar9;
          iVar9 = iVar9 + 1;
          uVar3 = (ulong)(uVar1 & uVar2);
          uVar10 = *(ulong *)(*(long *)(param_2 + 0x1c8) + uVar3 * 0x10);
          if (uVar8 == uVar10) goto LAB_0098d6f0;
        } while (uVar10 != 0xfffffffffffffff8);
      }
    }
    puVar7 = puVar7 + 0xf;
    if (*(ulong **)(param_2 + 0x1a0) == puVar7) {
      return;
    }
  } while( true );
}

