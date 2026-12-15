// 功能：功能未能确认；可见对 NEON_sshl 的调用。
// rea decompile_all
// name: FUN_00387720
// address: 0x387720
// body: available
// range: 0x387720-0x387887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00387720(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  if (param_1[2] == 0) {
    return 0;
  }
  uVar4 = 0;
  uVar8 = 0;
  do {
    lVar7 = *(long *)(*param_1 + uVar8 * 0x20);
    if (*(char *)(lVar7 + 0x85) != '\0') {
      uVar2 = *(uint *)(lVar7 + 0x38);
      uVar3 = *(uint *)(lVar7 + 0x1c);
      if (*(int *)(lVar7 + 0x3c) == 7) {
        if (uVar3 != 0) {
          uVar1 = (uVar3 - 4 >> 2) + 1;
          uVar5 = uVar1 * 4;
          if (uVar3 < 6) {
            uVar5 = 0;
          }
          else {
            uVar6 = 0;
            uVar9 = 0;
            uVar10 = 0;
            uVar11 = 0;
            uVar12 = 0;
            iVar15 = 0;
            iVar16 = 1;
            iVar17 = 2;
            iVar18 = 3;
            do {
              auVar13._0_4_ = iVar15 + uVar2;
              auVar13._4_4_ = iVar16 + uVar2;
              auVar13._8_4_ = iVar17 + uVar2;
              auVar13._12_4_ = iVar18 + uVar2;
              uVar6 = uVar6 + 1;
              iVar15 = iVar15 + 4;
              iVar16 = iVar16 + 4;
              iVar17 = iVar17 + 4;
              iVar18 = iVar18 + 4;
              auVar14._8_4_ = 1;
              auVar14._0_8_ = 0x100000001;
              auVar14._12_4_ = 1;
              auVar14 = NEON_sshl(auVar14,auVar13,4);
              uVar9 = CONCAT13((byte)(uVar9 >> 0x18) | auVar14[3],
                               CONCAT12((byte)(uVar9 >> 0x10) | auVar14[2],
                                        CONCAT11((byte)(uVar9 >> 8) | auVar14[1],
                                                 (byte)uVar9 | auVar14[0])));
              uVar10 = CONCAT13((byte)(uVar10 >> 0x18) | auVar14[7],
                                CONCAT12((byte)(uVar10 >> 0x10) | auVar14[6],
                                         CONCAT11((byte)(uVar10 >> 8) | auVar14[5],
                                                  (byte)uVar10 | auVar14[4])));
              uVar11 = CONCAT13((byte)(uVar11 >> 0x18) | auVar14[0xb],
                                CONCAT12((byte)(uVar11 >> 0x10) | auVar14[10],
                                         CONCAT11((byte)(uVar11 >> 8) | auVar14[9],
                                                  (byte)uVar11 | auVar14[8])));
              uVar12 = CONCAT13((byte)(uVar12 >> 0x18) | auVar14[0xf],
                                CONCAT12((byte)(uVar12 >> 0x10) | auVar14[0xe],
                                         CONCAT11((byte)(uVar12 >> 8) | auVar14[0xd],
                                                  (byte)uVar12 | auVar14[0xc])));
            } while (uVar6 < uVar1);
            uVar4 = uVar9 | uVar10 | uVar4 | uVar11 | uVar12;
            if (uVar3 == uVar5) goto joined_r0x00387760;
          }
          uVar4 = uVar4 | 1 << (ulong)(uVar5 + uVar2 & 0x1f);
          if (uVar5 + 1 < uVar3) {
            uVar4 = uVar4 | 1 << (ulong)(uVar2 + uVar5 + 1 & 0x1f);
            if (uVar5 + 2 < uVar3) {
              uVar4 = uVar4 | 1 << (ulong)(uVar2 + uVar5 + 2 & 0x1f);
              if (uVar5 + 3 < uVar3) {
                uVar4 = uVar4 | 1 << (ulong)(uVar2 + uVar5 + 3 & 0x1f);
                if (uVar5 + 4 < uVar3) {
                  uVar4 = uVar4 | 1 << (ulong)(uVar2 + uVar5 + 4 & 0x1f);
                }
              }
            }
          }
        }
      }
      else {
        uVar4 = uVar4 | 1 << (ulong)(uVar2 & 0x1f);
      }
    }
joined_r0x00387760:
    uVar8 = (ulong)((int)uVar8 + 1);
    if ((ulong)param_1[2] <= uVar8) {
      return uVar4;
    }
  } while( true );
}

