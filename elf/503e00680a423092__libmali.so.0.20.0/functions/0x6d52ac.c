// 功能：功能未能确认；函数体调用了 FUN_006ce218。
// rea decompile_all
// name: FUN_006d52ac
// address: 0x6d52ac
// body: available
// range: 0x6d52ac-0x6d54e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_006d52ac(long *param_1,ushort param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ushort *puVar6;
  long lVar7;
  char cVar8;
  ushort *puVar9;
  uint uVar10;
  
  uVar10 = (int)param_1[1] - 9;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    iVar3 = (int)*param_1;
    puVar9 = &DAT_01256690;
    if (iVar3 - 0x141U < 0x672) {
      lVar7 = FUN_006ce218();
      uVar2 = (ulong)uVar10;
      uVar1 = (ulong)uVar10;
      uVar10 = (int)param_1[1] - 9;
      puVar9 = &DAT_01256690 +
               (long)(int)((uint)*(ushort *)(lVar7 + 0x32 + uVar2 * 2) +
                          (uint)*(byte *)(lVar7 + 0x40 + uVar1)) * 3;
      if (*(char *)((long)param_1 + 0xc) != '\0') {
        lVar7 = *param_1;
        goto LAB_006d53ec;
      }
      iVar3 = (int)*param_1;
    }
    if (iVar3 - 0x141U < 0x672) {
      lVar7 = FUN_006ce218();
      cVar8 = *(char *)((long)param_1 + 0xc);
      uVar2 = (ulong)uVar10;
      uVar10 = (int)param_1[1] - 9;
      puVar6 = &DAT_01256690 + (ulong)*(ushort *)(lVar7 + 0x32 + uVar2 * 2) * 3;
    }
    else {
      puVar6 = &DAT_01256690;
      cVar8 = '\0';
    }
  }
  else {
    lVar7 = *param_1;
    puVar9 = &DAT_01256690 +
             (long)(int)((uint)*(ushort *)(lVar7 + 0x1a + (ulong)uVar10 * 2) +
                        (uint)*(byte *)(lVar7 + 0x28 + (ulong)uVar10)) * 3;
LAB_006d53ec:
    cVar8 = '\x01';
    puVar6 = &DAT_01256690 + (ulong)*(ushort *)(lVar7 + 0x1a + (ulong)uVar10 * 2) * 3;
  }
  lVar7 = ((long)puVar9 - (long)puVar6 >> 1) * -0x5555555555555555;
  while (0 < lVar7) {
    lVar4 = lVar7 >> 1;
    lVar5 = lVar4;
    if (puVar6[lVar4 * 3] < param_2) {
      lVar5 = lVar7;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_006d5364;
        if (puVar6[lVar4 * 3] < param_2) break;
        lVar5 = lVar4;
      }
    }
    puVar6 = puVar6 + lVar4 * 3 + 3;
    lVar7 = (lVar5 - lVar4) + -1;
  }
LAB_006d5364:
  if ((puVar6 != puVar9) && (*puVar6 == param_2)) {
    puVar9 = puVar6;
  }
  if (cVar8 == '\0') {
    puVar6 = &DAT_01256690;
    if ((int)*param_1 - 0x141U < 0x672) {
      lVar7 = FUN_006ce218();
      puVar6 = &DAT_01256690 +
               (long)(int)((uint)*(ushort *)(lVar7 + 0x32 + (ulong)uVar10 * 2) +
                          (uint)*(byte *)(lVar7 + 0x40 + (ulong)uVar10)) * 3;
    }
  }
  else {
    puVar6 = &DAT_01256690 +
             (long)(int)((uint)*(ushort *)(*param_1 + 0x1a + (ulong)uVar10 * 2) +
                        (uint)*(byte *)(*param_1 + 0x28 + (ulong)uVar10)) * 3;
  }
  if (puVar9 == puVar6) {
    return 0x3de;
  }
  return puVar9[1];
}

