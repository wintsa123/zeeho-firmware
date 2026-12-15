// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fd9788
// address: 0xfd9788
// body: available
// range: 0xfd9788-0xfd98cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd9788(ulong *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar3 = (uint)param_1[1];
  puVar9 = (ulong *)*param_1;
  uVar4 = (ulong)uVar3 + 0x3f >> 6;
  if (uVar4 == 0) goto LAB_00fd9810;
  uVar5 = (uint)((ulong)puVar9 >> 3) & 1;
  uVar8 = (uint)uVar4;
  uVar3 = uVar8;
  if (uVar5 < uVar8) {
    uVar3 = uVar5;
  }
  if (uVar8 < 3) {
    *puVar9 = ~*puVar9;
    uVar7 = uVar4;
    uVar11 = 1;
    if (uVar8 == 2) {
      puVar9[1] = ~puVar9[1];
      uVar11 = uVar4;
    }
LAB_00fd97dc:
    iVar10 = (int)uVar11;
    if (uVar8 != (uint)uVar7) {
      uVar8 = uVar8 - (uint)uVar7;
      uVar4 = (ulong)uVar8;
      if (uVar8 != 1) goto LAB_00fd9868;
      goto LAB_00fd9800;
    }
  }
  else {
    if (uVar3 != 0) {
      uVar7 = 1;
      uVar11 = 1;
      *puVar9 = ~*puVar9;
      goto LAB_00fd97dc;
    }
    iVar10 = 0;
    uVar7 = 0;
LAB_00fd9868:
    uVar8 = (uVar8 - 2 >> 1) + 1;
    iVar2 = uVar8 * 2;
    lVar6 = 0;
    uVar3 = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar9 + lVar6 + uVar7 * 8);
      uVar13 = puVar1[1];
      uVar12 = *puVar1;
      uVar3 = uVar3 + 1;
      puVar1 = (undefined8 *)((long)puVar9 + lVar6 + uVar7 * 8);
      puVar1[1] = CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                           CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                    CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                             CONCAT14(~(byte)((ulong)uVar13 >> 0x20),
                                                      CONCAT13(~(byte)((ulong)uVar13 >> 0x18),
                                                               CONCAT12(~(byte)((ulong)uVar13 >>
                                                                               0x10),
                                                                        CONCAT11(~(byte)((ulong)
                                                  uVar13 >> 8),~(byte)uVar13)))))));
      *puVar1 = CONCAT17(~(byte)((ulong)uVar12 >> 0x38),
                         CONCAT16(~(byte)((ulong)uVar12 >> 0x30),
                                  CONCAT15(~(byte)((ulong)uVar12 >> 0x28),
                                           CONCAT14(~(byte)((ulong)uVar12 >> 0x20),
                                                    CONCAT13(~(byte)((ulong)uVar12 >> 0x18),
                                                             CONCAT12(~(byte)((ulong)uVar12 >> 0x10)
                                                                      ,CONCAT11(~(byte)((ulong)
                                                  uVar12 >> 8),~(byte)uVar12)))))));
      lVar6 = lVar6 + 0x10;
    } while (uVar3 < uVar8);
    uVar11 = (ulong)(uint)(iVar10 + iVar2);
    if ((int)uVar4 != iVar2) {
LAB_00fd9800:
      puVar9[uVar11] = ~puVar9[uVar11];
    }
  }
  uVar3 = (uint)param_1[1];
LAB_00fd9810:
  uVar4 = 0xffffffffffffffff >> (-uVar3 & 0x3f);
  if (uVar3 < 0x41) {
    *param_1 = *param_1 & uVar4;
    return;
  }
  uVar3 = (int)((ulong)uVar3 + 0x3f >> 6) - 1;
  *(ulong *)(*param_1 + (ulong)uVar3 * 8) = *(ulong *)(*param_1 + (ulong)uVar3 * 8) & uVar4;
  return;
}

