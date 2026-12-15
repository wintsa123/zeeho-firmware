// 功能：功能未能确认；可见将 1 写入 lVar18 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00d36064
// address: 0xd36064
// body: available
// range: 0xd36064-0xd364d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d36064(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  
  lVar18 = *(long *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x10) * 0x10);
  uVar20 = (uint)param_2;
  if (*(char *)(lVar18 + 0x30) == '\0') {
    puVar7 = (ulong *)0x0;
    uVar19 = 0;
    *(undefined1 *)(lVar18 + 0x30) = 1;
    *(undefined8 *)(lVar18 + 0x18) = 0;
    *(undefined4 *)(lVar18 + 0x20) = 0;
    *(undefined4 *)(lVar18 + 0x24) = 0;
LAB_00d36124:
    uVar6 = (int)uVar19 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(lVar18 + 0x28) = uVar6;
    puVar8 = operator_new((ulong)uVar6 << 4);
    *(undefined8 **)(lVar18 + 0x18) = puVar8;
    if (puVar7 == (ulong *)0x0) {
      uVar6 = *(uint *)(lVar18 + 0x28);
      *(undefined4 *)(lVar18 + 0x20) = 0;
      *(undefined4 *)(lVar18 + 0x24) = 0;
      puVar2 = puVar8 + (ulong)uVar6 * 2;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffffc;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        goto LAB_00d362e8;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(lVar18 + 0x20) = 0;
      *(undefined4 *)(lVar18 + 0x24) = 0;
      puVar2 = puVar8 + (ulong)*(uint *)(lVar18 + 0x28) * 2;
      for (; puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffffc;
        }
      }
      puVar15 = puVar7 + 1;
      uVar4 = uRam0000000000000000;
      for (puVar13 = puVar7; puVar13 != puVar7 + uVar19 * 2; puVar13 = puVar13 + 2) {
        uRam0000000000000000 = *puVar13;
        if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
           (uRam0000000000000000 != 0xfffffffffffffff8)) {
          lVar11 = *(long *)(lVar18 + 0x18);
          if (*(int *)(lVar18 + 0x28) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xd36250);
            (*pcVar5)();
          }
          uVar6 = *(int *)(lVar18 + 0x28) - 1;
          uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar6);
          puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
          uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
          if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffffc)) {
            iVar9 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff8)) {
                puVar17 = puVar14;
              }
              uVar3 = (int)uVar10 + iVar9;
              iVar9 = iVar9 + 1;
              uVar10 = (ulong)(uVar3 & uVar6);
              puVar14 = (ulong *)(lVar11 + uVar10 * 0x10);
              uVar12 = *(ulong *)(lVar11 + uVar10 * 0x10);
              if (uRam0000000000000000 == uVar12) goto LAB_00d361d4;
            } while (uVar12 != 0xfffffffffffffffc);
            if (puVar17 != (ulong *)0x0) {
              puVar14 = puVar17;
            }
          }
LAB_00d361d4:
          *puVar14 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          puVar14[1] = *puVar15;
          if (*puVar15 != 0) {
            FUN_00ef4ba0(puVar15,*puVar15,puVar14 + 1);
            *puVar15 = 0;
          }
          *(int *)(lVar18 + 0x20) = *(int *)(lVar18 + 0x20) + 1;
          uVar4 = uRam0000000000000000;
          if (*puVar15 != 0) {
            FUN_00ef1b74(puVar15);
            uVar4 = uRam0000000000000000;
          }
        }
        uRam0000000000000000 = uVar4;
        puVar15 = puVar15 + 2;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar7);
LAB_00d362e8:
      puVar8 = *(undefined8 **)(lVar18 + 0x18);
      uVar6 = *(uint *)(lVar18 + 0x28);
      iVar9 = *(int *)(lVar18 + 0x20) + 1;
    }
    if (uVar6 == 0) {
LAB_00d36378:
      *(int *)(lVar18 + 0x20) = iVar9;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xd36388);
      (*pcVar5)();
    }
    uVar19 = (ulong)(uVar6 - 1 & (uVar20 >> 4 ^ uVar20 >> 9));
    puVar7 = puVar8 + uVar19 * 2;
    uVar10 = puVar8[uVar19 * 2];
    puVar13 = puVar7;
    if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffffc)) {
      iVar16 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
          puVar15 = puVar7;
        }
        uVar20 = (int)uVar19 + iVar16;
        iVar16 = iVar16 + 1;
        uVar19 = (ulong)(uVar20 & uVar6 - 1);
        puVar7 = puVar8 + uVar19 * 2;
        uVar10 = puVar8[uVar19 * 2];
        puVar13 = puVar7;
        if (uVar10 == param_2) goto LAB_00d36288;
      } while (uVar10 != 0xfffffffffffffffc);
      puVar13 = puVar15;
      if (puVar15 == (ulong *)0x0) {
        puVar13 = puVar7;
      }
    }
  }
  else {
    uVar6 = *(uint *)(lVar18 + 0x28);
    uVar19 = (ulong)uVar6;
    puVar7 = *(ulong **)(lVar18 + 0x18);
    if (uVar6 == 0) goto LAB_00d36124;
    uVar3 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar20 >> 9;
    uVar12 = (ulong)(uVar6 - 1 & uVar3);
    puVar15 = puVar7 + uVar12 * 2;
    uVar10 = puVar7[uVar12 * 2];
    puVar13 = puVar15;
    if (uVar10 == param_2) {
LAB_00d360c4:
      puVar7 = puVar13 + 1;
      if (puVar13[1] != 0) {
        FUN_00ef1b74(puVar7);
      }
      goto LAB_00d360d8;
    }
    if (uVar10 != 0xfffffffffffffffc) {
      iVar9 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
          puVar15 = puVar13;
        }
        uVar1 = (int)uVar12 + iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = (ulong)(uVar1 & uVar6 - 1);
        puVar13 = puVar7 + uVar12 * 2;
        uVar10 = puVar7[uVar12 * 2];
        if (uVar10 == param_2) goto LAB_00d360c4;
      } while (uVar10 != 0xfffffffffffffffc);
      if (puVar15 == (ulong *)0x0) {
        puVar15 = puVar13;
      }
    }
    iVar9 = *(int *)(lVar18 + 0x20) + 1;
    if (uVar6 * 3 <= (uint)(iVar9 * 4)) goto LAB_00d36124;
    puVar13 = puVar15;
    if ((uVar6 - *(int *)(lVar18 + 0x24)) - iVar9 <= uVar6 >> 3) {
      FUN_00cc60ec(lVar18 + 0x18,uVar19);
      lVar11 = *(long *)(lVar18 + 0x18);
      if (*(int *)(lVar18 + 0x28) == 0) {
        iVar9 = *(int *)(lVar18 + 0x20) + 1;
        goto LAB_00d36378;
      }
      uVar20 = *(int *)(lVar18 + 0x28) - 1;
      uVar10 = (ulong)(uVar3 & uVar20);
      puVar7 = (ulong *)(lVar11 + uVar10 * 0x10);
      uVar19 = *(ulong *)(lVar11 + uVar10 * 0x10);
      if ((uVar19 != param_2) && (uVar19 != 0xfffffffffffffffc)) {
        iVar9 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff8)) {
            puVar13 = puVar7;
          }
          uVar6 = (int)uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (ulong)(uVar6 & uVar20);
          puVar7 = (ulong *)(lVar11 + uVar10 * 0x10);
          uVar19 = *(ulong *)(lVar11 + uVar10 * 0x10);
          if (uVar19 == param_2) goto LAB_00d363bc;
        } while (uVar19 != 0xfffffffffffffffc);
        if (puVar13 != (ulong *)0x0) {
          iVar9 = *(int *)(lVar18 + 0x20) + 1;
          goto LAB_00d36288;
        }
      }
LAB_00d363bc:
      iVar9 = *(int *)(lVar18 + 0x20) + 1;
      puVar13 = puVar7;
    }
  }
LAB_00d36288:
  *(int *)(lVar18 + 0x20) = iVar9;
  if (*puVar13 != 0xfffffffffffffffc) {
    *(int *)(lVar18 + 0x24) = *(int *)(lVar18 + 0x24) + -1;
  }
  *puVar13 = param_2;
  puVar7 = puVar13 + 1;
  *puVar7 = 0;
LAB_00d360d8:
  puVar13[1] = param_3;
  if (param_3 != 0) {
    FUN_00ef4498(puVar7,param_3,2);
  }
  return param_3;
}

