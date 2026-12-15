// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a016b8。
// rea decompile_all
// name: FUN_00ac2d60
// address: 0xac2d60
// body: available
// range: 0xac2d60-0xac2fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ac2d60(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
  puVar12 = *(undefined4 **)(param_1 + 0x330);
  puVar6 = *(undefined4 **)(param_1 + 0x338);
  if (puVar12 == puVar6) {
    return 0;
  }
  lVar14 = *(long *)(param_1 + 0x90);
  uVar3 = puVar12[1];
  uVar4 = *(uint *)(lVar14 + 0x120);
  uVar9 = (ulong)uVar4;
  uVar2 = ~uVar3 & 0x7fffffff;
  if ((uVar2 < uVar4) &&
     (lVar13 = *(long *)(*(long *)(lVar14 + 0x118) + (ulong)uVar2 * 8), lVar13 != 0))
  goto LAB_00ac2db0;
  uVar1 = uVar2 + 1;
  if (uVar4 < uVar1) {
    uVar15 = (ulong)uVar1;
    if (uVar15 < uVar9) {
      *(uint *)(lVar14 + 0x120) = uVar1;
      lVar13 = *(long *)(lVar14 + 0x118);
    }
    else {
      if (uVar15 <= uVar9) goto LAB_00ac2e20;
      if (*(uint *)(lVar14 + 0x124) < uVar15) {
        FUN_00ffe354(lVar14 + 0x118,lVar14 + 0x128,uVar15,8);
        uVar9 = (ulong)*(uint *)(lVar14 + 0x120);
      }
      lVar13 = *(long *)(lVar14 + 0x118);
      uVar11 = *(undefined8 *)(lVar14 + 0x128);
      puVar5 = (undefined8 *)(lVar13 + uVar9 * 8);
      puVar10 = (undefined8 *)(lVar13 + uVar15 * 8);
      if (puVar5 != puVar10) {
        uVar7 = (ulong)puVar5 >> 3 & 1;
        uVar16 = (ulong)((long)puVar10 - (long)(puVar5 + 1)) >> 3;
        uVar15 = uVar16 + 1;
        uVar8 = uVar15;
        if (uVar7 < uVar15) {
          uVar8 = uVar7;
        }
        if (uVar15 < 7) {
          uVar8 = uVar15;
LAB_00ac2eb0:
          *puVar5 = uVar11;
          puVar10 = puVar5 + 1;
          if (uVar8 == 1) {
LAB_00ac2f90:
            puVar5 = puVar10;
          }
          else {
            puVar5[1] = uVar11;
            puVar10 = puVar5 + 2;
            if (uVar8 == 2) goto LAB_00ac2f90;
            puVar5[2] = uVar11;
            puVar10 = puVar5 + 3;
            if (uVar8 == 3) goto LAB_00ac2f90;
            puVar5[3] = uVar11;
            puVar10 = puVar5 + 4;
            if (uVar8 == 4) goto LAB_00ac2f90;
            puVar5[4] = uVar11;
            puVar10 = puVar5 + 5;
            if (uVar8 != 6) goto LAB_00ac2f90;
            puVar5[5] = uVar11;
            puVar5 = puVar5 + 6;
          }
          if (uVar15 != uVar8) goto LAB_00ac2f0c;
        }
        else {
          if (uVar8 != 0) goto LAB_00ac2eb0;
LAB_00ac2f0c:
          uVar7 = ((uVar15 - uVar8) - 2 >> 1) + 1;
          if (uVar16 != uVar8) {
            uVar16 = 0;
            puVar10 = (undefined8 *)(lVar13 + (uVar8 + uVar9) * 8);
            do {
              puVar10[1] = uVar11;
              *puVar10 = uVar11;
              uVar16 = uVar16 + 1;
              puVar10 = puVar10 + 2;
            } while (uVar16 < uVar7);
            puVar5 = puVar5 + uVar7 * 2;
            if (uVar15 - uVar8 == uVar7 * 2) goto LAB_00ac2f58;
          }
          *puVar5 = uVar11;
        }
LAB_00ac2f58:
        lVar13 = *(long *)(lVar14 + 0x118);
      }
      *(uint *)(lVar14 + 0x120) = uVar1;
    }
  }
  else {
LAB_00ac2e20:
    lVar13 = *(long *)(lVar14 + 0x118);
  }
  uVar11 = FUN_00a016b8(~uVar3);
  *(undefined8 *)(lVar13 + (ulong)uVar2 * 8) = uVar11;
  lVar13 = *(long *)(*(long *)(lVar14 + 0x118) + (ulong)uVar2 * 8);
  FUN_00a01eb0(lVar14,lVar13);
  puVar12 = *(undefined4 **)(param_1 + 0x330);
  puVar6 = *(undefined4 **)(param_1 + 0x338);
LAB_00ac2db0:
  if (0xf < (long)puVar6 - (long)puVar12) {
    uVar11 = *(undefined8 *)(puVar6 + -2);
    puVar6[-2] = *puVar12;
    puVar6[-1] = puVar12[1];
    FUN_00ac2bcc(puVar12,0,(long)puVar6 + (-8 - (long)puVar12) >> 3,uVar11,0);
    puVar6 = *(undefined4 **)(param_1 + 0x338);
  }
  *(undefined4 **)(param_1 + 0x338) = puVar6 + -2;
  return lVar13;
}

