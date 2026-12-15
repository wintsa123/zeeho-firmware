// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00f95a48
// address: 0xf95a48
// body: available
// range: 0xf95a48-0xf95fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f95a48(long param_1,ulong *param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  
  *param_2 = param_3 | *param_2 & 7;
  uVar3 = *(uint *)(param_1 + 0x60);
  puVar17 = *(ulong **)(param_1 + 0x50);
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    uVar5 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar11 = (ulong)(uVar5 & uVar6);
    puVar9 = puVar17 + uVar11 * 2;
    puVar7 = (ulong *)puVar17[uVar11 * 2];
    if (param_2 == puVar7) {
LAB_00f95a98:
      *(int *)(puVar9 + 1) = *(int *)(param_1 + 0x58) + 1;
      return;
    }
    if (puVar7 != (ulong *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (puVar7 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar16 = puVar9;
        }
        uVar1 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar1 & uVar6);
        puVar9 = puVar17 + uVar11 * 2;
        puVar7 = (ulong *)puVar17[uVar11 * 2];
        if (param_2 == puVar7) goto LAB_00f95a98;
      } while (puVar7 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar9 = puVar16;
      }
    }
    iVar10 = *(int *)(param_1 + 0x58) + 1;
    if ((uint)(iVar10 * 4) < uVar3 * 3) {
      if ((uVar3 - *(int *)(param_1 + 0x5c)) - iVar10 <= uVar3 >> 3) {
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 0x60) = uVar6;
        puVar8 = operator_new((ulong)uVar6 << 4);
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined8 **)(param_1 + 0x50) = puVar8;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        uVar6 = *(uint *)(param_1 + 0x60);
        if (puVar17 == (ulong *)0x0) {
          puVar2 = puVar8 + (ulong)uVar6 * 2;
          if (puVar8 == puVar2) {
            iVar10 = 1;
          }
          else {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 2;
            } while (puVar2 != puVar8);
            puVar8 = *(undefined8 **)(param_1 + 0x50);
            uVar6 = *(uint *)(param_1 + 0x60);
            iVar10 = *(int *)(param_1 + 0x58) + 1;
          }
        }
        else {
          puVar2 = puVar8 + (ulong)uVar6 * 2;
          for (; puVar9 = puVar17, puVar8 != puVar2; puVar8 = puVar8 + 2) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          for (; puVar9 != puVar17 + (ulong)uVar3 * 2; puVar9 = puVar9 + 2) {
            uVar11 = *puVar9;
            if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
              lVar13 = *(long *)(param_1 + 0x50);
              if (*(int *)(param_1 + 0x60) == 0) goto LAB_00f95c24;
              uVar6 = *(int *)(param_1 + 0x60) - 1;
              uVar12 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar6);
              puVar7 = (ulong *)(lVar13 + uVar12 * 0x10);
              uVar15 = *(ulong *)(lVar13 + uVar12 * 0x10);
              if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar10 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar16 = puVar7;
                  }
                  uVar1 = (int)uVar12 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar12 = (ulong)(uVar1 & uVar6);
                  puVar7 = (ulong *)(lVar13 + uVar12 * 0x10);
                  uVar15 = *(ulong *)(lVar13 + uVar12 * 0x10);
                  if (uVar11 == uVar15) goto LAB_00f95ce0;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar7 = puVar16;
                }
              }
LAB_00f95ce0:
              *puVar7 = uVar11;
              *(int *)(puVar7 + 1) = (int)puVar9[1];
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
            }
          }
          operator_delete(puVar17);
          puVar8 = *(undefined8 **)(param_1 + 0x50);
          uVar6 = *(uint *)(param_1 + 0x60);
          iVar10 = *(int *)(param_1 + 0x58) + 1;
        }
        if (uVar6 != 0) {
          uVar11 = (ulong)(uVar6 - 1 & uVar5);
          puVar9 = puVar8 + uVar11 * 2;
          puVar17 = (ulong *)puVar8[uVar11 * 2];
          if ((param_2 != puVar17) && (puVar17 != (ulong *)&DAT_fffffffffffffff8)) {
            iVar14 = 1;
            puVar7 = (ulong *)0x0;
            do {
              if ((puVar7 == (ulong *)0x0) && (puVar17 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar7 = puVar9;
              }
              uVar3 = (int)uVar11 + iVar14;
              iVar14 = iVar14 + 1;
              uVar11 = (ulong)(uVar3 & uVar6 - 1);
              puVar9 = puVar8 + uVar11 * 2;
              puVar17 = (ulong *)puVar8[uVar11 * 2];
              if (param_2 == puVar17) goto LAB_00f95aec;
            } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar7 != (ulong *)0x0) {
              puVar9 = puVar7;
            }
          }
          goto LAB_00f95aec;
        }
        goto LAB_00f95dc0;
      }
      goto LAB_00f95aec;
    }
  }
  uVar5 = uVar3 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 0x60) = uVar5;
  puVar8 = operator_new((ulong)uVar5 << 4);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 **)(param_1 + 0x50) = puVar8;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar5 = *(uint *)(param_1 + 0x60);
  if (puVar17 == (ulong *)0x0) {
    puVar2 = puVar8 + (ulong)uVar5 * 2;
    if (puVar8 == puVar2) {
      iVar10 = 1;
    }
    else {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 2;
      } while (puVar2 != puVar8);
      puVar8 = *(undefined8 **)(param_1 + 0x50);
      uVar5 = *(uint *)(param_1 + 0x60);
      iVar10 = *(int *)(param_1 + 0x58) + 1;
    }
  }
  else {
    puVar2 = puVar8 + (ulong)uVar5 * 2;
    for (; puVar9 = puVar17, puVar8 != puVar2; puVar8 = puVar8 + 2) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    for (; puVar9 != puVar17 + (ulong)uVar3 * 2; puVar9 = puVar9 + 2) {
      uVar11 = *puVar9;
      if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
        lVar13 = *(long *)(param_1 + 0x50);
        if (*(int *)(param_1 + 0x60) == 0) {
LAB_00f95c24:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xf95c30);
          uRam0000000000000000 = uVar11;
          (*pcVar4)();
        }
        uVar5 = *(int *)(param_1 + 0x60) - 1;
        uVar12 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar5);
        puVar7 = (ulong *)(lVar13 + uVar12 * 0x10);
        uVar15 = *(ulong *)(lVar13 + uVar12 * 0x10);
        if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
          iVar10 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
              puVar16 = puVar7;
            }
            uVar6 = (int)uVar12 + iVar10;
            iVar10 = iVar10 + 1;
            uVar12 = (ulong)(uVar6 & uVar5);
            puVar7 = (ulong *)(lVar13 + uVar12 * 0x10);
            uVar15 = *(ulong *)(lVar13 + uVar12 * 0x10);
            if (uVar11 == uVar15) goto LAB_00f95be0;
          } while (uVar15 != 0xfffffffffffffff8);
          if (puVar16 != (ulong *)0x0) {
            puVar7 = puVar16;
          }
        }
LAB_00f95be0:
        *puVar7 = uVar11;
        *(int *)(puVar7 + 1) = (int)puVar9[1];
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      }
    }
    operator_delete(puVar17);
    puVar8 = *(undefined8 **)(param_1 + 0x50);
    uVar5 = *(uint *)(param_1 + 0x60);
    iVar10 = *(int *)(param_1 + 0x58) + 1;
  }
  if (uVar5 == 0) {
LAB_00f95dc0:
    *(int *)(param_1 + 0x58) = iVar10;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xf95dd0);
    (*pcVar4)();
  }
  uVar11 = (ulong)(uVar5 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar9 = puVar8 + uVar11 * 2;
  puVar17 = (ulong *)puVar8[uVar11 * 2];
  if ((param_2 != puVar17) && (puVar17 != (ulong *)&DAT_fffffffffffffff8)) {
    iVar14 = 1;
    puVar7 = (ulong *)0x0;
    do {
      if ((puVar7 == (ulong *)0x0) && (puVar17 == (ulong *)&DAT_fffffffffffffff0)) {
        puVar7 = puVar9;
      }
      uVar3 = (int)uVar11 + iVar14;
      iVar14 = iVar14 + 1;
      uVar11 = (ulong)(uVar3 & uVar5 - 1);
      puVar9 = puVar8 + uVar11 * 2;
      puVar17 = (ulong *)puVar8[uVar11 * 2];
      if (param_2 == puVar17) goto LAB_00f95aec;
    } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
    if (puVar7 != (ulong *)0x0) {
      puVar9 = puVar7;
    }
  }
LAB_00f95aec:
  *(int *)(param_1 + 0x58) = iVar10;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  }
  *(undefined4 *)(puVar9 + 1) = 0;
  *puVar9 = (ulong)param_2;
  *(int *)(puVar9 + 1) = *(int *)(param_1 + 0x58) + 1;
  return;
}

