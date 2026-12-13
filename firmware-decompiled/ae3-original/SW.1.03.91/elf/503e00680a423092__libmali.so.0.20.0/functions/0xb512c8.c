// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b512c8
// address: 0xb512c8
// body: available
// range: 0xb512c8-0xb51653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b512c8(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  long *plVar17;
  int iVar18;
  ulong *puVar19;
  
  uVar10 = *(uint *)(param_1 + 2);
  iVar8 = (int)param_1[1] + 1;
  if ((uint)(iVar8 * 4) < uVar10 * 3) {
    if ((uVar10 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar10 >> 3) {
      FUN_00b510f0(param_1,(ulong)uVar10);
      lVar14 = *param_1;
      if ((int)param_1[2] != 0) {
        uVar11 = *param_3;
        uVar10 = (int)param_1[2] - 1;
        uVar9 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar10);
        plVar12 = (long *)(lVar14 + uVar9 * 0x10);
        uVar15 = *(ulong *)(lVar14 + uVar9 * 0x10);
        if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          param_4 = (long *)0x0;
          do {
            if ((param_4 == (long *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
              param_4 = plVar12;
            }
            uVar6 = (int)uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = (ulong)(uVar6 & uVar10);
            plVar12 = (long *)(lVar14 + uVar9 * 0x10);
            uVar15 = *(ulong *)(lVar14 + uVar9 * 0x10);
            if (uVar11 == uVar15) goto LAB_00b514b4;
          } while (uVar15 != 0xfffffffffffffff8);
          if (param_4 != (long *)0x0) {
            iVar8 = (int)param_1[1] + 1;
            goto LAB_00b51314;
          }
        }
LAB_00b514b4:
        iVar8 = (int)param_1[1] + 1;
        param_4 = plVar12;
        goto LAB_00b51314;
      }
      iVar8 = (int)param_1[1] + 1;
      goto LAB_00b5155c;
    }
    goto LAB_00b51314;
  }
  uVar6 = uVar10 * 2 - 1;
  puVar19 = (ulong *)*param_1;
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
  if (puVar19 == (ulong *)0x0) {
    uVar10 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)uVar10 * 2;
    if (puVar7 != puVar2) {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 2;
      } while (puVar2 != puVar7);
      goto LAB_00b514c8;
    }
    iVar8 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
    while( true ) {
      puVar3 = puVar19;
      uVar4 = uRam0000000000000000;
      if (puVar7 == puVar2) break;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
      puVar7 = puVar7 + 2;
    }
    for (; puVar3 != puVar19 + (ulong)uVar10 * 2; puVar3 = puVar3 + 2) {
      uRam0000000000000000 = *puVar3;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar14 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xb51478);
          (*pcVar5)();
        }
        uVar6 = (int)param_1[2] - 1;
        uVar9 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                        (uint)uRam0000000000000000 >> 9) & uVar6);
        puVar13 = (ulong *)(lVar14 + uVar9 * 0x10);
        uVar11 = *(ulong *)(lVar14 + uVar9 * 0x10);
        if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar16 = puVar13;
            }
            uVar1 = (int)uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = (ulong)(uVar1 & uVar6);
            puVar13 = (ulong *)(lVar14 + uVar9 * 0x10);
            uVar11 = *(ulong *)(lVar14 + uVar9 * 0x10);
            if (uRam0000000000000000 == uVar11) goto LAB_00b513f8;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar16 != (ulong *)0x0) {
            puVar13 = puVar16;
          }
        }
LAB_00b513f8:
        *puVar13 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        puVar13[1] = puVar3[1];
        puVar3[1] = 0;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        uVar4 = uRam0000000000000000;
        if (((uint)puVar3[1] >> 2 & 1) != 0) {
          puVar7 = (undefined8 *)(puVar3[1] & 0xfffffffffffffff8);
          if (puVar7 != (undefined8 *)0x0) {
            if ((undefined8 *)*puVar7 != puVar7 + 2) {
              free((undefined8 *)*puVar7);
            }
            operator_delete(puVar7);
            uVar4 = uRam0000000000000000;
          }
        }
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar19);
LAB_00b514c8:
    puVar7 = (undefined8 *)*param_1;
    uVar10 = *(uint *)(param_1 + 2);
    iVar8 = (int)param_1[1] + 1;
  }
  if (uVar10 == 0) {
LAB_00b5155c:
    *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xb5156c);
    (*pcVar5)();
  }
  uVar11 = *param_3;
  uVar9 = (ulong)(uVar10 - 1 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
  plVar12 = puVar7 + uVar9 * 2;
  uVar15 = puVar7[uVar9 * 2];
  param_4 = plVar12;
  if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
    iVar18 = 1;
    plVar17 = (long *)0x0;
    do {
      if ((plVar17 == (long *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
        plVar17 = plVar12;
      }
      uVar6 = (int)uVar9 + iVar18;
      iVar18 = iVar18 + 1;
      uVar9 = (ulong)(uVar6 & uVar10 - 1);
      plVar12 = puVar7 + uVar9 * 2;
      uVar15 = puVar7[uVar9 * 2];
      param_4 = plVar12;
      if (uVar11 == uVar15) goto LAB_00b51314;
    } while (uVar15 != 0xfffffffffffffff8);
    param_4 = plVar17;
    if (plVar17 == (long *)0x0) {
      param_4 = plVar12;
    }
  }
LAB_00b51314:
  *(int *)(param_1 + 1) = iVar8;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return param_4;
}

