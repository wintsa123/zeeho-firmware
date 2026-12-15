// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f0a72c
// address: 0xf0a72c
// body: available
// range: 0xf0a72c-0xf0aceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf0a890 to 0xf0acec FUN_00f0acec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0a72c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  
  cVar3 = *(char *)(param_2 + 2);
  while (cVar3 == '\x13') {
    uVar6 = (uint)*(byte *)param_2[3];
    if (uVar6 - 4 < 0x1b) {
      FUN_00f0acec(param_1);
      return;
    }
    if (1 < (uVar6 - 1 & 0xff)) {
      return;
    }
    param_2 = *(undefined8 **)((byte *)param_2[3] + 0x80);
    cVar3 = *(char *)(param_2 + 2);
  }
  if (0xc < (byte)(cVar3 - 4U)) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 2);
  puVar18 = (ulong *)*param_1;
  uVar8 = (uint)param_2;
  if (uVar6 == 0) {
LAB_00f0a8f0:
    uVar7 = uVar6 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar7;
    puVar12 = operator_new((ulong)uVar7 << 3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar12;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar7 = *(uint *)(param_1 + 2);
    if (puVar18 == (ulong *)0x0) {
      puVar2 = puVar12 + uVar7;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 1;
        } while (puVar2 != puVar12);
        goto LAB_00f0aac8;
      }
    }
    else {
      puVar2 = puVar12 + uVar7;
      for (; puVar10 = puVar18, puVar12 != puVar2; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar10 != puVar18 + uVar6; puVar10 = puVar10 + 1) {
        uVar9 = *puVar10;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar15 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_00f0a9d4;
          uVar7 = (int)param_1[2] - 1;
          uVar13 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar7);
          puVar11 = (ulong *)(lVar15 + uVar13 * 8);
          uVar16 = *(ulong *)(lVar15 + uVar13 * 8);
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar11;
              }
              uVar4 = (int)uVar13 + iVar14;
              iVar14 = iVar14 + 1;
              uVar13 = (ulong)(uVar4 & uVar7);
              puVar11 = (ulong *)(lVar15 + uVar13 * 8);
              uVar16 = *(ulong *)(lVar15 + uVar13 * 8);
              if (uVar9 == uVar16) goto LAB_00f0a998;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar11 = puVar17;
            }
          }
LAB_00f0a998:
          *puVar11 = uVar9;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar18);
LAB_00f0aac8:
      uVar7 = *(uint *)(param_1 + 2);
    }
    lVar15 = *param_1;
    if (uVar7 == 0) {
LAB_00f0ab04:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xf0ab1c);
      (*pcVar5)();
    }
    uVar9 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7 - 1);
    puVar18 = (ulong *)(lVar15 + uVar9 * 8);
    puVar12 = *(undefined8 **)(lVar15 + uVar9 * 8);
    if ((puVar12 != param_2) && (puVar12 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar14 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar12 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar18;
        }
        uVar6 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar6 & uVar7 - 1);
        puVar18 = (ulong *)(lVar15 + uVar9 * 8);
        puVar12 = *(undefined8 **)(lVar15 + uVar9 * 8);
        if (puVar12 == param_2) goto LAB_00f0aaf8;
      } while (puVar12 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        iVar14 = (int)param_1[1] + 1;
        goto LAB_00f0a7c8;
      }
    }
  }
  else {
    uVar4 = uVar6 - 1;
    uVar7 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar9 = (ulong)(uVar7 & uVar4);
    puVar10 = puVar18 + uVar9;
    puVar12 = (undefined8 *)puVar18[uVar9];
    if (puVar12 == param_2) {
      return;
    }
    if (puVar12 == (undefined8 *)&DAT_fffffffffffffff8) {
LAB_00f0a794:
      puVar11 = puVar10;
    }
    else {
      iVar14 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar12 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar10;
        }
        uVar1 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar1 & uVar4);
        puVar10 = puVar18 + uVar9;
        puVar12 = (undefined8 *)puVar18[uVar9];
        if (puVar12 == param_2) {
          return;
        }
      } while (puVar12 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar11 == (ulong *)0x0) goto LAB_00f0a794;
    }
    iVar14 = (int)param_1[1] + 1;
    if (uVar6 * 3 <= (uint)(iVar14 * 4)) goto LAB_00f0a8f0;
    if (uVar6 >> 3 < (uVar6 - *(int *)((long)param_1 + 0xc)) - iVar14) goto LAB_00f0a7c8;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar8;
    puVar12 = operator_new((ulong)uVar8 << 3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar12;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar8 = *(uint *)(param_1 + 2);
    if (puVar18 == (ulong *)0x0) {
      puVar2 = puVar12 + uVar8;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 1;
        } while (puVar2 != puVar12);
        goto LAB_00f0ab24;
      }
    }
    else {
      puVar2 = puVar12 + uVar8;
      for (; puVar10 = puVar18, puVar12 != puVar2; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar10 != puVar18 + uVar6; puVar10 = puVar10 + 1) {
        uVar9 = *puVar10;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar15 = *param_1;
          if ((int)param_1[2] == 0) {
LAB_00f0a9d4:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf0a9e0);
            uRam0000000000000000 = uVar9;
            (*pcVar5)();
          }
          uVar8 = (int)param_1[2] - 1;
          uVar13 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar8);
          puVar11 = (ulong *)(lVar15 + uVar13 * 8);
          uVar16 = *(ulong *)(lVar15 + uVar13 * 8);
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar11;
              }
              uVar4 = (int)uVar13 + iVar14;
              iVar14 = iVar14 + 1;
              uVar13 = (ulong)(uVar4 & uVar8);
              puVar11 = (ulong *)(lVar15 + uVar13 * 8);
              uVar16 = *(ulong *)(lVar15 + uVar13 * 8);
              if (uVar9 == uVar16) goto LAB_00f0aa80;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar11 = puVar17;
            }
          }
LAB_00f0aa80:
          *puVar11 = uVar9;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar18);
LAB_00f0ab24:
      uVar8 = *(uint *)(param_1 + 2);
    }
    lVar15 = *param_1;
    if (uVar8 == 0) goto LAB_00f0ab04;
    uVar9 = (ulong)(uVar7 & uVar8 - 1);
    puVar18 = (ulong *)(lVar15 + uVar9 * 8);
    puVar12 = *(undefined8 **)(lVar15 + uVar9 * 8);
    if ((puVar12 != param_2) && (puVar12 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar14 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar12 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar18;
        }
        uVar6 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar6 & uVar8 - 1);
        puVar18 = (ulong *)(lVar15 + uVar9 * 8);
        puVar12 = *(undefined8 **)(lVar15 + uVar9 * 8);
        if (puVar12 == param_2) goto LAB_00f0aaf8;
      } while (puVar12 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        iVar14 = (int)param_1[1] + 1;
        goto LAB_00f0a7c8;
      }
    }
  }
LAB_00f0aaf8:
  puVar11 = puVar18;
  iVar14 = (int)param_1[1] + 1;
LAB_00f0a7c8:
  *(int *)(param_1 + 1) = iVar14;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar11 = (ulong)param_2;
  FUN_00f09bc8(param_1,*param_2);
  if (*(byte *)(param_2 + 2) < 0x18) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      uVar9 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      puVar12 = param_2 + uVar9 * -3;
    }
    else {
      puVar12 = (undefined8 *)param_2[-1];
      uVar9 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    }
    puVar2 = puVar12 + uVar9 * 3;
    for (; puVar12 != puVar2; puVar12 = puVar12 + 3) {
      FUN_00f0a72c(param_1,*puVar12);
    }
  }
  return;
}

