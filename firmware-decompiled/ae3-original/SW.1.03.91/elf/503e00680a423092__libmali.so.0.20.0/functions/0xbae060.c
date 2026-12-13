// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bae060
// address: 0xbae060
// body: available
// range: 0xbae060-0xbae52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bae060(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  long *plVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  
  uVar9 = *(uint *)(param_1 + 2);
  iVar13 = (int)param_1[1] + 1;
  if ((uint)(iVar13 * 4) < uVar9 * 3) {
    if (uVar9 >> 3 < (uVar9 - *(int *)((long)param_1 + 0xc)) - iVar13) goto LAB_00bae0ac;
    puVar20 = (ulong *)*param_1;
    uVar6 = uVar9 - 1 | uVar9 - 1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 4);
    *param_1 = (long)puVar7;
    if (puVar20 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar7 + (ulong)uVar9 * 2;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar2 != puVar7);
        goto LAB_00bae378;
      }
      iVar13 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      while( true ) {
        puVar3 = puVar20;
        uVar4 = uRam0000000000000000;
        if (puVar7 == puVar2) break;
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 2;
      }
      for (; puVar3 != puVar20 + (ulong)uVar9 * 2; puVar3 = puVar3 + 2) {
        uRam0000000000000000 = *puVar3;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xbae2d4);
            (*pcVar5)();
          }
          uVar6 = (int)param_1[2] - 1;
          uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar6);
          puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
          uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
          puVar17 = puVar14;
          if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar18 = puVar14;
              }
              uVar1 = (int)uVar10 + iVar13;
              iVar13 = iVar13 + 1;
              uVar10 = (ulong)(uVar1 & uVar6);
              puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
              uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
              puVar17 = puVar14;
              if (uRam0000000000000000 == uVar12) goto LAB_00bae284;
            } while (uVar12 != 0xfffffffffffffff8);
            puVar17 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar17 = puVar14;
            }
          }
LAB_00bae284:
          *puVar17 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          *(char *)(puVar17 + 1) = (char)puVar3[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          uVar4 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar4;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar20);
LAB_00bae378:
      puVar7 = (undefined8 *)*param_1;
      uVar9 = *(uint *)(param_1 + 2);
      iVar13 = (int)param_1[1] + 1;
    }
    if (uVar9 == 0) goto LAB_00bae360;
    uVar12 = *param_3;
    uVar10 = (ulong)(uVar9 - 1 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
    param_4 = puVar7 + uVar10 * 2;
    uVar15 = puVar7[uVar10 * 2];
    if ((uVar12 == uVar15) || (uVar15 == 0xfffffffffffffff8)) goto LAB_00bae0ac;
    iVar19 = 1;
    plVar16 = (long *)0x0;
    do {
      if ((plVar16 == (long *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
        plVar16 = param_4;
      }
      uVar6 = (int)uVar10 + iVar19;
      iVar19 = iVar19 + 1;
      uVar10 = (ulong)(uVar6 & uVar9 - 1);
      param_4 = puVar7 + uVar10 * 2;
      uVar15 = puVar7[uVar10 * 2];
      if (uVar12 == uVar15) goto LAB_00bae0ac;
      plVar8 = param_4;
    } while (uVar15 != 0xfffffffffffffff8);
  }
  else {
    uVar6 = uVar9 * 2 - 1;
    puVar20 = (ulong *)*param_1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 4);
    *param_1 = (long)puVar7;
    if (puVar20 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar7 + (ulong)uVar9 * 2;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar2 != puVar7);
        goto LAB_00bae2dc;
      }
      iVar13 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      while( true ) {
        puVar3 = puVar20;
        uVar4 = uRam0000000000000000;
        if (puVar7 == puVar2) break;
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 2;
      }
      for (; puVar3 != puVar20 + (ulong)uVar9 * 2; puVar3 = puVar3 + 2) {
        uRam0000000000000000 = *puVar3;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xbae1d8);
            (*pcVar5)();
          }
          uVar6 = (int)param_1[2] - 1;
          uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar6);
          puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
          uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
          if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar17 = puVar14;
              }
              uVar1 = (int)uVar10 + iVar13;
              iVar13 = iVar13 + 1;
              uVar10 = (ulong)(uVar1 & uVar6);
              puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
              uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
              if (uRam0000000000000000 == uVar12) goto LAB_00bae188;
            } while (uVar12 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar14 = puVar17;
            }
          }
LAB_00bae188:
          *puVar14 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          *(char *)(puVar14 + 1) = (char)puVar3[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          uVar4 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar4;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar20);
LAB_00bae2dc:
      puVar7 = (undefined8 *)*param_1;
      uVar9 = *(uint *)(param_1 + 2);
      iVar13 = (int)param_1[1] + 1;
    }
    if (uVar9 == 0) {
LAB_00bae360:
      *(int *)(param_1 + 1) = iVar13;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xbae370);
      (*pcVar5)();
    }
    uVar12 = *param_3;
    uVar10 = (ulong)(uVar9 - 1 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9));
    param_4 = puVar7 + uVar10 * 2;
    uVar15 = puVar7[uVar10 * 2];
    if ((uVar12 == uVar15) || (uVar15 == 0xfffffffffffffff8)) goto LAB_00bae0ac;
    iVar19 = 1;
    plVar16 = (long *)0x0;
    do {
      if ((plVar16 == (long *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
        plVar16 = param_4;
      }
      uVar6 = (int)uVar10 + iVar19;
      iVar19 = iVar19 + 1;
      uVar10 = (ulong)(uVar6 & uVar9 - 1);
      param_4 = puVar7 + uVar10 * 2;
      uVar15 = puVar7[uVar10 * 2];
      if (uVar12 == uVar15) goto LAB_00bae0ac;
      plVar8 = param_4;
    } while (uVar15 != 0xfffffffffffffff8);
  }
  param_4 = plVar16;
  if (plVar16 == (long *)0x0) {
    param_4 = plVar8;
  }
LAB_00bae0ac:
  *(int *)(param_1 + 1) = iVar13;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return;
}

