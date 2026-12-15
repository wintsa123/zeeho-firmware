// 功能：功能未能确认；可见对 NEON_sshl 的调用。
// rea decompile_all
// name: FUN_006cf32c
// address: 0x6cf32c
// body: available
// range: 0x6cf32c-0x6cf4db inclusive
// range: 0x6cf5a4-0x6cf707 inclusive
// range: 0x6cf734-0x6cf747 inclusive
// range: 0x6cf778-0x6cf77f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006cf32c(ulong param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  puVar3 = DAT_013e20a8;
  puVar14 = &DAT_013e20a0;
  puVar13 = &DAT_013e20a0;
  if (DAT_013e20a8 != (undefined4 *)0x0) {
    do {
      while (puVar14 = puVar3, (int)puVar14[8] < param_2) {
        puVar3 = *(undefined4 **)(puVar14 + 6);
        if (*(undefined4 **)(puVar14 + 6) == (undefined4 *)0x0) goto LAB_006cf378;
      }
      puVar3 = *(undefined4 **)(puVar14 + 4);
      puVar13 = puVar14;
    } while (*(undefined4 **)(puVar14 + 4) != (undefined4 *)0x0);
LAB_006cf378:
    puVar14 = puVar13;
    if ((puVar13 != &DAT_013e20a0) && (puVar14 = &DAT_013e20a0, (int)puVar13[8] <= param_2)) {
      puVar14 = puVar13;
    }
  }
  iVar2 = puVar14[10];
  local_1c = 4;
  local_28 = auStack_18;
  local_20 = 0;
  if (puVar14[0x16] != 0) {
    FUN_006ce884(&local_28,puVar14 + 0x14);
  }
  local_5 = *(byte *)((long)puVar14 + 0x73);
  uVar8 = (uint)local_5;
  local_8 = *(undefined1 *)(puVar14 + 0x1c);
  local_7 = *(byte *)((long)puVar14 + 0x71);
  uVar6 = (ulong)local_7;
  local_6 = *(byte *)((long)puVar14 + 0x72);
  uVar7 = *(uint *)(param_3 + 1);
  if (uVar7 == 0) {
    if (param_2 - 0x2eU < 8) {
      uVar6 = FUN_006ca488((uint)(param_1 >> (uVar6 & 0x3f)) &
                           (uint)(0xffffffffffffffff >> ((ulong)(0x40 - local_6) & 0x3f)));
                    /* WARNING: Could not recover jumptable at 0x006cf4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(&UNK_006cf4dc +
                        (long)*(short *)(&BYTE_012208b8 + (ulong)(param_2 - 0x2f) * 2) * 4))
                        (uVar6,uVar6 >> 0x20,param_2);
      return uVar6;
    }
    uVar5 = (ulong)local_5;
    goto LAB_006cf428;
  }
  if ((iVar2 == 0x27) || (iVar2 != 0x28)) {
    uVar5 = (ulong)*(uint *)*param_3;
    goto LAB_006cf428;
  }
  puVar11 = (uint *)*param_3;
  uVar9 = -((uint)((ulong)puVar11 >> 2) & 3) & 3;
  if (uVar7 < uVar9) {
    uVar9 = uVar7;
  }
  if (uVar7 < 7) {
    uVar9 = uVar7;
LAB_006cf5c8:
    uVar8 = (uint)local_5 | 1 << (ulong)(*puVar11 & 0x1f);
    uVar5 = (ulong)uVar8;
    uVar12 = uVar9;
    if (uVar9 != 1) {
      uVar8 = uVar8 | 1 << (ulong)(puVar11[1] & 0x1f);
      uVar5 = (ulong)uVar8;
      if (uVar9 != 2) {
        uVar8 = uVar8 | 1 << (ulong)(puVar11[2] & 0x1f);
        uVar5 = (ulong)uVar8;
        if (uVar9 != 3) {
          uVar8 = uVar8 | 1 << (ulong)(puVar11[3] & 0x1f);
          uVar5 = (ulong)uVar8;
          if (uVar9 != 4) {
            uVar8 = uVar8 | 1 << (ulong)(puVar11[4] & 0x1f);
            uVar5 = (ulong)uVar8;
            if (uVar9 == 6) {
              uVar5 = (ulong)(uVar8 | 1 << (ulong)(puVar11[5] & 0x1f));
            }
            else {
              uVar12 = 5;
            }
          }
        }
      }
    }
    uVar8 = (uint)uVar5;
    if (uVar7 == uVar9) goto LAB_006cf428;
  }
  else {
    uVar12 = 0;
    if (uVar9 != 0) goto LAB_006cf5c8;
  }
  uVar1 = ((uVar7 - uVar9) - 4 >> 2) + 1;
  iVar2 = uVar1 * 4;
  if (2 < (uVar7 - 1) - uVar9) {
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    uVar4 = 0;
    pauVar10 = (undefined1 (*) [16])(puVar11 + uVar9);
    do {
      uVar4 = uVar4 + 1;
      auVar19._8_4_ = 1;
      auVar19._0_8_ = 0x100000001;
      auVar19._12_4_ = 1;
      auVar19 = NEON_sshl(auVar19,*pauVar10,4);
      uVar15 = CONCAT13((byte)(uVar15 >> 0x18) | auVar19[3],
                        CONCAT12((byte)(uVar15 >> 0x10) | auVar19[2],
                                 CONCAT11((byte)(uVar15 >> 8) | auVar19[1],(byte)uVar15 | auVar19[0]
                                         )));
      uVar16 = CONCAT13((byte)(uVar16 >> 0x18) | auVar19[7],
                        CONCAT12((byte)(uVar16 >> 0x10) | auVar19[6],
                                 CONCAT11((byte)(uVar16 >> 8) | auVar19[5],(byte)uVar16 | auVar19[4]
                                         )));
      uVar17 = CONCAT13((byte)(uVar17 >> 0x18) | auVar19[0xb],
                        CONCAT12((byte)(uVar17 >> 0x10) | auVar19[10],
                                 CONCAT11((byte)(uVar17 >> 8) | auVar19[9],(byte)uVar17 | auVar19[8]
                                         )));
      uVar18 = CONCAT13((byte)(uVar18 >> 0x18) | auVar19[0xf],
                        CONCAT12((byte)(uVar18 >> 0x10) | auVar19[0xe],
                                 CONCAT11((byte)(uVar18 >> 8) | auVar19[0xd],
                                          (byte)uVar18 | auVar19[0xc])));
      pauVar10 = pauVar10 + 1;
    } while (uVar4 < uVar1);
    uVar12 = uVar12 + iVar2;
    uVar8 = uVar15 | uVar16 | uVar8 | uVar17 | uVar18;
    uVar5 = (ulong)uVar8;
    if (iVar2 == uVar7 - uVar9) goto LAB_006cf428;
  }
  uVar8 = uVar8 | 1 << (ulong)(puVar11[uVar12] & 0x1f);
  uVar5 = (ulong)uVar8;
  if (uVar12 + 1 < uVar7) {
    uVar8 = uVar8 | 1 << (ulong)(puVar11[uVar12 + 1] & 0x1f);
    uVar5 = (ulong)uVar8;
    if (uVar12 + 2 < uVar7) {
      uVar5 = (ulong)(uVar8 | 1 << (ulong)(puVar11[uVar12 + 2] & 0x1f));
    }
  }
LAB_006cf428:
  uVar7 = (uint)local_6;
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return param_1 & ((0xffffffffffffffffU >> ((ulong)(0x40 - uVar7) & 0x3f)) << (uVar6 & 0x3f) ^
                   0xffffffffffffffff) | uVar5 << (uVar6 & 0x3f);
}

