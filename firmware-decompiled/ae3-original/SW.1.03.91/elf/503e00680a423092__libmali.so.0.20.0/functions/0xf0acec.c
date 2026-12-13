// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00f0acec
// address: 0xf0acec
// body: available
// range: 0xf0acec-0xf0b24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0acec(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  byte *pbVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  ulong uVar16;
  int iVar17;
  ulong *puVar18;
  ulong *puVar19;
  
  uVar12 = *(uint *)(param_1 + 0x28);
  puVar19 = *(ulong **)(param_1 + 0x18);
  uVar5 = (uint)param_2;
  if (uVar12 != 0) {
    uVar2 = uVar12 - 1;
    uVar4 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar7 = (ulong)(uVar2 & uVar4);
    puVar6 = puVar19 + uVar7;
    puVar10 = (undefined8 *)puVar19[uVar7];
    if (puVar10 == param_2) {
      return;
    }
    if (puVar10 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (puVar10 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar15 = puVar6;
        }
        uVar1 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar1 & uVar2);
        puVar6 = puVar19 + uVar7;
        puVar10 = (undefined8 *)puVar19[uVar7];
        if (puVar10 == param_2) {
          return;
        }
      } while (puVar10 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar6 = puVar15;
      }
    }
    iVar9 = *(int *)(param_1 + 0x20) + 1;
    if ((uint)(iVar9 * 4) < uVar12 * 3) {
      if (uVar12 >> 3 < (uVar12 - *(int *)(param_1 + 0x24)) - iVar9) goto LAB_00f0ad78;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 0x28) = uVar5;
      puVar10 = operator_new((ulong)uVar5 << 3);
      *(undefined8 **)(param_1 + 0x18) = puVar10;
      if (puVar19 == (ulong *)0x0) {
        uVar12 = *(uint *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar14 = puVar10 + uVar12;
        if (puVar10 != puVar14) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 1;
          } while (puVar14 != puVar10);
          goto LAB_00f0b070;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar14 = puVar10 + *(uint *)(param_1 + 0x28);
        for (; puVar6 = puVar19, puVar10 != puVar14; puVar10 = puVar10 + 1) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 != puVar19 + uVar12; puVar6 = puVar6 + 1) {
          uVar7 = *puVar6;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            lVar13 = *(long *)(param_1 + 0x18);
            if (*(int *)(param_1 + 0x28) == 0) goto LAB_00f0aed8;
            uVar5 = *(int *)(param_1 + 0x28) - 1;
            uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
            puVar15 = (ulong *)(lVar13 + uVar11 * 8);
            uVar16 = *(ulong *)(lVar13 + uVar11 * 8);
            if ((uVar7 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar18 = puVar15;
                }
                uVar2 = (int)uVar11 + iVar9;
                iVar9 = iVar9 + 1;
                uVar11 = (ulong)(uVar2 & uVar5);
                puVar15 = (ulong *)(lVar13 + uVar11 * 8);
                uVar16 = *(ulong *)(lVar13 + uVar11 * 8);
                if (uVar7 == uVar16) goto LAB_00f0af88;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar15 = puVar18;
              }
            }
LAB_00f0af88:
            *puVar15 = uVar7;
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00f0b070:
        puVar10 = *(undefined8 **)(param_1 + 0x18);
        uVar12 = *(uint *)(param_1 + 0x28);
        iVar9 = *(int *)(param_1 + 0x20) + 1;
      }
      if (uVar12 == 0) goto LAB_00f0b058;
      uVar7 = (ulong)(uVar12 - 1 & uVar4);
      puVar6 = puVar10 + uVar7;
      puVar14 = (undefined8 *)puVar10[uVar7];
      if ((puVar14 != param_2) && (puVar14 != (undefined8 *)&DAT_fffffffffffffff8)) {
        iVar17 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (puVar14 == (undefined8 *)&DAT_fffffffffffffff0)) {
            puVar19 = puVar6;
          }
          uVar5 = (int)uVar7 + iVar17;
          iVar17 = iVar17 + 1;
          uVar7 = (ulong)(uVar5 & uVar12 - 1);
          puVar6 = puVar10 + uVar7;
          puVar14 = (undefined8 *)puVar10[uVar7];
          if (puVar14 == param_2) goto LAB_00f0ad78;
        } while (puVar14 != (undefined8 *)&DAT_fffffffffffffff8);
        if (puVar19 != (ulong *)0x0) {
          puVar6 = puVar19;
        }
      }
      goto LAB_00f0ad78;
    }
  }
  uVar4 = uVar12 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 0x28) = uVar4;
  puVar10 = operator_new((ulong)uVar4 << 3);
  *(undefined8 **)(param_1 + 0x18) = puVar10;
  if (puVar19 == (ulong *)0x0) {
    uVar12 = *(uint *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    puVar14 = puVar10 + uVar12;
    if (puVar10 != puVar14) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
        puVar10 = puVar10 + 1;
      } while (puVar14 != puVar10);
      goto LAB_00f0afd0;
    }
    iVar9 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    puVar14 = puVar10 + *(uint *)(param_1 + 0x28);
    for (; puVar6 = puVar19, puVar10 != puVar14; puVar10 = puVar10 + 1) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    for (; puVar6 != puVar19 + uVar12; puVar6 = puVar6 + 1) {
      uVar7 = *puVar6;
      if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        lVar13 = *(long *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x28) == 0) {
LAB_00f0aed8:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0aee4);
          uRam0000000000000000 = uVar7;
          (*pcVar3)();
        }
        uVar4 = *(int *)(param_1 + 0x28) - 1;
        uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4);
        puVar15 = (ulong *)(lVar13 + uVar11 * 8);
        uVar16 = *(ulong *)(lVar13 + uVar11 * 8);
        if ((uVar7 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar18 = puVar15;
            }
            uVar2 = (int)uVar11 + iVar9;
            iVar9 = iVar9 + 1;
            uVar11 = (ulong)(uVar2 & uVar4);
            puVar15 = (ulong *)(lVar13 + uVar11 * 8);
            uVar16 = *(ulong *)(lVar13 + uVar11 * 8);
            if (uVar7 == uVar16) goto LAB_00f0ae9c;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar18 != (ulong *)0x0) {
            puVar15 = puVar18;
          }
        }
LAB_00f0ae9c:
        *puVar15 = uVar7;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
    }
    operator_delete(puVar19);
LAB_00f0afd0:
    puVar10 = *(undefined8 **)(param_1 + 0x18);
    uVar12 = *(uint *)(param_1 + 0x28);
    iVar9 = *(int *)(param_1 + 0x20) + 1;
  }
  if (uVar12 == 0) {
LAB_00f0b058:
    *(int *)(param_1 + 0x20) = iVar9;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0b068);
    (*pcVar3)();
  }
  uVar7 = (ulong)(uVar12 - 1 & (uVar5 >> 4 ^ uVar5 >> 9));
  puVar6 = puVar10 + uVar7;
  puVar14 = (undefined8 *)puVar10[uVar7];
  if ((puVar14 != param_2) && (puVar14 != (undefined8 *)&DAT_fffffffffffffff8)) {
    iVar17 = 1;
    puVar19 = (ulong *)0x0;
    do {
      if ((puVar19 == (ulong *)0x0) && (puVar14 == (undefined8 *)&DAT_fffffffffffffff0)) {
        puVar19 = puVar6;
      }
      uVar5 = (int)uVar7 + iVar17;
      iVar17 = iVar17 + 1;
      uVar7 = (ulong)(uVar5 & uVar12 - 1);
      puVar6 = puVar10 + uVar7;
      puVar14 = (undefined8 *)puVar10[uVar7];
      if (puVar14 == param_2) goto LAB_00f0ad78;
    } while (puVar14 != (undefined8 *)&DAT_fffffffffffffff8);
    if (puVar19 != (ulong *)0x0) {
      puVar6 = puVar19;
    }
  }
LAB_00f0ad78:
  *(int *)(param_1 + 0x20) = iVar9;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar6 = (ulong)param_2;
  for (puVar10 = param_2 + -(ulong)*(uint *)(param_2 + 1); puVar10 != param_2; puVar10 = puVar10 + 1
      ) {
    pbVar8 = (byte *)*puVar10;
    if (pbVar8 != (byte *)0x0) {
      if (*pbVar8 - 4 < 0x1b) {
        FUN_00f0acec(param_1);
      }
      else if (*pbVar8 == 1) {
        FUN_00f0a72c(param_1,*(undefined8 *)(pbVar8 + 0x80));
      }
    }
  }
  return;
}

