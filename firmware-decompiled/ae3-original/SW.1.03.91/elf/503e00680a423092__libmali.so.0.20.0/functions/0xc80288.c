// 功能：功能未能确认；可见将 0 写入 plVar19 偏移 0x103 处的操作。
// rea decompile_all
// name: FUN_00c80288
// address: 0xc80288
// body: available
// range: 0xc80288-0xc806e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00c80288(undefined8 *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  int iVar17;
  ulong *puVar18;
  long *plVar19;
  ulong *puVar20;
  
  FUN_00e7cee0(*(long *)(param_3 + 0x28) + 0x28);
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xc8032c);
    _DAT_00000008 = param_3 + 0x18;
    (*pcVar6)();
  }
  lVar11 = *(long *)(param_3 + 0x18);
  *(long *)(param_2 + 0x20) = param_3 + 0x18;
  *(long *)(param_2 + 0x18) = lVar11;
  *(ulong *)(lVar11 + 8) = param_2 + 0x18;
  *(ulong *)(param_3 + 0x18) = param_2 + 0x18;
  plVar19 = (long *)*param_1;
  uVar7 = *(uint *)(plVar19 + 0x104);
  lVar11 = plVar19[1];
  puVar20 = (ulong *)plVar19[0x102];
  uVar8 = (uint)param_2;
  if (uVar7 != 0) {
    uVar4 = uVar7 - 1;
    uVar3 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar13 = (ulong)(uVar3 & uVar4);
    puVar16 = puVar20 + uVar13 * 2;
    uVar9 = puVar20[uVar13 * 2];
    if (param_2 == uVar9) {
      return param_2;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar12 = 1;
      puVar18 = (ulong *)0x0;
      puVar15 = puVar16;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar18 = puVar15;
        }
        uVar1 = (int)uVar13 + iVar12;
        iVar12 = iVar12 + 1;
        uVar13 = (ulong)(uVar1 & uVar4);
        puVar15 = puVar20 + uVar13 * 2;
        uVar9 = puVar20[uVar13 * 2];
        if (param_2 == uVar9) {
          return param_2;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      puVar16 = puVar18;
      if (puVar18 == (ulong *)0x0) {
        puVar16 = puVar15;
      }
    }
    iVar12 = (int)plVar19[0x103] + 1;
    if ((uint)(iVar12 * 4) < uVar7 * 3) {
      if (uVar7 >> 3 < (uVar7 - *(int *)((long)plVar19 + 0x81c)) - iVar12) goto LAB_00c80364;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(plVar19 + 0x104) = uVar8;
      puVar10 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(plVar19 + 0x103) = 0;
      plVar19[0x102] = (long)puVar10;
      *(undefined4 *)((long)plVar19 + 0x81c) = 0;
      uVar8 = *(uint *)(plVar19 + 0x104);
      if (puVar20 == (ulong *)0x0) {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar2 != puVar10);
          goto LAB_00c80528;
        }
        iVar12 = 1;
      }
      else {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        while( true ) {
          puVar16 = puVar20;
          uVar5 = uRam0000000000000000;
          if (puVar10 == puVar2) break;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        }
        for (; puVar16 != puVar20 + (ulong)uVar7 * 2; puVar16 = puVar16 + 2) {
          uRam0000000000000000 = *puVar16;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar14 = plVar19[0x102];
            if ((int)plVar19[0x104] == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xc80520);
              (*pcVar6)();
            }
            uVar8 = (int)plVar19[0x104] - 1;
            uVar9 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                            (uint)uRam0000000000000000 >> 9) & uVar8);
            puVar15 = (ulong *)(lVar14 + uVar9 * 0x10);
            uVar13 = *(ulong *)(lVar14 + uVar9 * 0x10);
            if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
              iVar12 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                  puVar18 = puVar15;
                }
                uVar4 = (int)uVar9 + iVar12;
                iVar12 = iVar12 + 1;
                uVar9 = (ulong)(uVar4 & uVar8);
                puVar15 = (ulong *)(lVar14 + uVar9 * 0x10);
                uVar13 = *(ulong *)(lVar14 + uVar9 * 0x10);
                if (uRam0000000000000000 == uVar13) goto LAB_00c804d0;
              } while (uVar13 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar15 = puVar18;
              }
            }
LAB_00c804d0:
            *puVar15 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            *(int *)(puVar15 + 1) = (int)puVar16[1];
            *(int *)(plVar19 + 0x103) = (int)plVar19[0x103] + 1;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar20);
LAB_00c80528:
        puVar10 = (undefined8 *)plVar19[0x102];
        uVar8 = *(uint *)(plVar19 + 0x104);
        iVar12 = (int)plVar19[0x103] + 1;
      }
      if (uVar8 == 0) goto LAB_00c805b0;
      uVar13 = (ulong)(uVar8 - 1 & uVar3);
      puVar20 = puVar10 + uVar13 * 2;
      uVar9 = puVar10[uVar13 * 2];
      puVar16 = puVar20;
      if ((param_2 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
        iVar17 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar15 = puVar20;
          }
          uVar7 = (int)uVar13 + iVar17;
          iVar17 = iVar17 + 1;
          uVar13 = (ulong)(uVar7 & uVar8 - 1);
          puVar20 = puVar10 + uVar13 * 2;
          uVar9 = puVar10[uVar13 * 2];
          puVar16 = puVar20;
          if (param_2 == uVar9) goto LAB_00c80364;
        } while (uVar9 != 0xfffffffffffffff8);
        puVar16 = puVar15;
        if (puVar15 == (ulong *)0x0) {
          puVar16 = puVar20;
        }
      }
      goto LAB_00c80364;
    }
  }
  FUN_00c16db4(plVar19 + 0x102,uVar7 * 2);
  lVar14 = plVar19[0x102];
  if ((int)plVar19[0x104] == 0) {
    iVar12 = (int)plVar19[0x103] + 1;
LAB_00c805b0:
    *(int *)(plVar19 + 0x103) = iVar12;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xc805c0);
    (*pcVar6)();
  }
  uVar7 = (int)plVar19[0x104] - 1;
  uVar9 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7);
  puVar20 = (ulong *)(lVar14 + uVar9 * 0x10);
  uVar13 = *(ulong *)(lVar14 + uVar9 * 0x10);
  if ((param_2 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
    iVar12 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
        puVar16 = puVar20;
      }
      uVar8 = (int)uVar9 + iVar12;
      iVar12 = iVar12 + 1;
      uVar9 = (ulong)(uVar8 & uVar7);
      puVar20 = (ulong *)(lVar14 + uVar9 * 0x10);
      uVar13 = *(ulong *)(lVar14 + uVar9 * 0x10);
      if (param_2 == uVar13) goto LAB_00c80420;
    } while (uVar13 != 0xfffffffffffffff8);
    if (puVar16 != (ulong *)0x0) {
      iVar12 = (int)plVar19[0x103] + 1;
      goto LAB_00c80364;
    }
  }
LAB_00c80420:
  puVar16 = puVar20;
  iVar12 = (int)plVar19[0x103] + 1;
LAB_00c80364:
  *(int *)(plVar19 + 0x103) = iVar12;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)((long)plVar19 + 0x81c) = *(int *)((long)plVar19 + 0x81c) + -1;
  }
  *puVar16 = param_2;
  *(int *)(puVar16 + 1) = (int)lVar11;
  uVar7 = *(uint *)(plVar19 + 1);
  if (*(uint *)((long)plVar19 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar19,plVar19 + 2,0,8);
    uVar7 = *(uint *)(plVar19 + 1);
  }
  *(ulong *)(*plVar19 + (ulong)uVar7 * 8) = param_2;
  *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
  return param_2;
}

