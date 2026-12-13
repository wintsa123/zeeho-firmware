// 功能：功能未能确认；函数体调用了 FUN_00f0e9ec、FUN_00f0f6e0。
// rea decompile_all
// name: FUN_007036a0
// address: 0x7036a0
// body: available
// range: 0x7036a0-0x70384f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007036a0(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  code *pcVar12;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  lVar6 = *(long *)(param_1 + 0x58);
LAB_007036bc:
  do {
    puVar11 = *(ulong **)(lVar6 + -0x18);
    if (puVar11 == *(ulong **)(*(long *)(lVar6 + -0x20) + 0x10)) {
      return;
    }
    while( true ) {
      *(ulong **)(lVar6 + -0x18) = puVar11 + 4;
      pcVar12 = *(code **)(lVar6 + -0x10);
      local_10 = puVar11[2];
      local_20 = 6;
      local_18 = 0;
      if ((local_10 != 0 && local_10 != 0xfffffffffffffff8) && (local_10 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(&local_20,*puVar11 & 0xfffffffffffffff8);
      }
      local_8 = puVar11[3];
      uVar7 = (*pcVar12)(&local_20);
      if ((local_10 != 0 && local_10 != 0xfffffffffffffff8) && (local_10 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(&local_20);
      }
      uVar3 = *(uint *)(param_1 + 0x18);
      lVar8 = *(long *)(param_1 + 8);
      if (uVar3 == 0) break;
      uVar4 = uVar3 - 1;
      uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4;
      lVar5 = (ulong)uVar2 * 0x10;
      if (uVar7 != *(ulong *)(lVar8 + lVar5)) {
        if (*(ulong *)(lVar8 + lVar5) == 0xfffffffffffffff8) break;
        iVar1 = 2;
        uVar9 = (ulong)(uVar2 + 1 & uVar4);
        lVar5 = uVar9 * 0x10;
        uVar10 = *(ulong *)(lVar8 + lVar5);
        while (uVar7 != uVar10) {
          if (uVar10 == 0xfffffffffffffff8) goto LAB_007037e8;
          uVar2 = (int)uVar9 + iVar1;
          iVar1 = iVar1 + 1;
          uVar9 = (ulong)(uVar2 & uVar4);
          lVar5 = uVar9 * 0x10;
          uVar10 = *(ulong *)(lVar8 + lVar5);
        }
      }
      if (lVar8 + lVar5 == lVar8 + (ulong)uVar3 * 0x10) break;
      lVar6 = *(long *)(param_1 + 0x58);
      uVar3 = *(uint *)(lVar8 + lVar5 + 8);
      if (*(uint *)(lVar6 + -8) <= uVar3) goto LAB_007036bc;
      *(uint *)(lVar6 + -8) = uVar3;
      lVar6 = *(long *)(param_1 + 0x58);
      puVar11 = *(ulong **)(lVar6 + -0x18);
      if (puVar11 == *(ulong **)(*(long *)(lVar6 + -0x20) + 0x10)) {
        return;
      }
    }
LAB_007037e8:
    FUN_007030bc(param_1,uVar7);
    lVar6 = *(long *)(param_1 + 0x58);
  } while( true );
}

