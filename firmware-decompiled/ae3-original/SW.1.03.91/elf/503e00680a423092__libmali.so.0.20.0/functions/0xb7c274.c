// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00b7c274
// address: 0xb7c274
// body: available
// range: 0xb7c274-0xb7c6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7c274(long param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int iVar12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  int iVar22;
  ulong *puVar23;
  undefined1 auVar24 [16];
  
  pcVar13 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar13 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1000,0xb7c2b4);
    (*pcVar13)();
  }
  plVar9 = (long *)(*pcVar13)(*(long **)(param_2 + 0x10));
  auVar24 = (**(code **)(*plVar9 + 0x30))();
  puVar20 = auVar24._0_8_;
  puVar2 = puVar20 + auVar24._8_8_;
  if (puVar2 != puVar20) {
    iVar22 = 0;
    do {
      while( true ) {
        uVar5 = *(uint *)(param_1 + 0x18);
        uVar21 = *puVar20;
        puVar23 = *(ulong **)(param_1 + 8);
        uVar8 = (uint)uVar21;
        if (uVar5 != 0) break;
LAB_00b7c338:
        FUN_00b7c0d8(param_1 + 8,uVar5 * 2);
        lVar14 = *(long *)(param_1 + 8);
        if (*(int *)(param_1 + 0x18) == 0) {
          iVar12 = *(int *)(param_1 + 0x10) + 1;
          goto LAB_00b7c588;
        }
        uVar5 = *(int *)(param_1 + 0x18) - 1;
        uVar10 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar5);
        puVar23 = (ulong *)(lVar14 + uVar10 * 0x10);
        uVar15 = *(ulong *)(lVar14 + uVar10 * 0x10);
        if ((uVar21 != uVar15) && (uVar15 != 0xfffffffffffffffc)) {
          iVar12 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff8)) {
              puVar17 = puVar23;
            }
            uVar8 = (int)uVar10 + iVar12;
            iVar12 = iVar12 + 1;
            uVar10 = (ulong)(uVar8 & uVar5);
            puVar23 = (ulong *)(lVar14 + uVar10 * 0x10);
            uVar15 = *(ulong *)(lVar14 + uVar10 * 0x10);
            if (uVar21 == uVar15) goto LAB_00b7c374;
          } while (uVar15 != 0xfffffffffffffffc);
          if (puVar17 != (ulong *)0x0) {
            iVar12 = *(int *)(param_1 + 0x10) + 1;
            goto LAB_00b7c37c;
          }
        }
LAB_00b7c374:
        puVar17 = puVar23;
        iVar12 = *(int *)(param_1 + 0x10) + 1;
LAB_00b7c37c:
        *(int *)(param_1 + 0x10) = iVar12;
        if (*puVar17 != 0xfffffffffffffffc) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        }
        puVar20 = puVar20 + 1;
        *(int *)(puVar17 + 1) = iVar22;
        *puVar17 = uVar21;
        iVar22 = iVar22 + 1;
        if (puVar2 == puVar20) {
          return;
        }
      }
      uVar6 = uVar5 - 1;
      uVar4 = (uint)(uVar21 >> 4) & 0xfffffff ^ uVar8 >> 9;
      uVar15 = (ulong)(uVar4 & uVar6);
      puVar17 = puVar23 + uVar15 * 2;
      uVar10 = puVar23[uVar15 * 2];
      if (uVar21 != uVar10) {
        if (uVar10 != 0xfffffffffffffffc) {
          iVar12 = 1;
          puVar19 = (ulong *)0x0;
          puVar16 = puVar17;
          do {
            if ((puVar19 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
              puVar19 = puVar16;
            }
            uVar1 = (int)uVar15 + iVar12;
            iVar12 = iVar12 + 1;
            uVar15 = (ulong)(uVar1 & uVar6);
            puVar16 = puVar23 + uVar15 * 2;
            uVar10 = puVar23[uVar15 * 2];
            if (uVar21 == uVar10) goto LAB_00b7c314;
          } while (uVar10 != 0xfffffffffffffffc);
          puVar17 = puVar19;
          if (puVar19 == (ulong *)0x0) {
            puVar17 = puVar16;
          }
        }
        iVar12 = *(int *)(param_1 + 0x10) + 1;
        if (uVar5 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b7c338;
        if (uVar5 >> 3 < (uVar5 - *(int *)(param_1 + 0x14)) - iVar12) goto LAB_00b7c37c;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x18) = uVar8;
        puVar11 = operator_new((ulong)uVar8 << 4);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 **)(param_1 + 8) = puVar11;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar8 = *(uint *)(param_1 + 0x18);
        if (puVar23 == (ulong *)0x0) {
          puVar3 = puVar11 + (ulong)uVar8 * 2;
          if (puVar11 != puVar3) {
            do {
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffffc;
              }
              puVar11 = puVar11 + 2;
            } while (puVar3 != puVar11);
            goto LAB_00b7c500;
          }
          iVar12 = 1;
        }
        else {
          puVar3 = puVar11 + (ulong)uVar8 * 2;
          while( true ) {
            puVar17 = puVar23;
            uVar7 = uRam0000000000000000;
            if (puVar11 == puVar3) break;
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffffc;
            }
            puVar11 = puVar11 + 2;
          }
          for (; puVar17 != puVar23 + (ulong)uVar5 * 2; puVar17 = puVar17 + 2) {
            uRam0000000000000000 = *puVar17;
            if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
               (uRam0000000000000000 != 0xfffffffffffffff8)) {
              lVar14 = *(long *)(param_1 + 8);
              if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
                pcVar13 = (code *)SoftwareBreakpoint(1000,0xb7c4f8);
                (*pcVar13)();
              }
              uVar8 = *(int *)(param_1 + 0x18) - 1;
              uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar8);
              puVar16 = (ulong *)(lVar14 + uVar10 * 0x10);
              uVar15 = *(ulong *)(lVar14 + uVar10 * 0x10);
              if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffffc)) {
                iVar12 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff8)) {
                    puVar19 = puVar16;
                  }
                  uVar6 = (int)uVar10 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar10 = (ulong)(uVar6 & uVar8);
                  puVar16 = (ulong *)(lVar14 + uVar10 * 0x10);
                  uVar15 = *(ulong *)(lVar14 + uVar10 * 0x10);
                  if (uRam0000000000000000 == uVar15) goto LAB_00b7c4a8;
                } while (uVar15 != 0xfffffffffffffffc);
                if (puVar19 != (ulong *)0x0) {
                  puVar16 = puVar19;
                }
              }
LAB_00b7c4a8:
              *puVar16 = uRam0000000000000000;
              uRam0000000000000000 = uVar7;
              *(int *)(puVar16 + 1) = (int)puVar17[1];
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              uVar7 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar7;
            uVar7 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar7;
          operator_delete(puVar23);
LAB_00b7c500:
          puVar11 = *(undefined8 **)(param_1 + 8);
          uVar8 = *(uint *)(param_1 + 0x18);
          iVar12 = *(int *)(param_1 + 0x10) + 1;
        }
        if (uVar8 == 0) {
LAB_00b7c588:
          *(int *)(param_1 + 0x10) = iVar12;
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1000,0xb7c598);
          (*pcVar13)();
        }
        uVar15 = (ulong)(uVar8 - 1 & uVar4);
        puVar17 = puVar11 + uVar15 * 2;
        uVar10 = puVar11[uVar15 * 2];
        if ((uVar21 != uVar10) && (uVar10 != 0xfffffffffffffffc)) {
          iVar18 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
              puVar23 = puVar17;
            }
            uVar5 = (int)uVar15 + iVar18;
            iVar18 = iVar18 + 1;
            uVar15 = (ulong)(uVar5 & uVar8 - 1);
            puVar17 = puVar11 + uVar15 * 2;
            uVar10 = puVar11[uVar15 * 2];
            if (uVar21 == uVar10) goto LAB_00b7c37c;
          } while (uVar10 != 0xfffffffffffffffc);
          if (puVar23 != (ulong *)0x0) {
            puVar17 = puVar23;
          }
        }
        goto LAB_00b7c37c;
      }
LAB_00b7c314:
      puVar20 = puVar20 + 1;
      iVar22 = iVar22 + 1;
    } while (puVar2 != puVar20);
  }
  return;
}

