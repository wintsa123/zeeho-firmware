// 功能：功能未能确认；函数体调用了 FUN_00961060、FUN_009a1a88。
// rea decompile_all
// name: FUN_00967e0c
// address: 0x967e0c
// body: available
// range: 0x967e0c-0x967ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00967e0c(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  
  uVar2 = *(uint *)(param_1 + 0x2a0);
  plVar6 = *(long **)(param_1 + 0x298);
  plVar5 = plVar6;
  do {
    if (plVar5 == plVar6 + uVar2) {
      return;
    }
    uVar7 = FUN_00961060(*(undefined8 *)(*plVar5 + 0x18));
    uVar10 = 0;
    lVar11 = *(long *)(param_1 + 0x250);
    if (*(int *)(param_1 + 0x260) != 0) {
      uVar3 = *(int *)(param_1 + 0x260) - 1;
      uVar8 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
      lVar4 = uVar8 * 0x10;
      if (uVar7 == *(ulong *)(lVar11 + lVar4)) {
LAB_00967e70:
        uVar10 = *(undefined8 *)(lVar11 + lVar4 + 8);
      }
      else if (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar1 = (int)uVar8 + iVar9;
          iVar9 = iVar9 + 1;
          uVar8 = (ulong)(uVar1 & uVar3);
          lVar4 = uVar8 * 0x10;
          if (uVar7 == *(ulong *)(lVar11 + lVar4)) goto LAB_00967e70;
        } while (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8);
        uVar10 = 0;
      }
    }
    FUN_009a1a88(uVar10,*plVar5);
    plVar5 = plVar5 + 1;
  } while( true );
}

