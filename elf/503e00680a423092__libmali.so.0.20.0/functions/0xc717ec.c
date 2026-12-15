// 功能：功能未能确认；可见将 0 写入 plVar18 偏移 0x103 处的操作。
// rea decompile_all
// name: FUN_00c717ec
// address: 0xc717ec
// body: available
// range: 0xc717ec-0xc71c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c717ec(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  
  lVar19 = param_2[1];
  if (lVar19 == 0) {
    param_2 = (undefined8 *)0x0;
  }
  else {
    plVar18 = (long *)*param_1;
    iVar20 = (int)plVar18[1];
    do {
      uVar7 = FUN_00f0b6b8(lVar19);
      uVar6 = *(uint *)(plVar18 + 0x104);
      puVar11 = (ulong *)plVar18[0x102];
      if (uVar6 == 0) {
LAB_00c71878:
        uVar5 = uVar6 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar18 + 0x104) = uVar5;
        puVar8 = operator_new((ulong)uVar5 << 4);
        *(undefined4 *)(plVar18 + 0x103) = 0;
        plVar18[0x102] = (long)puVar8;
        *(undefined4 *)((long)plVar18 + 0x81c) = 0;
        uVar5 = *(uint *)(plVar18 + 0x104);
        if (puVar11 == (ulong *)0x0) {
          puVar2 = puVar8 + (ulong)uVar5 * 2;
          if (puVar8 != puVar2) {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 2;
            } while (puVar2 != puVar8);
            goto LAB_00c71aa0;
          }
          iVar10 = 1;
        }
        else {
          puVar2 = puVar8 + (ulong)uVar5 * 2;
          while( true ) {
            puVar13 = puVar11;
            uVar3 = uRam0000000000000000;
            if (puVar8 == puVar2) break;
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          }
          for (; puVar13 != puVar11 + (ulong)uVar6 * 2; puVar13 = puVar13 + 2) {
            uRam0000000000000000 = *puVar13;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = plVar18[0x102];
              if ((int)plVar18[0x104] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xc7197c);
                (*pcVar4)();
              }
              uVar5 = (int)plVar18[0x104] - 1;
              uVar9 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                              (uint)uRam0000000000000000 >> 9) & uVar5);
              puVar15 = (ulong *)(lVar14 + uVar9 * 0x10);
              uVar12 = *(ulong *)(lVar14 + uVar9 * 0x10);
              if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar10 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                    puVar17 = puVar15;
                  }
                  uVar1 = (int)uVar9 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar9 = (ulong)(uVar1 & uVar5);
                  puVar15 = (ulong *)(lVar14 + uVar9 * 0x10);
                  uVar12 = *(ulong *)(lVar14 + uVar9 * 0x10);
                  if (uRam0000000000000000 == uVar12) goto LAB_00c7192c;
                } while (uVar12 != 0xfffffffffffffff8);
                if (puVar17 != (ulong *)0x0) {
                  puVar15 = puVar17;
                }
              }
LAB_00c7192c:
              *puVar15 = uRam0000000000000000;
              uRam0000000000000000 = uVar3;
              *(int *)(puVar15 + 1) = (int)puVar13[1];
              *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
              uVar3 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar3;
            uVar3 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar3;
          operator_delete(puVar11);
LAB_00c71aa0:
          puVar8 = (undefined8 *)plVar18[0x102];
          uVar5 = *(uint *)(plVar18 + 0x104);
          iVar10 = (int)plVar18[0x103] + 1;
        }
        if (uVar5 == 0) {
LAB_00c71b30:
          *(int *)(plVar18 + 0x103) = iVar10;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xc71b40);
          (*pcVar4)();
        }
        uVar9 = (ulong)(uVar5 - 1 & ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9));
        puVar11 = puVar8 + uVar9 * 2;
        uVar12 = puVar8[uVar9 * 2];
        puVar13 = puVar11;
        if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
          iVar16 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar15 = puVar11;
            }
            uVar6 = (int)uVar9 + iVar16;
            iVar16 = iVar16 + 1;
            uVar9 = (ulong)(uVar6 & uVar5 - 1);
            puVar11 = puVar8 + uVar9 * 2;
            uVar12 = puVar8[uVar9 * 2];
            puVar13 = puVar11;
            if (uVar7 == uVar12) goto LAB_00c719e8;
          } while (uVar12 != 0xfffffffffffffff8);
          puVar13 = puVar15;
          if (puVar15 == (ulong *)0x0) {
            puVar13 = puVar11;
          }
        }
LAB_00c719e8:
        *(int *)(plVar18 + 0x103) = iVar10;
        if (*puVar13 != 0xfffffffffffffff8) {
          *(int *)((long)plVar18 + 0x81c) = *(int *)((long)plVar18 + 0x81c) + -1;
        }
        *puVar13 = uVar7;
        *(int *)(puVar13 + 1) = iVar20;
        uVar6 = *(uint *)(plVar18 + 1);
        if (*(uint *)((long)plVar18 + 0xc) <= uVar6) {
          FUN_00ffe354(plVar18,plVar18 + 2,0,8);
          uVar6 = *(uint *)(plVar18 + 1);
        }
        *(ulong *)(*plVar18 + (ulong)uVar6 * 8) = uVar7;
        iVar20 = (int)plVar18[1] + 1;
        *(int *)(plVar18 + 1) = iVar20;
      }
      else {
        uVar5 = (uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9;
        uVar12 = (ulong)(uVar5 & uVar6 - 1);
        puVar13 = puVar11 + uVar12 * 2;
        uVar9 = puVar11[uVar12 * 2];
        if (uVar7 != uVar9) {
          if (uVar9 != 0xfffffffffffffff8) {
            iVar10 = 1;
            puVar17 = (ulong *)0x0;
            puVar15 = puVar13;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar1 = (int)uVar12 + iVar10;
              iVar10 = iVar10 + 1;
              uVar12 = (ulong)(uVar1 & uVar6 - 1);
              puVar15 = puVar11 + uVar12 * 2;
              uVar9 = puVar11[uVar12 * 2];
              if (uVar7 == uVar9) goto LAB_00c71854;
            } while (uVar9 != 0xfffffffffffffff8);
            puVar13 = puVar17;
            if (puVar17 == (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
          iVar10 = (int)plVar18[0x103] + 1;
          if (uVar6 * 3 <= (uint)(iVar10 * 4)) goto LAB_00c71878;
          if ((uVar6 - *(int *)((long)plVar18 + 0x81c)) - iVar10 <= uVar6 >> 3) {
            FUN_00c16db4(plVar18 + 0x102);
            lVar14 = plVar18[0x102];
            if ((int)plVar18[0x104] == 0) {
              iVar10 = (int)plVar18[0x103] + 1;
              goto LAB_00c71b30;
            }
            uVar6 = (int)plVar18[0x104] - 1;
            uVar9 = (ulong)(uVar5 & uVar6);
            puVar11 = (ulong *)(lVar14 + uVar9 * 0x10);
            uVar12 = *(ulong *)(lVar14 + uVar9 * 0x10);
            if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar13 = (ulong *)0x0;
              do {
                if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar13 = puVar11;
                }
                uVar5 = (int)uVar9 + iVar10;
                iVar10 = iVar10 + 1;
                uVar9 = (ulong)(uVar5 & uVar6);
                puVar11 = (ulong *)(lVar14 + uVar9 * 0x10);
                uVar12 = *(ulong *)(lVar14 + uVar9 * 0x10);
                if (uVar7 == uVar12) goto LAB_00c71a8c;
              } while (uVar12 != 0xfffffffffffffff8);
              if (puVar13 != (ulong *)0x0) {
                iVar10 = (int)plVar18[0x103] + 1;
                goto LAB_00c719e8;
              }
            }
LAB_00c71a8c:
            puVar13 = puVar11;
            iVar10 = (int)plVar18[0x103] + 1;
          }
          goto LAB_00c719e8;
        }
      }
LAB_00c71854:
      lVar19 = *(long *)(lVar19 + 8);
    } while (lVar19 != 0);
    if (param_2 == param_3) {
      param_3 = (undefined8 *)FUN_00e939c8(*param_2);
    }
    FUN_00f11284(param_2,param_3);
  }
  return param_2;
}

