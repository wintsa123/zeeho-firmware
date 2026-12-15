// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fd9464
// address: 0xfd9464
// body: available
// range: 0xfd9464-0xfd9567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd9464(ulong *param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  uint uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar11 = (ulong *)*param_2;
  puVar9 = (ulong *)*param_1;
  uVar6 = (ulong)(uint)param_1[1] + 0x3f >> 6;
  if (uVar6 != 0) {
    uVar5 = (uint)uVar6;
    if ((uVar5 < 6) || (puVar9 < puVar11 + 2 && puVar11 < puVar9 + 2)) {
      lVar8 = 0;
      do {
        *(ulong *)((long)puVar9 + lVar8) =
             *(ulong *)((long)puVar9 + lVar8) ^ *(ulong *)((long)puVar11 + lVar8);
        lVar8 = lVar8 + 8;
      } while (lVar8 != ((ulong)(uVar5 - 1) + 1) * 8);
      return;
    }
    uVar7 = (uint)((ulong)puVar9 >> 3) & 1;
    uVar1 = uVar5;
    if (uVar7 < uVar5) {
      uVar1 = uVar7;
    }
    if (uVar1 != 0) {
      *puVar9 = *puVar9 ^ *puVar11;
    }
    lVar2 = (ulong)uVar1 * 8;
    uVar7 = ((uVar5 - uVar1) - 2 >> 1) + 1;
    lVar8 = 0;
    uVar10 = 0;
    iVar4 = uVar7 * 2;
    do {
      puVar3 = (undefined8 *)((long)puVar11 + lVar8 + lVar2);
      uVar15 = puVar3[1];
      uVar14 = *puVar3;
      uVar10 = uVar10 + 1;
      puVar3 = (undefined8 *)((long)puVar9 + lVar8 + lVar2);
      uVar13 = puVar3[1];
      uVar12 = *puVar3;
      puVar3 = (undefined8 *)((long)puVar9 + lVar8 + lVar2);
      puVar3[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                           CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                             (byte)((ulong)uVar15 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                      (byte)((ulong)uVar15 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                               (byte)((ulong)uVar15 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar13 >> 0x10
                                                                              ) ^ (byte)((ulong)
                                                  uVar15 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                           (byte)((ulong)uVar15 >> 8),
                                                           (byte)uVar13 ^ (byte)uVar15)))))));
      *puVar3 = CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                         CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                  CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                           (byte)((ulong)uVar14 >> 0x28),
                                           CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                    (byte)((ulong)uVar14 >> 0x20),
                                                    CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                             (byte)((ulong)uVar14 >> 0x18),
                                                             CONCAT12((byte)((ulong)uVar12 >> 0x10)
                                                                      ^ (byte)((ulong)uVar14 >> 0x10
                                                                              ),
                                                                      CONCAT11((byte)((ulong)uVar12
                                                                                     >> 8) ^
                                                                               (byte)((ulong)uVar14
                                                                                     >> 8),
                                                                               (byte)uVar12 ^
                                                                               (byte)uVar14)))))));
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar7);
    uVar7 = (uint)(uVar1 != 0) + iVar4;
    if (uVar5 - uVar1 != iVar4) {
      puVar9[uVar7] = puVar9[uVar7] ^ puVar11[uVar7];
    }
  }
  return;
}

