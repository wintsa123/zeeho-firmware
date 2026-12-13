// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00aec0d4
// address: 0xaec0d4
// body: available
// range: 0xaec0d4-0xaec25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00aec0d4(ulong param_1,ulong *param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  int iVar13;
  
  if (param_2 == param_3) {
    return 0;
  }
  uVar10 = param_1;
  do {
    uVar6 = *(uint *)(*(long *)(param_4 + 0x70) + 0x40);
    uVar12 = *param_2;
    lVar9 = *(long *)(*(long *)(param_4 + 0x70) + 0x30);
    if (uVar6 == 0) {
      return 0;
    }
    uVar2 = uVar6 - 1;
    uVar7 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar2);
    lVar3 = uVar7 * 0x10;
    if (uVar10 == *(ulong *)(lVar9 + lVar3)) {
LAB_00aec118:
      lVar8 = lVar9 + (ulong)uVar6 * 0x10;
      if (lVar9 + lVar3 == lVar8) {
        puVar5 = (ulong *)0x0;
      }
      else {
        puVar5 = *(ulong **)(lVar9 + lVar3 + 8);
      }
    }
    else {
      if (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8) {
        iVar13 = 1;
        do {
          uVar1 = (int)uVar7 + iVar13;
          iVar13 = iVar13 + 1;
          uVar7 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar7 * 0x10;
          if (uVar10 == *(ulong *)(lVar9 + lVar3)) goto LAB_00aec118;
        } while (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8);
      }
      puVar5 = (ulong *)0x0;
      lVar8 = lVar9 + (ulong)uVar6 * 0x10;
    }
    uVar10 = (ulong)(uVar2 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
    lVar3 = uVar10 * 0x10;
    if (uVar12 != *(ulong *)(lVar9 + lVar3)) {
      if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) {
        return 0;
      }
      iVar13 = 1;
      while( true ) {
        uVar6 = (int)uVar10 + iVar13;
        iVar13 = iVar13 + 1;
        uVar10 = (ulong)(uVar6 & uVar2);
        lVar3 = uVar10 * 0x10;
        if (uVar12 == *(ulong *)(lVar9 + lVar3)) break;
        if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) {
          return 0;
        }
      }
    }
    if (lVar9 + lVar3 == lVar8) {
      return 0;
    }
    puVar11 = *(ulong **)(lVar9 + lVar3 + 8);
    if (puVar11 == (ulong *)0x0) {
      return 0;
    }
    if (puVar5 == (ulong *)0x0) {
      return 0;
    }
    if (puVar11 != puVar5) {
      uVar6 = (uint)puVar11[2];
      do {
        uVar2 = (uint)puVar5[2];
        if (uVar2 < uVar6) {
          puVar4 = puVar5;
          puVar5 = puVar11;
        }
        else {
          uVar2 = uVar6;
          puVar4 = puVar11;
        }
        puVar11 = puVar4;
        puVar5 = (ulong *)puVar5[1];
      } while ((puVar5 != puVar11) && (uVar6 = uVar2, puVar5 != (ulong *)0x0));
      if (puVar5 == (ulong *)0x0) {
        return 0;
      }
    }
    uVar10 = *puVar5;
    if ((uVar10 == 0) || (param_2 = param_2 + 1, param_3 == param_2)) {
      if (uVar10 == param_1) {
        uVar10 = 0;
      }
      return uVar10;
    }
  } while( true );
}

