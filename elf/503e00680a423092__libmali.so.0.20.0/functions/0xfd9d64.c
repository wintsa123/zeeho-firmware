// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00fd9d64
// address: 0xfd9d64
// body: available
// range: 0xfd9d64-0xfd9f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fd9d64(ulong *param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar7 = param_2[1];
  *(uint *)(param_1 + 1) = (uint)uVar7;
  if ((uint)uVar7 < 0x41) {
    *param_1 = 0;
    FUN_00620e88(param_1);
  }
  else {
    FUN_00fd8a88(param_1,0,0);
  }
  if (param_3 == 0) {
LAB_00fd9f0c:
    uVar6 = (uint)param_1[1];
    param_2 = (ulong *)*param_2;
  }
  else {
    if (0x40 < param_3) {
      FUN_00fd9708(param_1,0,param_3);
      goto LAB_00fd9f0c;
    }
    uVar7 = 0xffffffffffffffff >> ((ulong)(0x40 - param_3) & 0x3f);
    puVar9 = (ulong *)*param_1;
    if ((uint)param_1[1] < 0x41) {
      uVar7 = (ulong)puVar9 | uVar7;
      *param_1 = uVar7;
      param_2 = (ulong *)*param_2;
      goto LAB_00fd9ee4;
    }
    *puVar9 = *puVar9 | uVar7;
    uVar6 = (uint)param_1[1];
    param_2 = (ulong *)*param_2;
  }
  if (0x40 < uVar6) {
    puVar9 = (ulong *)*param_1;
    uVar6 = (uint)((ulong)uVar6 + 0x3f >> 6);
    if ((uVar6 < 6) || (puVar9 < param_2 + 2 && param_2 < puVar9 + 2)) {
      lVar8 = 0;
      do {
        puVar9[lVar8] = puVar9[lVar8] & param_2[lVar8];
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < uVar6);
      return param_1;
    }
    uVar10 = (uint)((ulong)puVar9 >> 3) & 1;
    uVar2 = uVar6;
    if (uVar6 == 0) {
      uVar2 = 1;
    }
    uVar1 = uVar2;
    if (uVar10 < uVar2) {
      uVar1 = uVar10;
    }
    if (uVar1 == 0) {
      uVar10 = 0;
    }
    else {
      *puVar9 = *puVar9 & *param_2;
      if (uVar2 == 1) {
        return param_1;
      }
      uVar10 = 1;
    }
    uVar11 = uVar6 - 1;
    if (uVar6 == 0) {
      uVar11 = 0;
    }
    uVar6 = ((uVar2 - uVar1) - 2 >> 1) + 1;
    iVar5 = uVar6 * 2;
    if (uVar11 != uVar1) {
      lVar3 = (ulong)uVar1 * 8;
      lVar8 = 0;
      uVar11 = 0;
      do {
        puVar4 = (undefined8 *)((long)param_2 + lVar8 + lVar3);
        uVar15 = puVar4[1];
        uVar14 = *puVar4;
        uVar11 = uVar11 + 1;
        puVar4 = (undefined8 *)((long)puVar9 + lVar8 + lVar3);
        uVar13 = puVar4[1];
        uVar12 = *puVar4;
        puVar4 = (undefined8 *)((long)puVar9 + lVar8 + lVar3);
        puVar4[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) & (byte)((ulong)uVar15 >> 0x38),
                             CONCAT16((byte)((ulong)uVar13 >> 0x30) & (byte)((ulong)uVar15 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar13 >> 0x28) &
                                               (byte)((ulong)uVar15 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar13 >> 0x20) &
                                                        (byte)((ulong)uVar15 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar13 >> 0x18) &
                                                                 (byte)((ulong)uVar15 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar13 >>
                                                                                0x10) &
                                                                          (byte)((ulong)uVar15 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) & (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 & (byte)uVar15)))))));
        *puVar4 = CONCAT17((byte)((ulong)uVar12 >> 0x38) & (byte)((ulong)uVar14 >> 0x38),
                           CONCAT16((byte)((ulong)uVar12 >> 0x30) & (byte)((ulong)uVar14 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar12 >> 0x28) &
                                             (byte)((ulong)uVar14 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar12 >> 0x20) &
                                                      (byte)((ulong)uVar14 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar12 >> 0x18) &
                                                               (byte)((ulong)uVar14 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar12 >> 0x10
                                                                              ) & (byte)((ulong)
                                                  uVar14 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) &
                                                           (byte)((ulong)uVar14 >> 8),
                                                           (byte)uVar12 & (byte)uVar14)))))));
        lVar8 = lVar8 + 0x10;
      } while (uVar11 < uVar6);
      uVar10 = uVar10 + iVar5;
      if (uVar2 - uVar1 == iVar5) {
        return param_1;
      }
    }
    puVar9[uVar10] = puVar9[uVar10] & param_2[uVar10];
    return param_1;
  }
  uVar7 = *param_1;
LAB_00fd9ee4:
  *param_1 = uVar7 & (ulong)param_2;
  return param_1;
}

