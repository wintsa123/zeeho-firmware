// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fd8924
// address: 0xfd8924
// body: available
// range: 0xfd8924-0xfd8a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd8924(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar2 = (uint)param_1[1];
  if (uVar2 < 0x41) {
    *param_1 = 0xffffffffffffffffU >> (-uVar2 & 0x3f) & (*param_1 ^ 0xffffffffffffffff);
    return;
  }
  puVar11 = (ulong *)*param_1;
  uVar8 = (uint)((ulong)puVar11 >> 3) & 1;
  uVar7 = (uint)((ulong)uVar2 + 0x3f >> 6);
  uVar2 = uVar7;
  if (uVar7 == 0) {
    uVar2 = 1;
  }
  uVar1 = uVar2;
  if (uVar8 < uVar2) {
    uVar1 = uVar8;
  }
  uVar9 = (ulong)uVar1;
  if (uVar2 < 3) {
    uVar9 = (ulong)uVar2;
    *puVar11 = ~*puVar11;
    if (uVar2 == 2) {
      puVar11[1] = ~puVar11[1];
      uVar8 = 2;
    }
    else {
      uVar8 = 1;
    }
LAB_00fd8974:
    if ((uint)uVar9 == uVar2) goto LAB_00fd89e8;
  }
  else {
    uVar8 = 0;
    if (uVar1 != 0) {
      uVar8 = 1;
      *puVar11 = ~*puVar11;
      goto LAB_00fd8974;
    }
  }
  iVar4 = uVar2 - (int)uVar9;
  iVar3 = uVar7 - 1;
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  uVar2 = (iVar4 - 2U >> 1) + 1;
  iVar6 = uVar2 * 2;
  if (iVar3 != (int)uVar9) {
    uVar7 = 0;
    lVar10 = 0;
    do {
      puVar5 = (undefined8 *)((long)puVar11 + lVar10 + uVar9 * 8);
      uVar13 = puVar5[1];
      uVar12 = *puVar5;
      uVar7 = uVar7 + 1;
      puVar5 = (undefined8 *)((long)puVar11 + lVar10 + uVar9 * 8);
      puVar5[1] = CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                           CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                    CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                             CONCAT14(~(byte)((ulong)uVar13 >> 0x20),
                                                      CONCAT13(~(byte)((ulong)uVar13 >> 0x18),
                                                               CONCAT12(~(byte)((ulong)uVar13 >>
                                                                               0x10),
                                                                        CONCAT11(~(byte)((ulong)
                                                  uVar13 >> 8),~(byte)uVar13)))))));
      *puVar5 = CONCAT17(~(byte)((ulong)uVar12 >> 0x38),
                         CONCAT16(~(byte)((ulong)uVar12 >> 0x30),
                                  CONCAT15(~(byte)((ulong)uVar12 >> 0x28),
                                           CONCAT14(~(byte)((ulong)uVar12 >> 0x20),
                                                    CONCAT13(~(byte)((ulong)uVar12 >> 0x18),
                                                             CONCAT12(~(byte)((ulong)uVar12 >> 0x10)
                                                                      ,CONCAT11(~(byte)((ulong)
                                                  uVar12 >> 8),~(byte)uVar12)))))));
      lVar10 = lVar10 + 0x10;
    } while (uVar7 < uVar2);
    uVar8 = uVar8 + iVar6;
    if (iVar4 == iVar6) goto LAB_00fd89e8;
  }
  puVar11[uVar8] = ~puVar11[uVar8];
LAB_00fd89e8:
  uVar2 = (uint)param_1[1];
  uVar9 = 0xffffffffffffffff >> (-uVar2 & 0x3f);
  if (uVar2 < 0x41) {
    *param_1 = *param_1 & uVar9;
    return;
  }
  uVar2 = (int)((ulong)uVar2 + 0x3f >> 6) - 1;
  *(ulong *)(*param_1 + (ulong)uVar2 * 8) = *(ulong *)(*param_1 + (ulong)uVar2 * 8) & uVar9;
  return;
}

