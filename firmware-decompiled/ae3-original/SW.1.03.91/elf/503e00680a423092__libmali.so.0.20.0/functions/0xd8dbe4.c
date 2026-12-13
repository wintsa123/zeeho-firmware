// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d8dbe4
// address: 0xd8dbe4
// body: available
// range: 0xd8dbe4-0xd8e00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8dbe4(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  
  uVar11 = *(uint *)(param_1 + 2);
  puVar19 = (ulong *)*param_1;
  if (uVar11 != 0) {
    uVar10 = *param_2;
    uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar11 - 1);
    puVar15 = puVar19 + uVar8 * 2;
    uVar12 = puVar19[uVar8 * 2];
    if (uVar10 == uVar12) {
      return;
    }
    if (uVar12 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar16 = (ulong *)0x0;
      puVar17 = puVar15;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar16 = puVar17;
        }
        uVar6 = (int)uVar8 + iVar9;
        iVar9 = iVar9 + 1;
        uVar8 = (ulong)(uVar6 & uVar11 - 1);
        puVar17 = puVar19 + uVar8 * 2;
        uVar12 = puVar19[uVar8 * 2];
        if (uVar10 == uVar12) {
          return;
        }
      } while (uVar12 != 0xfffffffffffffff8);
      puVar15 = puVar16;
      if (puVar16 == (ulong *)0x0) {
        puVar15 = puVar17;
      }
    }
    iVar9 = (int)param_1[1] + 1;
    if ((uint)(iVar9 * 4) < uVar11 * 3) {
      if ((uVar11 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar11 >> 3) {
        FUN_00d8da10(param_1,uVar11);
        lVar13 = *param_1;
        if ((int)param_1[2] != 0) {
          uVar10 = *param_2;
          uVar11 = (int)param_1[2] - 1;
          uVar8 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar11);
          puVar19 = (ulong *)(lVar13 + uVar8 * 0x10);
          uVar12 = *(ulong *)(lVar13 + uVar8 * 0x10);
          if ((uVar10 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar15 = puVar19;
              }
              uVar6 = (int)uVar8 + iVar9;
              iVar9 = iVar9 + 1;
              uVar8 = (ulong)(uVar6 & uVar11);
              puVar19 = (ulong *)(lVar13 + uVar8 * 0x10);
              uVar12 = *(ulong *)(lVar13 + uVar8 * 0x10);
              if (uVar10 == uVar12) goto LAB_00d8de14;
            } while (uVar12 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              iVar9 = (int)param_1[1] + 1;
              goto LAB_00d8dc7c;
            }
          }
LAB_00d8de14:
          iVar9 = (int)param_1[1] + 1;
          puVar15 = puVar19;
          goto LAB_00d8dc7c;
        }
        iVar9 = (int)param_1[1] + 1;
        goto LAB_00d8debc;
      }
      goto LAB_00d8dc7c;
    }
  }
  uVar6 = uVar11 * 2 - 1;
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
    uVar11 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)uVar11 * 2;
    if (puVar7 != puVar2) {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 2;
      } while (puVar2 != puVar7);
      goto LAB_00d8de28;
    }
    iVar9 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
    while( true ) {
      puVar15 = puVar19;
      uVar4 = uRam0000000000000000;
      if (puVar7 == puVar2) break;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
      puVar7 = puVar7 + 2;
    }
    for (; puVar15 != puVar19 + (ulong)uVar11 * 2; puVar15 = puVar15 + 2) {
      uRam0000000000000000 = *puVar15;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar13 = *param_1;
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xd8ddd4);
          (*pcVar5)();
        }
        uVar6 = (int)param_1[2] - 1;
        uVar8 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                        (uint)uRam0000000000000000 >> 9) & uVar6);
        puVar17 = (ulong *)(lVar13 + uVar8 * 0x10);
        uVar10 = *(ulong *)(lVar13 + uVar8 * 0x10);
        puVar16 = puVar17;
        if ((uRam0000000000000000 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar14 = (ulong *)0x0;
          do {
            if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar14 = puVar17;
            }
            uVar1 = (int)uVar8 + iVar9;
            iVar9 = iVar9 + 1;
            uVar8 = (ulong)(uVar1 & uVar6);
            puVar17 = (ulong *)(lVar13 + uVar8 * 0x10);
            uVar10 = *(ulong *)(lVar13 + uVar8 * 0x10);
            puVar16 = puVar17;
            if (uRam0000000000000000 == uVar10) goto LAB_00d8dd64;
          } while (uVar10 != 0xfffffffffffffff8);
          puVar16 = puVar14;
          if (puVar14 == (ulong *)0x0) {
            puVar16 = puVar17;
          }
        }
LAB_00d8dd64:
        *puVar16 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        puVar16[1] = puVar15[1];
        puVar15[1] = 0;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        pbVar3 = (byte *)(puVar15[1] & 0xfffffffffffffff8);
        uVar4 = uRam0000000000000000;
        if (pbVar3 != (byte *)0x0) {
          if ((*pbVar3 & 1) == 0) {
            operator_delete(*(void **)(pbVar3 + 8));
          }
          operator_delete(pbVar3);
          uVar4 = uRam0000000000000000;
        }
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar19);
LAB_00d8de28:
    puVar7 = (undefined8 *)*param_1;
    uVar11 = *(uint *)(param_1 + 2);
    iVar9 = (int)param_1[1] + 1;
  }
  if (uVar11 == 0) {
LAB_00d8debc:
    *(int *)(param_1 + 1) = iVar9;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xd8decc);
    (*pcVar5)();
  }
  uVar10 = *param_2;
  uVar8 = (ulong)(uVar11 - 1 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
  puVar19 = puVar7 + uVar8 * 2;
  uVar12 = puVar7[uVar8 * 2];
  puVar15 = puVar19;
  if ((uVar10 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
    iVar18 = 1;
    puVar17 = (ulong *)0x0;
    do {
      if ((puVar17 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar17 = puVar19;
      }
      uVar6 = (int)uVar8 + iVar18;
      iVar18 = iVar18 + 1;
      uVar8 = (ulong)(uVar6 & uVar11 - 1);
      puVar19 = puVar7 + uVar8 * 2;
      uVar12 = puVar7[uVar8 * 2];
      puVar15 = puVar19;
      if (uVar10 == uVar12) goto LAB_00d8dc7c;
    } while (uVar12 != 0xfffffffffffffff8);
    puVar15 = puVar17;
    if (puVar17 == (ulong *)0x0) {
      puVar15 = puVar19;
    }
  }
LAB_00d8dc7c:
  *(int *)(param_1 + 1) = iVar9;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar15 = *param_2;
  puVar15[1] = 0;
  return;
}

