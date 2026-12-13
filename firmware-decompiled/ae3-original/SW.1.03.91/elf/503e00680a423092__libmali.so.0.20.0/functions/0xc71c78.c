// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c71c78
// address: 0xc71c78
// body: available
// range: 0xc71c78-0xc7203f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c71c78(undefined8 *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long *plVar17;
  ulong *puVar18;
  uint uVar19;
  
  FUN_00cd1750(param_3);
  uVar8 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  if ((uint)uVar8 < 8) {
    if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
      puVar18 = (ulong *)(param_3 + uVar8 * -0x18);
    }
    else {
      puVar18 = *(ulong **)(param_3 - 8);
    }
    plVar17 = (long *)*param_1;
    puVar2 = puVar18 + uVar8 * 3;
    lVar9 = plVar17[0x102];
    uVar8 = (ulong)*(uint *)(plVar17 + 0x104);
    for (; puVar18 != puVar2; puVar18 = puVar18 + 3) {
      uVar6 = *puVar18;
      if (0x17 < *(byte *)(uVar6 + 0x10)) {
        lVar4 = plVar17[1];
        uVar7 = (uint)uVar8;
        uVar19 = (uint)uVar6;
        if (uVar7 == 0) {
LAB_00c71dcc:
          FUN_00c16db4(plVar17 + 0x102,uVar7 * 2);
          lVar9 = plVar17[0x102];
          if ((int)plVar17[0x104] == 0) {
LAB_00c71f4c:
            *(int *)(plVar17 + 0x103) = (int)plVar17[0x103] + 1;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xc71f64);
            (*pcVar5)();
          }
          uVar7 = (int)plVar17[0x104] - 1;
          uVar8 = (ulong)((uVar19 >> 4 ^ uVar19 >> 9) & uVar7);
          puVar12 = (ulong *)(lVar9 + uVar8 * 0x10);
          uVar11 = *(ulong *)(lVar9 + uVar8 * 0x10);
          if ((uVar6 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar19 = (int)uVar8 + iVar13;
              iVar13 = iVar13 + 1;
              uVar8 = (ulong)(uVar19 & uVar7);
              puVar12 = (ulong *)(lVar9 + uVar8 * 0x10);
              uVar11 = *(ulong *)(lVar9 + uVar8 * 0x10);
              if (uVar6 == uVar11) goto LAB_00c71e04;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              iVar13 = (int)plVar17[0x103] + 1;
              goto LAB_00c71e0c;
            }
          }
LAB_00c71e04:
          puVar15 = puVar12;
          iVar13 = (int)plVar17[0x103] + 1;
        }
        else {
          uVar3 = (uint)(uVar6 >> 4) & 0xfffffff ^ uVar19 >> 9;
          uVar14 = (ulong)(uVar3 & uVar7 - 1);
          puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
          uVar11 = *(ulong *)(lVar9 + uVar14 * 0x10);
          if (uVar6 == uVar11) goto LAB_00c71da0;
          if (uVar11 != 0xfffffffffffffff8) {
            iVar13 = 1;
            puVar16 = (ulong *)0x0;
            puVar12 = puVar15;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar16 = puVar12;
              }
              uVar1 = (int)uVar14 + iVar13;
              iVar13 = iVar13 + 1;
              uVar14 = (ulong)(uVar1 & uVar7 - 1);
              puVar12 = (ulong *)(lVar9 + uVar14 * 0x10);
              uVar11 = *(ulong *)(lVar9 + uVar14 * 0x10);
              if (uVar6 == uVar11) goto LAB_00c71da0;
            } while (uVar11 != 0xfffffffffffffff8);
            puVar15 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar15 = puVar12;
            }
          }
          iVar13 = (int)plVar17[0x103] + 1;
          if (uVar7 * 3 <= (uint)(iVar13 * 4)) goto LAB_00c71dcc;
          if ((uVar7 - *(int *)((long)plVar17 + 0x81c)) - iVar13 <= uVar7 >> 3) {
            FUN_00c16db4(plVar17 + 0x102);
            lVar9 = plVar17[0x102];
            if ((int)plVar17[0x104] == 0) goto LAB_00c71f4c;
            uVar7 = (int)plVar17[0x104] - 1;
            uVar11 = (ulong)(uVar3 & uVar7);
            puVar12 = (ulong *)(lVar9 + uVar11 * 0x10);
            uVar8 = *(ulong *)(lVar9 + uVar11 * 0x10);
            if ((uVar6 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                  puVar15 = puVar12;
                }
                uVar19 = (int)uVar11 + iVar13;
                iVar13 = iVar13 + 1;
                uVar11 = (ulong)(uVar19 & uVar7);
                puVar12 = (ulong *)(lVar9 + uVar11 * 0x10);
                uVar8 = *(ulong *)(lVar9 + uVar11 * 0x10);
                if (uVar6 == uVar8) goto LAB_00c71e04;
              } while (uVar8 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                iVar13 = (int)plVar17[0x103] + 1;
                goto LAB_00c71e0c;
              }
            }
            goto LAB_00c71e04;
          }
        }
LAB_00c71e0c:
        *(int *)(plVar17 + 0x103) = iVar13;
        if (*puVar15 != 0xfffffffffffffff8) {
          *(int *)((long)plVar17 + 0x81c) = *(int *)((long)plVar17 + 0x81c) + -1;
        }
        *puVar15 = uVar6;
        *(int *)(puVar15 + 1) = (int)lVar4;
        uVar7 = *(uint *)(plVar17 + 1);
        if (*(uint *)((long)plVar17 + 0xc) <= uVar7) {
          FUN_00ffe354(plVar17,plVar17 + 2,0,8);
          uVar7 = *(uint *)(plVar17 + 1);
        }
        *(ulong *)(*plVar17 + (ulong)uVar7 * 8) = uVar6;
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
        plVar17 = (long *)*param_1;
        lVar9 = plVar17[0x102];
        uVar8 = (ulong)*(uint *)(plVar17 + 0x104);
      }
LAB_00c71da0:
    }
  }
  else {
    plVar17 = (long *)*param_1;
    lVar9 = plVar17[0x102];
    uVar8 = (ulong)*(uint *)(plVar17 + 0x104);
  }
  if ((int)uVar8 != 0) {
    uVar7 = (int)uVar8 - 1;
    uVar6 = (ulong)(uVar7 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
    lVar4 = uVar6 * 0x10;
    if (param_3 == *(ulong *)(lVar9 + lVar4)) {
LAB_00c71ce4:
      puVar10 = (undefined8 *)(lVar9 + lVar4);
      if (puVar10 != (undefined8 *)(lVar9 + uVar8 * 0x10)) {
        *(undefined8 *)(*plVar17 + (ulong)*(uint *)(puVar10 + 1) * 8) = 0;
        *puVar10 = 0xfffffffffffffff0;
        *(int *)(plVar17 + 0x103) = (int)plVar17[0x103] + -1;
        *(int *)((long)plVar17 + 0x81c) = *(int *)((long)plVar17 + 0x81c) + 1;
      }
    }
    else if (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar19 = (int)uVar6 + iVar13;
        iVar13 = iVar13 + 1;
        uVar6 = (ulong)(uVar19 & uVar7);
        lVar4 = uVar6 * 0x10;
        if (param_3 == *(ulong *)(lVar9 + lVar4)) goto LAB_00c71ce4;
      } while (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8);
    }
  }
  FUN_00ecdbac(param_3);
  *param_2 = 1;
  return 0;
}

