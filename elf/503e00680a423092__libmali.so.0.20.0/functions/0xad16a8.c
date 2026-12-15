// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_00ad16a8
// address: 0xad16a8
// body: available
// range: 0xad16a8-0xad1a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ad16a8(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  uVar3 = *(uint *)(param_1 + 0x100);
  lVar12 = *(long *)(param_1 + 0xf0);
  if (uVar3 == 0) {
    return 0;
  }
  uVar10 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  lVar5 = uVar10 * 0x10;
  if (param_2 != *(ulong *)(lVar12 + lVar5)) {
    if (*(ulong *)(lVar12 + lVar5) == 0xfffffffffffffff8) {
      return 0;
    }
    iVar13 = 1;
    while( true ) {
      uVar8 = (int)uVar10 + iVar13;
      iVar13 = iVar13 + 1;
      uVar10 = (ulong)(uVar8 & uVar3 - 1);
      lVar5 = uVar10 * 0x10;
      if (param_2 == *(ulong *)(lVar12 + lVar5)) break;
      if (*(ulong *)(lVar12 + lVar5) == 0xfffffffffffffff8) {
        return 0;
      }
    }
  }
  puVar14 = (undefined8 *)(lVar12 + lVar5);
  if (puVar14 == (undefined8 *)(lVar12 + (ulong)uVar3 * 0x10)) {
    return 0;
  }
  uVar10 = puVar14[1];
  *(ulong *)((uVar10 & 0xfffffffffffffff8) + 0x10) = param_3;
  *puVar14 = 0xfffffffffffffff0;
  iVar4 = *(int *)(param_1 + 0xf8);
  uVar3 = *(uint *)(param_1 + 0x100);
  iVar11 = iVar4 + -1;
  iVar13 = *(int *)(param_1 + 0xfc) + 1;
  *(int *)(param_1 + 0xf8) = iVar11;
  *(int *)(param_1 + 0xfc) = iVar13;
  puVar20 = *(ulong **)(param_1 + 0xf0);
  local_10 = param_3;
  local_8 = uVar10;
  if (uVar3 == 0) {
LAB_00ad17c0:
    FUN_00a0af20(param_1 + 0xf0,uVar3 * 2);
  }
  else {
    uVar8 = uVar3 - 1;
    uVar9 = (ulong)(uVar8 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
    puVar17 = puVar20 + uVar9 * 2;
    uVar15 = puVar20[uVar9 * 2];
    if (param_3 == uVar15) {
      return uVar10;
    }
    if (uVar15 != 0xfffffffffffffff8) {
      iVar18 = 1;
      puVar19 = (ulong *)0x0;
      puVar16 = puVar17;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar19 = puVar16;
        }
        uVar1 = (int)uVar9 + iVar18;
        iVar18 = iVar18 + 1;
        uVar9 = (ulong)(uVar1 & uVar8);
        puVar16 = puVar20 + uVar9 * 2;
        uVar15 = puVar20[uVar9 * 2];
        if (param_3 == uVar15) {
          return uVar10;
        }
      } while (uVar15 != 0xfffffffffffffff8);
      puVar17 = puVar19;
      if (puVar19 == (ulong *)0x0) {
        puVar17 = puVar16;
      }
    }
    if (uVar3 * 3 <= (uint)(iVar4 * 4)) goto LAB_00ad17c0;
    if (uVar3 >> 3 < (uVar3 - iVar4) - iVar13) goto LAB_00ad17e8;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x100) = uVar8;
    puVar14 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined8 **)(param_1 + 0xf0) = puVar14;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 0x100) * 2;
      for (; puVar14 != puVar2; puVar14 = puVar14 + 2) {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      puVar2 = puVar14 + (ulong)*(uint *)(param_1 + 0x100) * 2;
      while( true ) {
        puVar17 = puVar20;
        uVar6 = uRam0000000000000000;
        if (puVar14 == puVar2) break;
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0xfffffffffffffff8;
        }
        puVar14 = puVar14 + 2;
      }
      for (; puVar17 != puVar20 + (ulong)uVar3 * 2; puVar17 = puVar17 + 2) {
        uRam0000000000000000 = *puVar17;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(param_1 + 0xf0);
          if (*(int *)(param_1 + 0x100) == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xad1938);
            (*pcVar7)();
          }
          uVar8 = *(int *)(param_1 + 0x100) - 1;
          uVar9 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                          (uint)uRam0000000000000000 >> 9) & uVar8);
          puVar16 = (ulong *)(lVar12 + uVar9 * 0x10);
          uVar15 = *(ulong *)(lVar12 + uVar9 * 0x10);
          if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar19 = puVar16;
              }
              uVar1 = (int)uVar9 + iVar13;
              iVar13 = iVar13 + 1;
              uVar9 = (ulong)(uVar1 & uVar8);
              puVar16 = (ulong *)(lVar12 + uVar9 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar9 * 0x10);
              if (uRam0000000000000000 == uVar15) goto LAB_00ad18e8;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar19 != (ulong *)0x0) {
              puVar16 = puVar19;
            }
          }
LAB_00ad18e8:
          *puVar16 = uRam0000000000000000;
          uRam0000000000000000 = uVar6;
          puVar16[1] = puVar17[1];
          *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
          uVar6 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar6;
        uVar6 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar6;
      operator_delete(puVar20);
    }
  }
  FUN_00a9a250(param_1 + 0xf0,&local_10,&local_18);
  iVar11 = *(int *)(param_1 + 0xf8);
  param_3 = local_10;
  puVar17 = local_18;
LAB_00ad17e8:
  *(int *)(param_1 + 0xf8) = iVar11 + 1;
  if (*puVar17 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
  }
  *puVar17 = param_3;
  puVar17[1] = local_8;
  return uVar10;
}

