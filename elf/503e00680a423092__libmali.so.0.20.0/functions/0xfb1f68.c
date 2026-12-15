// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_00fb1f68
// address: 0xfb1f68
// body: available
// range: 0xfb1f68-0xfb250f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb1f68(long param_1,undefined8 *param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  ulong *puVar18;
  
  uVar9 = *(uint *)(param_1 + 0xc0);
  puVar18 = *(ulong **)(param_1 + 0xb0);
  if (uVar9 == 0) {
LAB_00fb2058:
    uVar3 = uVar9 * 2 - 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 0xc0) = uVar3;
    puVar5 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 0xb0) = puVar5;
    if (puVar18 == (ulong *)0x0) {
      uVar9 = *(uint *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      puVar7 = puVar5 + (ulong)uVar9 * 2;
      if (puVar7 == puVar5) {
        iVar17 = 1;
      }
      else {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
          puVar5 = puVar5 + 2;
        } while (puVar7 != puVar5);
        puVar7 = *(undefined8 **)(param_1 + 0xb0);
        uVar9 = *(uint *)(param_1 + 0xc0);
        iVar17 = *(int *)(param_1 + 0xb8) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      puVar7 = puVar5 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
      for (; puVar11 = puVar18, puVar5 != puVar7; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      for (; puVar11 != puVar18 + (ulong)uVar9 * 2; puVar11 = puVar11 + 2) {
        uVar8 = *puVar11;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(param_1 + 0xb0);
          if (*(int *)(param_1 + 0xc0) == 0) goto LAB_00fb2150;
          uVar3 = *(int *)(param_1 + 0xc0) - 1;
          uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar3);
          puVar14 = (ulong *)(lVar12 + uVar10 * 0x10);
          uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
          if ((uVar8 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar14;
              }
              uVar4 = (int)uVar10 + iVar17;
              iVar17 = iVar17 + 1;
              uVar10 = (ulong)(uVar4 & uVar3);
              puVar14 = (ulong *)(lVar12 + uVar10 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
              if (uVar8 == uVar15) goto LAB_00fb210c;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar14 = puVar16;
            }
          }
LAB_00fb210c:
          *puVar14 = uVar8;
          puVar14[1] = puVar11[1];
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
        }
      }
      operator_delete(puVar18);
      puVar7 = *(undefined8 **)(param_1 + 0xb0);
      uVar9 = *(uint *)(param_1 + 0xc0);
      iVar17 = *(int *)(param_1 + 0xb8) + 1;
    }
    if (uVar9 == 0) {
LAB_00fb22e8:
      *(int *)(param_1 + 0xb8) = iVar17;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xfb22f8);
      (*pcVar2)();
    }
    uVar8 = (ulong)(uVar9 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar11 = puVar7 + uVar8 * 2;
    puVar5 = (undefined8 *)puVar7[uVar8 * 2];
    if ((puVar5 != param_2) && (puVar5 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar13 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (puVar5 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar18 = puVar11;
        }
        uVar3 = (int)uVar8 + iVar13;
        iVar13 = iVar13 + 1;
        uVar8 = (ulong)(uVar3 & uVar9 - 1);
        puVar11 = puVar7 + uVar8 * 2;
        puVar5 = (undefined8 *)puVar7[uVar8 * 2];
        if (puVar5 == param_2) goto LAB_00fb1ff8;
      } while (puVar5 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        puVar11 = puVar18;
      }
    }
  }
  else {
    uVar4 = uVar9 - 1;
    uVar3 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar8 = (ulong)(uVar4 & uVar3);
    puVar11 = puVar18 + uVar8 * 2;
    puVar5 = (undefined8 *)puVar18[uVar8 * 2];
    puVar14 = puVar11;
    if (puVar5 == param_2) {
LAB_00fb1fa8:
      puVar11 = puVar14;
      if (puVar14[1] != 0) {
        return;
      }
      goto LAB_00fb201c;
    }
    if (puVar5 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar17 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar5 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar14;
        }
        uVar1 = (int)uVar8 + iVar17;
        iVar17 = iVar17 + 1;
        uVar8 = (ulong)(uVar1 & uVar4);
        puVar14 = puVar18 + uVar8 * 2;
        puVar5 = (undefined8 *)puVar18[uVar8 * 2];
        if (puVar5 == param_2) goto LAB_00fb1fa8;
      } while (puVar5 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar14;
      }
    }
    iVar17 = *(int *)(param_1 + 0xb8) + 1;
    if (uVar9 * 3 <= (uint)(iVar17 * 4)) goto LAB_00fb2058;
    if ((uVar9 - *(int *)(param_1 + 0xbc)) - iVar17 <= uVar9 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 0xc0) = uVar4;
      puVar5 = operator_new((ulong)uVar4 << 4);
      *(undefined8 **)(param_1 + 0xb0) = puVar5;
      if (puVar18 == (ulong *)0x0) {
        uVar9 = *(uint *)(param_1 + 0xc0);
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        puVar7 = puVar5 + (ulong)uVar9 * 2;
        if (puVar7 == puVar5) {
          iVar17 = 1;
        }
        else {
          do {
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = 0xfffffffffffffff8;
            }
            puVar5 = puVar5 + 2;
          } while (puVar7 != puVar5);
          puVar7 = *(undefined8 **)(param_1 + 0xb0);
          uVar9 = *(uint *)(param_1 + 0xc0);
          iVar17 = *(int *)(param_1 + 0xb8) + 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        puVar7 = puVar5 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
        for (; puVar11 = puVar18, puVar5 != puVar7; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        for (; puVar11 != puVar18 + (ulong)uVar9 * 2; puVar11 = puVar11 + 2) {
          uVar8 = *puVar11;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            lVar12 = *(long *)(param_1 + 0xb0);
            if (*(int *)(param_1 + 0xc0) == 0) {
LAB_00fb2150:
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0xfb215c);
              uRam0000000000000000 = uVar8;
              (*pcVar2)();
            }
            uVar4 = *(int *)(param_1 + 0xc0) - 1;
            uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4);
            puVar14 = (ulong *)(lVar12 + uVar10 * 0x10);
            uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
            if ((uVar8 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar16 = puVar14;
                }
                uVar1 = (int)uVar10 + iVar17;
                iVar17 = iVar17 + 1;
                uVar10 = (ulong)(uVar1 & uVar4);
                puVar14 = (ulong *)(lVar12 + uVar10 * 0x10);
                uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
                if (uVar8 == uVar15) goto LAB_00fb2208;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar14 = puVar16;
              }
            }
LAB_00fb2208:
            *puVar14 = uVar8;
            puVar14[1] = puVar11[1];
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
          }
        }
        operator_delete(puVar18);
        puVar7 = *(undefined8 **)(param_1 + 0xb0);
        uVar9 = *(uint *)(param_1 + 0xc0);
        iVar17 = *(int *)(param_1 + 0xb8) + 1;
      }
      if (uVar9 == 0) goto LAB_00fb22e8;
      uVar8 = (ulong)(uVar9 - 1 & uVar3);
      puVar11 = puVar7 + uVar8 * 2;
      puVar5 = (undefined8 *)puVar7[uVar8 * 2];
      if ((puVar5 != param_2) && (puVar5 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar13 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (puVar5 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar18 = puVar11;
          }
          uVar3 = (int)uVar8 + iVar13;
          iVar13 = iVar13 + 1;
          uVar8 = (ulong)(uVar3 & uVar9 - 1);
          puVar11 = puVar7 + uVar8 * 2;
          puVar5 = (undefined8 *)puVar7[uVar8 * 2];
          if (puVar5 == param_2) goto LAB_00fb1ff8;
        } while (puVar5 != (undefined8 *)&DAT_fffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          puVar11 = puVar18;
        }
      }
    }
  }
LAB_00fb1ff8:
  *(int *)(param_1 + 0xb8) = iVar17;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
  }
  *puVar11 = (ulong)param_2;
  puVar11[1] = 0;
LAB_00fb201c:
  if (((uint)*param_2 >> 2 & 1) == 0) {
    uVar6 = 0;
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)param_2[-1] + 2;
    uVar6 = *(undefined8 *)param_2[-1];
  }
  uVar8 = FUN_00fb1304(param_1,puVar5,uVar6);
  puVar11[1] = uVar8;
  return;
}

