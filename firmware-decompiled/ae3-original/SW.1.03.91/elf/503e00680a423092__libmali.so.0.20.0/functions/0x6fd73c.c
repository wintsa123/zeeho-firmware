// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_006fd73c
// address: 0x6fd73c
// body: available
// range: 0x6fd73c-0x6fdc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fd73c(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  
  if (param_2 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x28);
  puVar16 = *(ulong **)(param_1 + 0x18);
  if (uVar5 == 0) {
LAB_006fd794:
    uVar4 = uVar5 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x28) = uVar4;
    puVar7 = operator_new((ulong)uVar4 << 3);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined8 **)(param_1 + 0x18) = puVar7;
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar4 = *(uint *)(param_1 + 0x28);
    if (puVar16 == (ulong *)0x0) {
      puVar2 = puVar7 + uVar4;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 1;
        } while (puVar2 != puVar7);
        uVar4 = *(uint *)(param_1 + 0x28);
      }
    }
    else {
      puVar2 = puVar7 + uVar4;
      for (; puVar8 = puVar16, puVar7 != puVar2; puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar16 + uVar5; puVar8 = puVar8 + 1) {
        uVar9 = *puVar8;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar10 = *(long *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_006fd880;
          uVar4 = *(int *)(param_1 + 0x28) - 1;
          uVar11 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar4);
          puVar13 = (ulong *)(lVar10 + uVar11 * 8);
          uVar14 = *(ulong *)(lVar10 + uVar11 * 8);
          if ((uVar9 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar6 = (int)uVar11 + iVar12;
              iVar12 = iVar12 + 1;
              uVar11 = (ulong)(uVar6 & uVar4);
              puVar13 = (ulong *)(lVar10 + uVar11 * 8);
              uVar14 = *(ulong *)(lVar10 + uVar11 * 8);
              if (uVar9 == uVar14) goto LAB_006fd844;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
LAB_006fd844:
          *puVar13 = uVar9;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
      }
      operator_delete(puVar16);
      uVar4 = *(uint *)(param_1 + 0x28);
    }
    lVar10 = *(long *)(param_1 + 0x18);
    if (uVar4 == 0) {
LAB_006fda70:
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x6fda88);
      (*pcVar3)();
    }
    uVar9 = (ulong)(uVar4 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar8 = (ulong *)(lVar10 + uVar9 * 8);
    uVar11 = *(ulong *)(lVar10 + uVar9 * 8);
    if ((param_2 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar12 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar16 = puVar8;
        }
        uVar5 = (int)uVar9 + iVar12;
        iVar12 = iVar12 + 1;
        uVar9 = (ulong)(uVar5 & uVar4 - 1);
        puVar8 = (ulong *)(lVar10 + uVar9 * 8);
        uVar11 = *(ulong *)(lVar10 + uVar9 * 8);
        if (param_2 == uVar11) goto LAB_006fda64;
      } while (uVar11 != 0xfffffffffffffff8);
LAB_006fdb04:
      if (puVar16 != (ulong *)0x0) {
        iVar12 = *(int *)(param_1 + 0x20) + 1;
        puVar8 = puVar16;
        goto LAB_006fd8c4;
      }
    }
  }
  else {
    uVar6 = uVar5 - 1;
    uVar4 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar9 = (ulong)(uVar6 & uVar4);
    puVar8 = puVar16 + uVar9;
    uVar11 = puVar16[uVar9];
    if (param_2 == uVar11) {
      return;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar12 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar13 = puVar8;
        }
        uVar1 = (int)uVar9 + iVar12;
        iVar12 = iVar12 + 1;
        uVar9 = (ulong)(uVar1 & uVar6);
        puVar8 = puVar16 + uVar9;
        uVar11 = puVar16[uVar9];
        if (param_2 == uVar11) {
          return;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar8 = puVar13;
      }
    }
    iVar12 = *(int *)(param_1 + 0x20) + 1;
    if (uVar5 * 3 <= (uint)(iVar12 * 4)) goto LAB_006fd794;
    if (uVar5 >> 3 < (uVar5 - *(int *)(param_1 + 0x24)) - iVar12) goto LAB_006fd8c4;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x28) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 3);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined8 **)(param_1 + 0x18) = puVar7;
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar6 = *(uint *)(param_1 + 0x28);
    if (puVar16 == (ulong *)0x0) {
      puVar2 = puVar7 + uVar6;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 1;
        } while (puVar2 != puVar7);
        uVar6 = *(uint *)(param_1 + 0x28);
      }
    }
    else {
      puVar2 = puVar7 + uVar6;
      for (; puVar8 = puVar16, puVar7 != puVar2; puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar16 + uVar5; puVar8 = puVar8 + 1) {
        uVar9 = *puVar8;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar10 = *(long *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x28) == 0) {
LAB_006fd880:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x6fd88c);
            uRam0000000000000000 = uVar9;
            (*pcVar3)();
          }
          uVar6 = *(int *)(param_1 + 0x28) - 1;
          uVar11 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar6);
          puVar13 = (ulong *)(lVar10 + uVar11 * 8);
          uVar14 = *(ulong *)(lVar10 + uVar11 * 8);
          if ((uVar9 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar1 = (int)uVar11 + iVar12;
              iVar12 = iVar12 + 1;
              uVar11 = (ulong)(uVar1 & uVar6);
              puVar13 = (ulong *)(lVar10 + uVar11 * 8);
              uVar14 = *(ulong *)(lVar10 + uVar11 * 8);
              if (uVar9 == uVar14) goto LAB_006fd9e4;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
LAB_006fd9e4:
          *puVar13 = uVar9;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
      }
      operator_delete(puVar16);
      uVar6 = *(uint *)(param_1 + 0x28);
    }
    lVar10 = *(long *)(param_1 + 0x18);
    if (uVar6 == 0) goto LAB_006fda70;
    uVar11 = (ulong)(uVar6 - 1 & uVar4);
    puVar8 = (ulong *)(lVar10 + uVar11 * 8);
    uVar9 = *(ulong *)(lVar10 + uVar11 * 8);
    if ((param_2 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar12 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar16 = puVar8;
        }
        uVar5 = (int)uVar11 + iVar12;
        iVar12 = iVar12 + 1;
        uVar11 = (ulong)(uVar5 & uVar6 - 1);
        puVar8 = (ulong *)(lVar10 + uVar11 * 8);
        uVar9 = *(ulong *)(lVar10 + uVar11 * 8);
        if (param_2 == uVar9) goto LAB_006fda64;
      } while (uVar9 != 0xfffffffffffffff8);
      goto LAB_006fdb04;
    }
  }
LAB_006fda64:
  iVar12 = *(int *)(param_1 + 0x20) + 1;
LAB_006fd8c4:
  *(int *)(param_1 + 0x20) = iVar12;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar8 = param_2;
  uVar5 = *(uint *)(param_1 + 0x38);
  if (*(uint *)(param_1 + 0x3c) <= uVar5) {
    FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,0,8);
    uVar5 = *(uint *)(param_1 + 0x38);
  }
  *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar5 * 8) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

