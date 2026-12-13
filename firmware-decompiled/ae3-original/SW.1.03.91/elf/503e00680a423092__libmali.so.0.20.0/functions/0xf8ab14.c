// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1b0 处的操作。
// rea decompile_all
// name: FUN_00f8ab14
// address: 0xf8ab14
// body: available
// range: 0xf8ab14-0xf8b13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f8ab14(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 uVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  uint uVar19;
  ulong uVar20;
  ulong *puVar21;
  int iVar22;
  undefined8 *local_40;
  undefined8 local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(int *)(param_1 + 0x298) != 1) {
    return *(undefined8 *)(param_1 + 0x1a0);
  }
  puVar9 = *(undefined8 **)(param_2 + 0xb8);
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  if (puVar9 == (undefined8 *)0x0) {
    uVar20 = (ulong)*(uint *)(param_1 + 0x1b8);
    uVar11 = 0x80;
    uVar16 = *(ulong *)(param_2 + 8);
    iVar22 = *(int *)(param_1 + 0x1b0);
    puVar21 = *(ulong **)(param_1 + 0x1a8);
    uVar3 = 0x80;
    if (*(uint *)(param_1 + 0x1b8) == 0) goto LAB_00f8ac30;
LAB_00f8ab88:
    uVar11 = uVar3;
    uVar19 = (uint)uVar20;
    uVar6 = uVar19 - 1;
    uVar5 = (uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9;
    uVar13 = (ulong)(uVar5 & uVar6);
    puVar14 = puVar21 + uVar13 * 2;
    uVar8 = puVar21[uVar13 * 2];
    if (uVar16 == uVar8) {
LAB_00f8abac:
      iVar22 = (int)puVar14[1];
      goto LAB_00f8abb0;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar12 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar15 = puVar14;
        }
        uVar1 = (int)uVar13 + iVar12;
        iVar12 = iVar12 + 1;
        uVar13 = (ulong)(uVar1 & uVar6);
        puVar14 = puVar21 + uVar13 * 2;
        uVar8 = puVar21[uVar13 * 2];
        if (uVar16 == uVar8) goto LAB_00f8abac;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar14 = puVar15;
      }
    }
    iVar12 = iVar22 + 1;
    if (uVar19 * 3 <= (uint)(iVar12 * 4)) goto LAB_00f8ac30;
    if (uVar19 >> 3 < (uVar19 - *(int *)(param_1 + 0x1b4)) - iVar12) goto LAB_00f8ad70;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x1b8) = uVar6;
    puVar9 = operator_new((ulong)uVar6 << 4);
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined8 **)(param_1 + 0x1a8) = puVar9;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    uVar6 = *(uint *)(param_1 + 0x1b8);
    if (puVar21 == (ulong *)0x0) {
      puVar2 = puVar9 + (ulong)uVar6 * 2;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        } while (puVar2 != puVar9);
        uVar6 = *(uint *)(param_1 + 0x1b8);
      }
    }
    else {
      puVar2 = puVar9 + (ulong)uVar6 * 2;
      for (; puVar14 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (; puVar14 != puVar21 + uVar20 * 2; puVar14 = puVar14 + 2) {
        uVar8 = *puVar14;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar10 = *(long *)(param_1 + 0x1a8);
          if (*(int *)(param_1 + 0x1b8) == 0) goto LAB_00f8ad30;
          uVar6 = *(int *)(param_1 + 0x1b8) - 1;
          uVar13 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar6);
          puVar15 = (ulong *)(lVar10 + uVar13 * 0x10);
          uVar17 = *(ulong *)(lVar10 + uVar13 * 0x10);
          if ((uVar8 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar15;
              }
              uVar19 = (int)uVar13 + iVar12;
              iVar12 = iVar12 + 1;
              uVar13 = (ulong)(uVar19 & uVar6);
              puVar15 = (ulong *)(lVar10 + uVar13 * 0x10);
              uVar17 = *(ulong *)(lVar10 + uVar13 * 0x10);
              if (uVar8 == uVar17) goto LAB_00f8ae54;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar15 = puVar18;
            }
          }
LAB_00f8ae54:
          *puVar15 = uVar8;
          *(int *)(puVar15 + 1) = (int)puVar14[1];
          *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
        }
      }
      operator_delete(puVar21);
      uVar6 = *(uint *)(param_1 + 0x1b8);
    }
    lVar10 = *(long *)(param_1 + 0x1a8);
    if (uVar6 == 0) goto LAB_00f8aef0;
    uVar8 = (ulong)(uVar5 & uVar6 - 1);
    puVar21 = (ulong *)(lVar10 + uVar8 * 0x10);
    uVar20 = *(ulong *)(lVar10 + uVar8 * 0x10);
    if ((uVar16 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
      iVar12 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
          puVar14 = puVar21;
        }
        uVar5 = (int)uVar8 + iVar12;
        iVar12 = iVar12 + 1;
        uVar8 = (ulong)(uVar5 & uVar6 - 1);
        puVar21 = (ulong *)(lVar10 + uVar8 * 0x10);
        uVar20 = *(ulong *)(lVar10 + uVar8 * 0x10);
        if (uVar16 == uVar20) goto LAB_00f8aee4;
      } while (uVar20 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        iVar12 = *(int *)(param_1 + 0x1b0) + 1;
        goto LAB_00f8ad70;
      }
    }
    goto LAB_00f8aee4;
  }
  if (((uint)*puVar9 >> 2 & 1) == 0) {
    local_38 = 0;
    local_40 = (undefined8 *)0x0;
  }
  else {
    local_40 = (undefined8 *)puVar9[-1] + 2;
    local_38 = *(undefined8 *)puVar9[-1];
  }
  uVar20 = (ulong)*(uint *)(param_1 + 0x1b8);
  uVar11 = 0x280;
  uVar16 = *(ulong *)(param_2 + 8);
  iVar22 = *(int *)(param_1 + 0x1b0);
  puVar21 = *(ulong **)(param_1 + 0x1a8);
  uVar3 = 0x280;
  if (*(uint *)(param_1 + 0x1b8) != 0) goto LAB_00f8ab88;
LAB_00f8ac30:
  uVar5 = (int)uVar20 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 0x1b8) = uVar5;
  puVar9 = operator_new((ulong)uVar5 << 4);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined8 **)(param_1 + 0x1a8) = puVar9;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  uVar5 = *(uint *)(param_1 + 0x1b8);
  if (puVar21 == (ulong *)0x0) {
    puVar2 = puVar9 + (ulong)uVar5 * 2;
    if (puVar9 != puVar2) {
      do {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
        puVar9 = puVar9 + 2;
      } while (puVar2 != puVar9);
      uVar5 = *(uint *)(param_1 + 0x1b8);
    }
  }
  else {
    puVar2 = puVar9 + (ulong)uVar5 * 2;
    for (; puVar14 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    for (; puVar14 != puVar21 + uVar20 * 2; puVar14 = puVar14 + 2) {
      uVar8 = *puVar14;
      if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
        lVar10 = *(long *)(param_1 + 0x1a8);
        if (*(int *)(param_1 + 0x1b8) == 0) {
LAB_00f8ad30:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xf8ad3c);
          uRam0000000000000000 = uVar8;
          (*pcVar4)();
        }
        uVar5 = *(int *)(param_1 + 0x1b8) - 1;
        uVar13 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
        puVar15 = (ulong *)(lVar10 + uVar13 * 0x10);
        uVar17 = *(ulong *)(lVar10 + uVar13 * 0x10);
        if ((uVar8 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
          iVar12 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
              puVar18 = puVar15;
            }
            uVar6 = (int)uVar13 + iVar12;
            iVar12 = iVar12 + 1;
            uVar13 = (ulong)(uVar6 & uVar5);
            puVar15 = (ulong *)(lVar10 + uVar13 * 0x10);
            uVar17 = *(ulong *)(lVar10 + uVar13 * 0x10);
            if (uVar8 == uVar17) goto LAB_00f8acec;
          } while (uVar17 != 0xfffffffffffffff8);
          if (puVar18 != (ulong *)0x0) {
            puVar15 = puVar18;
          }
        }
LAB_00f8acec:
        *puVar15 = uVar8;
        *(int *)(puVar15 + 1) = (int)puVar14[1];
        *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
      }
    }
    operator_delete(puVar21);
    uVar5 = *(uint *)(param_1 + 0x1b8);
  }
  lVar10 = *(long *)(param_1 + 0x1a8);
  if (uVar5 == 0) {
LAB_00f8aef0:
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xf8af08);
    (*pcVar4)();
  }
  uVar20 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar5 - 1);
  puVar21 = (ulong *)(lVar10 + uVar20 * 0x10);
  uVar8 = *(ulong *)(lVar10 + uVar20 * 0x10);
  if ((uVar16 == uVar8) || (uVar8 == 0xfffffffffffffff8)) {
LAB_00f8aee4:
    puVar14 = puVar21;
    iVar12 = *(int *)(param_1 + 0x1b0) + 1;
  }
  else {
    iVar12 = 1;
    puVar14 = (ulong *)0x0;
    do {
      if ((puVar14 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
        puVar14 = puVar21;
      }
      uVar6 = (int)uVar20 + iVar12;
      iVar12 = iVar12 + 1;
      uVar20 = (ulong)(uVar6 & uVar5 - 1);
      puVar21 = (ulong *)(lVar10 + uVar20 * 0x10);
      uVar8 = *(ulong *)(lVar10 + uVar20 * 0x10);
      if (uVar16 == uVar8) goto LAB_00f8aee4;
    } while (uVar8 != 0xfffffffffffffff8);
    if (puVar14 == (ulong *)0x0) goto LAB_00f8aee4;
    iVar12 = *(int *)(param_1 + 0x1b0) + 1;
  }
LAB_00f8ad70:
  *(int *)(param_1 + 0x1b0) = iVar12;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + -1;
  }
  *puVar14 = uVar16;
  *(int *)(puVar14 + 1) = iVar22;
LAB_00f8abb0:
  local_18[0] = &local_40;
  local_30[0] = ".stack_sizes";
  local_1f = 1;
  local_20 = 3;
  local_8 = 5;
  local_7 = 1;
  uVar7 = FUN_00f73be4(*(undefined8 *)(param_1 + 0x2a0),local_30,1,uVar11,0,local_18,iVar22);
  return uVar7;
}

