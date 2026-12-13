// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00fc3294
// address: 0xfc3294
// body: available
// range: 0xfc3294-0xfc38bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc3294(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  
  uVar10 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  if (uVar10 == 0) {
LAB_00fc3360:
    uVar4 = uVar10 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar6 = operator_new((ulong)uVar4 << 5);
    *param_1 = (long)puVar6;
    if (puVar16 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar6 + (ulong)uVar10 * 4;
      if (puVar6 == puVar2) {
        iVar8 = 1;
      }
      else {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 4;
        } while (puVar2 != puVar6);
        puVar6 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar8 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 4;
      for (; puVar5 = puVar16, puVar6 != puVar2; puVar6 = puVar6 + 4) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar5 != puVar16 + (ulong)uVar10 * 4; puVar5 = puVar5 + 4) {
        uVar7 = *puVar5;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_00fc34a0;
          uVar4 = (int)param_1[2] - 1;
          uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4);
          puVar14 = (ulong *)(lVar12 + uVar9 * 0x20);
          uVar11 = *(ulong *)(lVar12 + uVar9 * 0x20);
          if ((uVar7 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar13 = (ulong *)0x0;
            do {
              if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar13 = puVar14;
              }
              uVar1 = (int)uVar9 + iVar8;
              iVar8 = iVar8 + 1;
              uVar9 = (ulong)(uVar1 & uVar4);
              puVar14 = (ulong *)(lVar12 + uVar9 * 0x20);
              uVar11 = *(ulong *)(lVar12 + uVar9 * 0x20);
              if (uVar7 == uVar11) goto LAB_00fc3414;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar13 != (ulong *)0x0) {
              puVar14 = puVar13;
            }
          }
LAB_00fc3414:
          *puVar14 = uVar7;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14[1] = puVar5[1];
          puVar5[1] = 0;
          uVar7 = puVar14[2];
          puVar14[2] = puVar5[2];
          puVar5[2] = uVar7;
          uVar7 = puVar14[3];
          puVar14[3] = puVar5[3];
          puVar5[3] = uVar7;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((void *)puVar5[1] != (void *)0x0) {
            operator_delete((void *)puVar5[1]);
          }
        }
      }
      operator_delete(puVar16);
      puVar6 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar8 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) {
LAB_00fc3688:
      *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xfc3698);
      (*pcVar3)();
    }
    uVar9 = *param_2;
    uVar7 = (ulong)(uVar10 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
    puVar5 = puVar6 + uVar7 * 4;
    uVar11 = puVar6[uVar7 * 4];
    if ((uVar9 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00fc3320;
    iVar15 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar16 = puVar5;
      }
      uVar4 = (int)uVar7 + iVar15;
      iVar15 = iVar15 + 1;
      uVar7 = (ulong)(uVar4 & uVar10 - 1);
      puVar5 = puVar6 + uVar7 * 4;
      uVar11 = puVar6[uVar7 * 4];
      if (uVar9 == uVar11) goto LAB_00fc3320;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  else {
    uVar9 = *param_2;
    uVar4 = uVar10 - 1;
    uVar7 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar4);
    puVar5 = puVar16 + uVar7 * 4;
    uVar11 = puVar16[uVar7 * 4];
    if (uVar9 == uVar11) {
      return;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar14 = puVar5;
        }
        uVar1 = (int)uVar7 + iVar8;
        iVar8 = iVar8 + 1;
        uVar7 = (ulong)(uVar1 & uVar4);
        puVar5 = puVar16 + uVar7 * 4;
        uVar11 = puVar16[uVar7 * 4];
        if (uVar9 == uVar11) {
          return;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        puVar5 = puVar14;
      }
    }
    iVar8 = (int)param_1[1] + 1;
    if (uVar10 * 3 <= (uint)(iVar8 * 4)) goto LAB_00fc3360;
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_00fc3320;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar6 = operator_new((ulong)uVar4 << 5);
    *param_1 = (long)puVar6;
    if (puVar16 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar6 + (ulong)uVar10 * 4;
      if (puVar6 == puVar2) {
        iVar8 = 1;
      }
      else {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 4;
        } while (puVar2 != puVar6);
        puVar6 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar8 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 4;
      for (; puVar5 = puVar16, puVar6 != puVar2; puVar6 = puVar6 + 4) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar5 != puVar16 + (ulong)uVar10 * 4; puVar5 = puVar5 + 4) {
        uVar7 = *puVar5;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) {
LAB_00fc34a0:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xfc34ac);
            uRam0000000000000000 = uVar7;
            (*pcVar3)();
          }
          uVar4 = (int)param_1[2] - 1;
          uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4);
          puVar14 = (ulong *)(lVar12 + uVar9 * 0x20);
          uVar11 = *(ulong *)(lVar12 + uVar9 * 0x20);
          if ((uVar7 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar13 = (ulong *)0x0;
            do {
              if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar13 = puVar14;
              }
              uVar1 = (int)uVar9 + iVar8;
              iVar8 = iVar8 + 1;
              uVar9 = (ulong)(uVar1 & uVar4);
              puVar14 = (ulong *)(lVar12 + uVar9 * 0x20);
              uVar11 = *(ulong *)(lVar12 + uVar9 * 0x20);
              if (uVar7 == uVar11) goto LAB_00fc355c;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar13 != (ulong *)0x0) {
              puVar14 = puVar13;
            }
          }
LAB_00fc355c:
          *puVar14 = uVar7;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14[1] = puVar5[1];
          puVar5[1] = 0;
          uVar7 = puVar14[2];
          puVar14[2] = puVar5[2];
          puVar5[2] = uVar7;
          uVar7 = puVar14[3];
          puVar14[3] = puVar5[3];
          puVar5[3] = uVar7;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((void *)puVar5[1] != (void *)0x0) {
            operator_delete((void *)puVar5[1]);
          }
        }
      }
      operator_delete(puVar16);
      puVar6 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar8 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) goto LAB_00fc3688;
    uVar9 = *param_2;
    uVar7 = (ulong)(uVar10 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
    puVar5 = puVar6 + uVar7 * 4;
    uVar11 = puVar6[uVar7 * 4];
    if ((uVar9 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00fc3320;
    iVar15 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar16 = puVar5;
      }
      uVar4 = (int)uVar7 + iVar15;
      iVar15 = iVar15 + 1;
      uVar7 = (ulong)(uVar4 & uVar10 - 1);
      puVar5 = puVar6 + uVar7 * 4;
      uVar11 = puVar6[uVar7 * 4];
      if (uVar9 == uVar11) goto LAB_00fc3320;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  if (puVar16 != (ulong *)0x0) {
    puVar5 = puVar16;
  }
LAB_00fc3320:
  *(int *)(param_1 + 1) = iVar8;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar5 = *param_2;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  return;
}

