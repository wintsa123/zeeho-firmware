// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005d44ac
// address: 0x5d44ac
// body: available
// range: 0x5d44ac-0x5d48bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d44ac(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  int iVar15;
  int iVar16;
  ulong *puVar17;
  
  uVar3 = *(uint *)(param_1 + 2);
  puVar17 = (ulong *)*param_1;
  if (uVar3 != 0) {
    uVar10 = *param_2;
    uVar7 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar3 - 1);
    puVar12 = puVar17 + uVar7;
    uVar11 = puVar17[uVar7];
    if (uVar10 == uVar11) {
      return 0;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar16 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar13 = puVar12;
        }
        uVar6 = (int)uVar7 + iVar16;
        iVar16 = iVar16 + 1;
        uVar7 = (ulong)(uVar6 & uVar3 - 1);
        puVar12 = puVar17 + uVar7;
        uVar11 = puVar17[uVar7];
        if (uVar10 == uVar11) {
          return 0;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar12 = puVar13;
      }
    }
    iVar16 = (int)param_1[1] + 1;
    if ((uint)(iVar16 * 4) < uVar3 * 3) {
      if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar16 <= uVar3 >> 3) {
        FUN_005d4320(param_1,uVar3);
        lVar9 = *param_1;
        if ((int)param_1[2] != 0) {
          uVar10 = *param_2;
          uVar3 = (int)param_1[2] - 1;
          uVar7 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar3);
          puVar17 = (ulong *)(lVar9 + uVar7 * 8);
          uVar11 = *(ulong *)(lVar9 + uVar7 * 8);
          if ((uVar10 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar12 = puVar17;
              }
              uVar6 = (int)uVar7 + iVar16;
              iVar16 = iVar16 + 1;
              uVar7 = (ulong)(uVar6 & uVar3);
              puVar17 = (ulong *)(lVar9 + uVar7 * 8);
              uVar11 = *(ulong *)(lVar9 + uVar7 * 8);
              if (uVar10 == uVar11) goto LAB_005d46d4;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              iVar16 = (int)param_1[1] + 1;
              goto LAB_005d4540;
            }
          }
LAB_005d46d4:
          iVar16 = (int)param_1[1] + 1;
          puVar12 = puVar17;
          goto LAB_005d4540;
        }
        iVar16 = (int)param_1[1] + 1;
        goto LAB_005d477c;
      }
      goto LAB_005d4540;
    }
  }
  uVar6 = uVar3 * 2 - 1;
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar8 = operator_new((ulong)uVar6 << 3);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  uVar6 = *(uint *)(param_1 + 2);
  if (puVar17 == (ulong *)0x0) {
    puVar2 = puVar8 + uVar6;
    if (puVar8 != puVar2) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 1;
      } while (puVar2 != puVar8);
      goto LAB_005d46e8;
    }
    iVar16 = 1;
  }
  else {
    puVar2 = puVar8 + uVar6;
    while( true ) {
      puVar12 = puVar17;
      uVar4 = uRam0000000000000000;
      if (puVar8 == puVar2) break;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
      puVar8 = puVar8 + 1;
    }
    for (; puVar12 != puVar17 + uVar3; puVar12 = puVar12 + 1) {
      uRam0000000000000000 = *puVar12;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar9 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x5d4694);
          (*pcVar5)();
        }
        uVar6 = (int)param_1[2] - 1;
        uVar7 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                        (uint)uRam0000000000000000 >> 9) & uVar6);
        puVar13 = (ulong *)(lVar9 + uVar7 * 8);
        uVar10 = *(ulong *)(lVar9 + uVar7 * 8);
        if ((uRam0000000000000000 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
          iVar16 = 1;
          puVar14 = (ulong *)0x0;
          do {
            if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar14 = puVar13;
            }
            uVar1 = (int)uVar7 + iVar16;
            iVar16 = iVar16 + 1;
            uVar7 = (ulong)(uVar1 & uVar6);
            puVar13 = (ulong *)(lVar9 + uVar7 * 8);
            uVar10 = *(ulong *)(lVar9 + uVar7 * 8);
            if (uRam0000000000000000 == uVar10) goto LAB_005d464c;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar14 != (ulong *)0x0) {
            puVar13 = puVar14;
          }
        }
LAB_005d464c:
        *puVar13 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar17);
LAB_005d46e8:
    puVar8 = (undefined8 *)*param_1;
    uVar6 = *(uint *)(param_1 + 2);
    iVar16 = (int)param_1[1] + 1;
  }
  if (uVar6 == 0) {
LAB_005d477c:
    *(int *)(param_1 + 1) = iVar16;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x5d478c);
    (*pcVar5)();
  }
  uVar10 = *param_2;
  uVar7 = (ulong)(uVar6 - 1 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
  puVar17 = puVar8 + uVar7;
  uVar11 = puVar8[uVar7];
  puVar12 = puVar17;
  if ((uVar10 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
    iVar15 = 1;
    puVar13 = (ulong *)0x0;
    do {
      if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar13 = puVar17;
      }
      uVar3 = (int)uVar7 + iVar15;
      iVar15 = iVar15 + 1;
      uVar7 = (ulong)(uVar3 & uVar6 - 1);
      puVar17 = puVar8 + uVar7;
      uVar11 = puVar8[uVar7];
      puVar12 = puVar17;
      if (uVar10 == uVar11) goto LAB_005d4540;
    } while (uVar11 != 0xfffffffffffffff8);
    puVar12 = puVar13;
    if (puVar13 == (ulong *)0x0) {
      puVar12 = puVar17;
    }
  }
LAB_005d4540:
  *(int *)(param_1 + 1) = iVar16;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar12 = *param_2;
  puVar17 = (ulong *)param_1[4];
  if (puVar17 == (ulong *)param_1[5]) {
    FUN_005d3e78(param_1 + 3,param_2);
    return 1;
  }
  lVar9 = 0;
  if (puVar17 != (ulong *)0x0) {
    *puVar17 = *param_2;
    lVar9 = param_1[4];
  }
  param_1[4] = lVar9 + 8;
  return 1;
}

