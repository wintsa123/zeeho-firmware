// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00e594d4
// address: 0xe594d4
// body: available
// range: 0xe594d4-0xe59aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e594d4(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  ulong *puVar20;
  long lVar21;
  uint uVar22;
  ulong *puVar23;
  long *plVar24;
  ulong *puVar25;
  byte bVar26;
  
  do {
    cVar5 = FUN_00e56ea0(param_1,*(undefined8 *)param_2[4]);
    if (cVar5 == '\0') {
      return;
    }
    puVar23 = (ulong *)*param_2;
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_00e57d04(param_1,*(undefined8 *)param_2[4]);
      puVar9 = (undefined8 *)FUN_00e30b74(*(undefined8 *)(param_1 + 0x38),param_2);
      plVar14 = (long *)puVar9[1];
      plVar18 = (long *)*puVar9;
      if (plVar14 == plVar18) goto LAB_00e59624;
LAB_00e59538:
      uVar22 = *(uint *)(puVar9 + 2);
      plVar10 = plVar14 + uVar22;
      plVar24 = plVar10;
      if (plVar14 != plVar10) goto LAB_00e59548;
LAB_00e59634:
      plVar14 = plVar10;
      plVar24 = plVar10;
    }
    else {
      puVar9 = (undefined8 *)FUN_00e30b74(*(undefined8 *)(param_1 + 0x38),param_2);
      plVar14 = (long *)puVar9[1];
      plVar18 = (long *)*puVar9;
      if (plVar14 != plVar18) goto LAB_00e59538;
LAB_00e59624:
      uVar22 = *(uint *)((long)puVar9 + 0x14);
      plVar10 = plVar14 + uVar22;
      plVar24 = plVar10;
      if (plVar14 == plVar10) goto LAB_00e59634;
LAB_00e59548:
      plVar10 = plVar14;
      if (*plVar14 + 2U < 2) {
        do {
          plVar10 = plVar10 + 1;
          if (plVar10 == plVar24) break;
        } while (*plVar10 + 2U < 2);
        if (plVar14 == plVar18) {
          plVar14 = plVar14 + *(uint *)((long)puVar9 + 0x14);
        }
        else {
          plVar14 = plVar14 + *(uint *)(puVar9 + 2);
        }
      }
      else {
        plVar14 = plVar14 + uVar22;
      }
    }
    bVar26 = 0;
LAB_00e595a4:
    if (plVar10 != plVar14) {
      bVar6 = FUN_00e574dc(param_1,*plVar10,puVar23);
      bVar26 = bVar6 | bVar26;
      do {
        plVar10 = plVar10 + 1;
        if (plVar24 == plVar10) break;
      } while (*plVar10 + 2U < 2);
      goto LAB_00e595a4;
    }
    if (bVar26 == 0) {
      return;
    }
    uVar22 = *(uint *)(param_1 + 0x30);
    puVar25 = *(ulong **)(param_1 + 0x20);
    uVar8 = (uint)puVar23;
    if (uVar22 == 0) {
LAB_00e59684:
      uVar7 = uVar22 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x30) = uVar7;
      puVar9 = operator_new((ulong)uVar7 << 3);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined8 **)(param_1 + 0x20) = puVar9;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      uVar7 = *(uint *)(param_1 + 0x30);
      if (puVar25 == (ulong *)0x0) {
        puVar2 = puVar9 + uVar7;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 1;
          } while (puVar2 != puVar9);
          goto LAB_00e59768;
        }
        iVar19 = 1;
      }
      else {
        puVar2 = puVar9 + uVar7;
        for (; puVar9 != puVar2; puVar9 = puVar9 + 1) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (puVar16 = puVar25; puVar16 != puVar25 + uVar22; puVar16 = puVar16 + 1) {
          uVar11 = *puVar16;
          if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
            lVar21 = *(long *)(param_1 + 0x20);
            if (*(int *)(param_1 + 0x30) == 0) goto LAB_00e5981c;
            uVar7 = *(int *)(param_1 + 0x30) - 1;
            uVar13 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
            puVar20 = (ulong *)(lVar21 + uVar13 * 8);
            uVar15 = *(ulong *)(lVar21 + uVar13 * 8);
            if ((uVar11 == uVar15) || (uVar15 == 0xfffffffffffffff8)) {
LAB_00e59740:
              puVar12 = puVar20;
            }
            else {
              iVar19 = 1;
              puVar12 = (ulong *)0x0;
              do {
                if ((puVar12 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar12 = puVar20;
                }
                uVar3 = (int)uVar13 + iVar19;
                iVar19 = iVar19 + 1;
                uVar13 = (ulong)(uVar3 & uVar7);
                puVar20 = (ulong *)(lVar21 + uVar13 * 8);
                uVar15 = *(ulong *)(lVar21 + uVar13 * 8);
                if (uVar11 == uVar15) goto LAB_00e59740;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar12 == (ulong *)0x0) goto LAB_00e59740;
            }
            *puVar12 = uVar11;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          }
        }
        operator_delete(puVar25);
LAB_00e59768:
        puVar9 = *(undefined8 **)(param_1 + 0x20);
        uVar7 = *(uint *)(param_1 + 0x30);
        iVar19 = *(int *)(param_1 + 0x28) + 1;
      }
      if (uVar7 == 0) {
LAB_00e5980c:
        *(int *)(param_1 + 0x28) = iVar19;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xe5981c);
        (*pcVar4)();
      }
      uVar11 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
      puVar25 = puVar9 + uVar11;
      uVar13 = puVar9[uVar11];
      if ((puVar23 == (ulong *)uVar13) || (uVar13 == 0xfffffffffffffff8)) {
LAB_00e597a0:
        puVar20 = puVar25;
      }
      else {
        iVar17 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar20 = puVar25;
          }
          uVar22 = (int)uVar11 + iVar17;
          iVar17 = iVar17 + 1;
          uVar11 = (ulong)(uVar22 & uVar7 - 1);
          puVar25 = puVar9 + uVar11;
          uVar13 = puVar9[uVar11];
          if (puVar23 == (ulong *)uVar13) goto LAB_00e597a0;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar25;
        }
      }
    }
    else {
      uVar3 = uVar22 - 1;
      uVar7 = (uint)((ulong)puVar23 >> 4) & 0xfffffff ^ uVar8 >> 9;
      uVar11 = (ulong)(uVar7 & uVar3);
      puVar16 = puVar25 + uVar11;
      uVar13 = puVar25[uVar11];
      if (puVar23 == (ulong *)uVar13) {
        return;
      }
      if (uVar13 == 0xfffffffffffffff8) {
LAB_00e597b0:
        puVar20 = puVar16;
      }
      else {
        iVar19 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar20 = puVar16;
          }
          uVar1 = (int)uVar11 + iVar19;
          iVar19 = iVar19 + 1;
          uVar11 = (ulong)(uVar1 & uVar3);
          puVar16 = puVar25 + uVar11;
          uVar13 = puVar25[uVar11];
          if (puVar23 == (ulong *)uVar13) {
            return;
          }
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) goto LAB_00e597b0;
      }
      iVar19 = *(int *)(param_1 + 0x28) + 1;
      if (uVar22 * 3 <= (uint)(iVar19 * 4)) goto LAB_00e59684;
      if ((uVar22 - *(int *)(param_1 + 0x2c)) - iVar19 <= uVar22 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x30) = uVar8;
        puVar9 = operator_new((ulong)uVar8 << 3);
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined8 **)(param_1 + 0x20) = puVar9;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar8 = *(uint *)(param_1 + 0x30);
        if (puVar25 == (ulong *)0x0) {
          puVar2 = puVar9 + uVar8;
          if (puVar9 != puVar2) {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 1;
            } while (puVar2 != puVar9);
            goto LAB_00e59904;
          }
          iVar19 = 1;
        }
        else {
          puVar2 = puVar9 + uVar8;
          for (; puVar9 != puVar2; puVar9 = puVar9 + 1) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (puVar16 = puVar25; puVar16 != puVar25 + uVar22; puVar16 = puVar16 + 1) {
            uVar11 = *puVar16;
            if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
              lVar21 = *(long *)(param_1 + 0x20);
              if (*(int *)(param_1 + 0x30) == 0) {
LAB_00e5981c:
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xe59828);
                uRam0000000000000000 = uVar11;
                (*pcVar4)();
              }
              uVar8 = *(int *)(param_1 + 0x30) - 1;
              uVar13 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
              puVar20 = (ulong *)(lVar21 + uVar13 * 8);
              uVar15 = *(ulong *)(lVar21 + uVar13 * 8);
              if ((uVar11 == uVar15) || (uVar15 == 0xfffffffffffffff8)) {
LAB_00e598dc:
                puVar12 = puVar20;
              }
              else {
                iVar19 = 1;
                puVar12 = (ulong *)0x0;
                do {
                  if ((puVar12 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar12 = puVar20;
                  }
                  uVar3 = (int)uVar13 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar13 = (ulong)(uVar3 & uVar8);
                  puVar20 = (ulong *)(lVar21 + uVar13 * 8);
                  uVar15 = *(ulong *)(lVar21 + uVar13 * 8);
                  if (uVar11 == uVar15) goto LAB_00e598dc;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar12 == (ulong *)0x0) goto LAB_00e598dc;
              }
              *puVar12 = uVar11;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            }
          }
          operator_delete(puVar25);
LAB_00e59904:
          puVar9 = *(undefined8 **)(param_1 + 0x20);
          uVar8 = *(uint *)(param_1 + 0x30);
          iVar19 = *(int *)(param_1 + 0x28) + 1;
        }
        if (uVar8 == 0) goto LAB_00e5980c;
        uVar13 = (ulong)(uVar8 - 1 & uVar7);
        puVar25 = puVar9 + uVar13;
        uVar11 = puVar9[uVar13];
        if ((puVar23 == (ulong *)uVar11) || (uVar11 == 0xfffffffffffffff8)) {
LAB_00e59934:
          puVar20 = puVar25;
        }
        else {
          iVar17 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar20 = puVar25;
            }
            uVar22 = (int)uVar13 + iVar17;
            iVar17 = iVar17 + 1;
            uVar13 = (ulong)(uVar22 & uVar8 - 1);
            puVar25 = puVar9 + uVar13;
            uVar11 = puVar9[uVar13];
            if (puVar23 == (ulong *)uVar11) goto LAB_00e59934;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar20 == (ulong *)0x0) {
            puVar20 = puVar25;
          }
        }
      }
    }
    *(int *)(param_1 + 0x28) = iVar19;
    if (*puVar20 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
    *puVar20 = (ulong)puVar23;
    param_2 = puVar23;
  } while( true );
}

