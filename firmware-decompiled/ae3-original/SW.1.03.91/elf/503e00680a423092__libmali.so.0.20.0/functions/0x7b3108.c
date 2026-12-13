// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007b3108
// address: 0x7b3108
// body: available
// range: 0x7b3108-0x7b370b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b3108(long *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  
  uVar9 = *(uint *)(param_1 + 2);
  puVar15 = (ulong *)*param_1;
  if (uVar9 == 0) {
LAB_007b31f0:
    uVar4 = uVar9 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x28);
    *param_1 = (long)puVar6;
    if (puVar15 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)uVar9 * 5;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 5;
        } while (puVar1 != puVar6);
        goto LAB_007b3454;
      }
      iVar7 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 5;
      for (; puVar5 = puVar15, puVar6 != puVar1; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar5 != puVar15 + (ulong)uVar9 * 5; puVar5 = puVar5 + 5) {
        uVar8 = *puVar5;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar10 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_007b3318;
          uVar2 = (int)param_1[2] - 1;
          uVar4 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2;
          puVar13 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar12 = puVar13;
              }
              uVar4 = uVar4 + iVar7;
              iVar7 = iVar7 + 1;
              uVar4 = uVar4 & uVar2;
              puVar13 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
              uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
              if (uVar8 == uVar11) goto LAB_007b32ac;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              puVar13 = puVar12;
            }
          }
LAB_007b32ac:
          *puVar13 = uVar8;
          puVar13[1] = (ulong)(puVar13 + 3);
          *(undefined4 *)(puVar13 + 2) = 0;
          *(undefined4 *)((long)puVar13 + 0x14) = 4;
          if ((int)puVar5[2] != 0) {
            FUN_0060d0cc(puVar13 + 1,puVar5 + 1);
          }
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((ulong *)puVar5[1] != puVar5 + 3) {
            free((ulong *)puVar5[1]);
          }
        }
      }
      operator_delete(puVar15);
LAB_007b3454:
      puVar6 = (undefined8 *)*param_1;
      uVar9 = *(uint *)(param_1 + 2);
      iVar7 = (int)param_1[1] + 1;
    }
    if (uVar9 == 0) {
LAB_007b34e4:
      *(int *)(param_1 + 1) = iVar7;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x7b34f4);
      (*pcVar3)();
    }
    uVar8 = *param_2;
    uVar4 = uVar9 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9);
    puVar5 = puVar6 + (ulong)uVar4 * 5;
    uVar11 = puVar6[(ulong)uVar4 * 5];
    if ((uVar8 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_007b31a4;
    iVar14 = 1;
    puVar15 = (ulong *)0x0;
    do {
      if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar15 = puVar5;
      }
      uVar4 = uVar4 + iVar14;
      iVar14 = iVar14 + 1;
      uVar4 = uVar4 & uVar9 - 1;
      puVar5 = puVar6 + (ulong)uVar4 * 5;
      uVar11 = puVar6[(ulong)uVar4 * 5];
      if (uVar8 == uVar11) goto LAB_007b31a4;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  else {
    uVar8 = *param_2;
    uVar2 = uVar9 - 1;
    uVar4 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2;
    puVar5 = puVar15 + (ulong)uVar4 * 5;
    uVar11 = puVar15[(ulong)uVar4 * 5];
    if (uVar8 == uVar11) {
      return;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar13 = puVar5;
        }
        uVar4 = uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = uVar4 & uVar2;
        puVar5 = puVar15 + (ulong)uVar4 * 5;
        uVar11 = puVar15[(ulong)uVar4 * 5];
        if (uVar8 == uVar11) {
          return;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar5 = puVar13;
      }
    }
    iVar7 = (int)param_1[1] + 1;
    if (uVar9 * 3 <= (uint)(iVar7 * 4)) goto LAB_007b31f0;
    if (uVar9 >> 3 < (uVar9 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_007b31a4;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar4 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x28);
    *param_1 = (long)puVar6;
    if (puVar15 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)uVar9 * 5;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 5;
        } while (puVar1 != puVar6);
        goto LAB_007b34fc;
      }
      iVar7 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 5;
      for (; puVar5 = puVar15, puVar6 != puVar1; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar5 != puVar15 + (ulong)uVar9 * 5; puVar5 = puVar5 + 5) {
        uVar8 = *puVar5;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar10 = *param_1;
          if ((int)param_1[2] == 0) {
LAB_007b3318:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x7b3324);
            uRam0000000000000000 = uVar8;
            (*pcVar3)();
          }
          uVar2 = (int)param_1[2] - 1;
          uVar4 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2;
          puVar13 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
          if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar12 = puVar13;
              }
              uVar4 = uVar4 + iVar7;
              iVar7 = iVar7 + 1;
              uVar4 = uVar4 & uVar2;
              puVar13 = (ulong *)(lVar10 + (ulong)uVar4 * 0x28);
              uVar11 = *(ulong *)(lVar10 + (ulong)uVar4 * 0x28);
              if (uVar8 == uVar11) goto LAB_007b33dc;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              puVar13 = puVar12;
            }
          }
LAB_007b33dc:
          *puVar13 = uVar8;
          puVar13[1] = (ulong)(puVar13 + 3);
          *(undefined4 *)(puVar13 + 2) = 0;
          *(undefined4 *)((long)puVar13 + 0x14) = 4;
          if ((int)puVar5[2] != 0) {
            FUN_0060d0cc(puVar13 + 1,puVar5 + 1);
          }
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((ulong *)puVar5[1] != puVar5 + 3) {
            free((ulong *)puVar5[1]);
          }
        }
      }
      operator_delete(puVar15);
LAB_007b34fc:
      puVar6 = (undefined8 *)*param_1;
      uVar9 = *(uint *)(param_1 + 2);
      iVar7 = (int)param_1[1] + 1;
    }
    if (uVar9 == 0) goto LAB_007b34e4;
    uVar8 = *param_2;
    uVar4 = uVar9 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9);
    puVar5 = puVar6 + (ulong)uVar4 * 5;
    uVar11 = puVar6[(ulong)uVar4 * 5];
    if ((uVar8 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_007b31a4;
    iVar14 = 1;
    puVar15 = (ulong *)0x0;
    do {
      if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar15 = puVar5;
      }
      uVar4 = uVar4 + iVar14;
      iVar14 = iVar14 + 1;
      uVar4 = uVar4 & uVar9 - 1;
      puVar5 = puVar6 + (ulong)uVar4 * 5;
      uVar11 = puVar6[(ulong)uVar4 * 5];
      if (uVar8 == uVar11) goto LAB_007b31a4;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  if (puVar15 != (ulong *)0x0) {
    puVar5 = puVar15;
  }
LAB_007b31a4:
  *(int *)(param_1 + 1) = iVar7;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar5 = *param_2;
  puVar5[1] = (ulong)(puVar5 + 3);
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined4 *)((long)puVar5 + 0x14) = 4;
  return;
}

