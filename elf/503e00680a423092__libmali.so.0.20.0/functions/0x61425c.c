// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0061425c
// address: 0x61425c
// body: available
// range: 0x61425c-0x614f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0061425c(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  long lVar27;
  long lVar26;
  byte bVar28;
  int *piVar29;
  long lVar30;
  int iVar31;
  long local_30;
  long local_28;
  code *local_20;
  long local_18;
  
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(long *)(param_1 + 0x70) = param_2[5];
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar11[1];
    if (puVar18 == (undefined8 *)puVar11[2]) goto LAB_006142ec;
    if ((undefined *)*puVar18 != &DAT_013eb090) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar11[2] == puVar18) goto LAB_006142ec;
      } while ((undefined *)*puVar18 != &DAT_013eb090);
    }
    plVar12 = (long *)puVar18[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eb090);
  }
  uVar13 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x78) = uVar13;
  iVar31 = *(int *)(param_1 + 0x88);
  if (iVar31 == 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      uVar17 = *(uint *)(param_1 + 0x90);
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00614604;
      operator_delete(*(void **)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0x90);
    if (((uint)(iVar31 * 4) < uVar17) && (0x40 < uVar17)) {
      if ((iVar31 + -1 == 0) ||
         (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar31 + -1) & 0x1f), (int)uVar10 < 0x41)) {
        uVar10 = 0x40;
      }
      else if (uVar17 == uVar10) {
        puVar16 = *(undefined4 **)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        puVar14 = puVar16 + (ulong)uVar17 * 10;
        for (; puVar16 != puVar14; puVar16 = puVar16 + 10) {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 0xffffffff;
          }
        }
        goto LAB_0061434c;
      }
      operator_delete(*(void **)(param_1 + 0x80));
      uVar17 = (uVar10 << 2) / 3 + 1;
      uVar17 = uVar17 | uVar17 >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      lVar26 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
      *(int *)(param_1 + 0x90) = (int)lVar26;
      puVar16 = operator_new(lVar26 * 0x28);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 **)(param_1 + 0x80) = puVar16;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      puVar14 = puVar16 + (ulong)*(uint *)(param_1 + 0x90) * 10;
      for (; puVar16 != puVar14; puVar16 = puVar16 + 10) {
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = 0xffffffff;
        }
      }
    }
    else {
LAB_00614604:
      puVar14 = *(undefined4 **)(param_1 + 0x80);
      puVar16 = puVar14 + (ulong)uVar17 * 10;
      for (; puVar14 != puVar16; puVar14 = puVar14 + 10) {
        *puVar14 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
LAB_0061434c:
  iVar31 = *(int *)(param_1 + 0x360);
  if (iVar31 == 0) {
    if (*(int *)(param_1 + 0x364) != 0) {
      uVar17 = *(uint *)(param_1 + 0x368);
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00614638;
      operator_delete(*(void **)(param_1 + 0x358));
      *(undefined4 *)(param_1 + 0x368) = 0;
      *(undefined8 *)(param_1 + 0x358) = 0;
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 *)(param_1 + 0x364) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0x368);
    if (((uint)(iVar31 * 4) < uVar17) && (0x40 < uVar17)) {
      if ((iVar31 + -1 == 0) ||
         (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar31 + -1) & 0x1f), (int)uVar10 < 0x41)) {
        uVar10 = 0x40;
      }
      else if (uVar10 == uVar17) {
        puVar14 = *(undefined4 **)(param_1 + 0x358);
        *(undefined4 *)(param_1 + 0x360) = 0;
        puVar16 = puVar14 + (ulong)uVar10 * 2;
        *(undefined4 *)(param_1 + 0x364) = 0;
        for (; puVar14 != puVar16; puVar14 = puVar14 + 2) {
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = 0xffffffff;
          }
        }
        goto LAB_00614388;
      }
      operator_delete(*(void **)(param_1 + 0x358));
      uVar17 = (uVar10 << 2) / 3 + 1;
      uVar17 = uVar17 | uVar17 >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      lVar26 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
      *(int *)(param_1 + 0x368) = (int)lVar26;
      puVar16 = operator_new(lVar26 * 8);
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 **)(param_1 + 0x358) = puVar16;
      *(undefined4 *)(param_1 + 0x364) = 0;
      puVar14 = puVar16 + (ulong)*(uint *)(param_1 + 0x368) * 2;
      for (; puVar16 != puVar14; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = 0xffffffff;
        }
      }
    }
    else {
LAB_00614638:
      puVar14 = *(undefined4 **)(param_1 + 0x358);
      puVar16 = puVar14 + (ulong)uVar17 * 2;
      for (; puVar14 != puVar16; puVar14 = puVar14 + 2) {
        *puVar14 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 *)(param_1 + 0x364) = 0;
    }
  }
LAB_00614388:
  iVar31 = *(int *)(param_1 + 0x348);
  if (iVar31 == 0) {
    if (*(int *)(param_1 + 0x34c) != 0) {
      uVar17 = *(uint *)(param_1 + 0x350);
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_006145d8;
      operator_delete(*(void **)(param_1 + 0x340));
      *(undefined4 *)(param_1 + 0x350) = 0;
      *(undefined8 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x348) = 0;
      *(undefined4 *)(param_1 + 0x34c) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0x350);
    if (((uint)(iVar31 * 4) < uVar17) && (0x40 < uVar17)) {
      if ((iVar31 + -1 == 0) ||
         (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar31 + -1) & 0x1f), (int)uVar10 < 0x41)) {
        uVar10 = 0x40;
      }
      else if (uVar17 == uVar10) {
        puVar14 = *(undefined4 **)(param_1 + 0x340);
        *(undefined4 *)(param_1 + 0x348) = 0;
        puVar16 = puVar14 + (ulong)uVar17 * 2;
        *(undefined4 *)(param_1 + 0x34c) = 0;
        for (; puVar14 != puVar16; puVar14 = puVar14 + 2) {
          if (puVar14 != (undefined4 *)0x0) {
            *puVar14 = 0xffffffff;
          }
        }
        goto LAB_006143c4;
      }
      operator_delete(*(void **)(param_1 + 0x340));
      uVar17 = (uVar10 << 2) / 3 + 1;
      uVar17 = uVar17 | uVar17 >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      lVar26 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
      *(int *)(param_1 + 0x350) = (int)lVar26;
      puVar16 = operator_new(lVar26 * 8);
      *(undefined4 *)(param_1 + 0x348) = 0;
      *(undefined4 **)(param_1 + 0x340) = puVar16;
      *(undefined4 *)(param_1 + 0x34c) = 0;
      puVar14 = puVar16 + (ulong)*(uint *)(param_1 + 0x350) * 2;
      for (; puVar16 != puVar14; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = 0xffffffff;
        }
      }
    }
    else {
LAB_006145d8:
      puVar14 = *(undefined4 **)(param_1 + 0x340);
      puVar16 = puVar14 + (ulong)uVar17 * 2;
      for (; puVar14 != puVar16; puVar14 = puVar14 + 2) {
        *puVar14 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x348) = 0;
      *(undefined4 *)(param_1 + 0x34c) = 0;
    }
  }
LAB_006143c4:
  lVar30 = *(long *)(param_1 + 0x370);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  lVar26 = lVar30 + (ulong)*(uint *)(param_1 + 0x378) * 0x90;
  while (lVar27 = lVar26, lVar30 != lVar26) {
    while( true ) {
      lVar26 = lVar27 + -0x90;
      if (*(void **)(lVar27 + -0x58) == (void *)(lVar27 + -0x48)) break;
      free(*(void **)(lVar27 + -0x58));
      lVar27 = lVar26;
      if (lVar30 == lVar26) goto LAB_00614408;
    }
  }
LAB_00614408:
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x378) = 0;
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar18 = (undefined8 *)puVar11[1];
    if (puVar18 == (undefined8 *)puVar11[2]) {
LAB_006142ec:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x6142f8);
      (*pcVar4)();
    }
    if ((undefined *)*puVar18 != &DAT_013eac10) {
      do {
        puVar18 = puVar18 + 2;
        if ((undefined8 *)puVar11[2] == puVar18) goto LAB_006142ec;
      } while ((undefined *)*puVar18 != &DAT_013eac10);
    }
    plVar12 = (long *)puVar18[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013eac10);
  }
  iVar31 = -1;
  lVar26 = param_1 + 0x98;
  lVar30 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013eac10);
  FUN_00a4d360();
  FUN_00613df4(param_1,*(undefined8 *)(*(long *)(lVar30 + 0x4a0) + 0x30));
  while( true ) {
    lVar30 = *(long *)(param_1 + 0xa0);
    lVar27 = lVar30 + (ulong)*(uint *)(param_1 + 0xa8) * 8;
    while( true ) {
      if (lVar30 == lVar27) goto LAB_00614804;
      cVar5 = FUN_0060c094(lVar30);
      if (cVar5 != '\0') break;
      lVar30 = lVar30 + 8;
    }
    if (lVar27 == lVar30) break;
    uVar15 = FUN_0060c7b0(lVar26);
    iVar8 = (int)uVar15;
    if (iVar8 == -1) break;
    uVar17 = *(uint *)(param_1 + 0x368);
    piVar29 = *(int **)(param_1 + 0x358);
    iVar9 = *(int *)(*(long *)(param_1 + 0xa0) +
                    (-(uVar15 >> 0x1f & 1) & 0xfffffff800000000 | (uVar15 & 0xffffffff) << 3));
    if (uVar17 == 0) {
LAB_006149ec:
      uVar10 = uVar17 * 2 - 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
      if (uVar10 < 0x40) {
        uVar10 = 0x40;
      }
      *(uint *)(param_1 + 0x368) = uVar10;
      puVar16 = operator_new((ulong)uVar10 << 3);
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 **)(param_1 + 0x358) = puVar16;
      *(undefined4 *)(param_1 + 0x364) = 0;
      uVar10 = *(uint *)(param_1 + 0x368);
      if (piVar29 == (int *)0x0) {
        puVar14 = puVar16 + (ulong)uVar10 * 2;
        if (puVar16 != puVar14) {
          do {
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = 0xffffffff;
            }
            puVar16 = puVar16 + 2;
          } while (puVar14 != puVar16);
          goto LAB_00614ae0;
        }
        iVar21 = 1;
      }
      else {
        puVar14 = puVar16 + (ulong)uVar10 * 2;
        for (; piVar23 = piVar29, puVar16 != puVar14; puVar16 = puVar16 + 2) {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 0xffffffff;
          }
        }
        for (; piVar23 != piVar29 + (ulong)uVar17 * 2; piVar23 = piVar23 + 2) {
          iVar21 = *piVar23;
          if (1 < iVar21 + 2U) {
            lVar30 = *(long *)(param_1 + 0x358);
            if (*(int *)(param_1 + 0x368) == 0) goto LAB_006149e0;
            uVar10 = *(int *)(param_1 + 0x368) - 1;
            uVar15 = (ulong)(iVar21 * 0x25 & uVar10);
            piVar20 = (int *)(lVar30 + uVar15 * 8);
            iVar22 = *(int *)(lVar30 + uVar15 * 8);
            if ((iVar21 != iVar22) && (iVar22 != -1)) {
              iVar24 = 1;
              piVar25 = (int *)0x0;
              do {
                if ((piVar25 == (int *)0x0) && (iVar22 == -2)) {
                  piVar25 = piVar20;
                }
                uVar1 = (int)uVar15 + iVar24;
                iVar24 = iVar24 + 1;
                uVar15 = (ulong)(uVar1 & uVar10);
                piVar20 = (int *)(lVar30 + uVar15 * 8);
                iVar22 = *(int *)(lVar30 + uVar15 * 8);
                if (iVar21 == iVar22) goto LAB_00614a94;
              } while (iVar22 != -1);
              if (piVar25 != (int *)0x0) {
                piVar20 = piVar25;
              }
            }
LAB_00614a94:
            *piVar20 = iVar21;
            piVar20[1] = piVar23[1];
            *(int *)(param_1 + 0x360) = *(int *)(param_1 + 0x360) + 1;
          }
        }
        operator_delete(piVar29);
LAB_00614ae0:
        puVar16 = *(undefined4 **)(param_1 + 0x358);
        uVar10 = *(uint *)(param_1 + 0x368);
        iVar21 = *(int *)(param_1 + 0x360) + 1;
      }
      if (uVar10 == 0) {
LAB_00614b68:
        *(int *)(param_1 + 0x360) = iVar21;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x614b78);
        (*pcVar4)();
      }
      uVar15 = (ulong)(uVar10 - 1 & iVar9 * 0x25);
      piVar20 = puVar16 + uVar15 * 2;
      iVar22 = puVar16[uVar15 * 2];
      if ((iVar9 != iVar22) && (iVar22 != -1)) {
        iVar24 = 1;
        piVar29 = (int *)0x0;
        do {
          if ((piVar29 == (int *)0x0) && (iVar22 == -2)) {
            piVar29 = piVar20;
          }
          uVar17 = (int)uVar15 + iVar24;
          iVar24 = iVar24 + 1;
          uVar15 = (ulong)(uVar17 & uVar10 - 1);
          piVar20 = puVar16 + uVar15 * 2;
          iVar22 = puVar16[uVar15 * 2];
          if (iVar9 == iVar22) goto LAB_006148d0;
        } while (iVar22 != -1);
        if (piVar29 != (int *)0x0) {
          piVar20 = piVar29;
        }
      }
LAB_006148d0:
      *(int *)(param_1 + 0x360) = iVar21;
      if (*piVar20 != -1) {
        *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + -1;
      }
      *piVar20 = iVar9;
      piVar20[1] = 0;
    }
    else {
      uVar10 = uVar17 - 1;
      uVar15 = (ulong)(iVar9 * 0x25 & uVar10);
      piVar23 = piVar29 + uVar15 * 2;
      iVar21 = piVar29[uVar15 * 2];
      piVar20 = piVar23;
      if (iVar9 != iVar21) {
        if (iVar21 != -1) {
          iVar22 = 1;
          piVar23 = (int *)0x0;
          do {
            if ((piVar23 == (int *)0x0) && (iVar21 == -2)) {
              piVar23 = piVar20;
            }
            uVar1 = (int)uVar15 + iVar22;
            iVar22 = iVar22 + 1;
            uVar15 = (ulong)(uVar1 & uVar10);
            piVar20 = piVar29 + uVar15 * 2;
            iVar21 = piVar29[uVar15 * 2];
            if (iVar9 == iVar21) goto LAB_00614718;
          } while (iVar21 != -1);
          if (piVar23 == (int *)0x0) {
            piVar23 = piVar20;
          }
        }
        iVar21 = *(int *)(param_1 + 0x360) + 1;
        if (uVar17 * 3 <= (uint)(iVar21 * 4)) goto LAB_006149ec;
        piVar20 = piVar23;
        if ((uVar17 - *(int *)(param_1 + 0x364)) - iVar21 <= uVar17 >> 3) {
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
          if (uVar10 < 0x40) {
            uVar10 = 0x40;
          }
          *(uint *)(param_1 + 0x368) = uVar10;
          puVar16 = operator_new((ulong)uVar10 << 3);
          *(undefined4 *)(param_1 + 0x360) = 0;
          *(undefined4 **)(param_1 + 0x358) = puVar16;
          *(undefined4 *)(param_1 + 0x364) = 0;
          uVar10 = *(uint *)(param_1 + 0x368);
          if (piVar29 == (int *)0x0) {
            puVar14 = puVar16 + (ulong)uVar10 * 2;
            if (puVar16 == puVar14) {
              iVar21 = 1;
            }
            else {
              do {
                if (puVar16 != (undefined4 *)0x0) {
                  *puVar16 = 0xffffffff;
                }
                puVar16 = puVar16 + 2;
              } while (puVar14 != puVar16);
              puVar16 = *(undefined4 **)(param_1 + 0x358);
              uVar10 = *(uint *)(param_1 + 0x368);
              iVar21 = *(int *)(param_1 + 0x360) + 1;
            }
          }
          else {
            puVar14 = puVar16 + (ulong)uVar10 * 2;
            for (; piVar23 = piVar29, puVar16 != puVar14; puVar16 = puVar16 + 2) {
              if (puVar16 != (undefined4 *)0x0) {
                *puVar16 = 0xffffffff;
              }
            }
            for (; piVar23 != piVar29 + (ulong)uVar17 * 2; piVar23 = piVar23 + 2) {
              iVar21 = *piVar23;
              if (1 < iVar21 + 2U) {
                lVar30 = *(long *)(param_1 + 0x358);
                if (*(int *)(param_1 + 0x368) == 0) {
LAB_006149e0:
                  uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x6149ec);
                  (*pcVar4)();
                }
                uVar10 = *(int *)(param_1 + 0x368) - 1;
                uVar15 = (ulong)(iVar21 * 0x25 & uVar10);
                piVar20 = (int *)(lVar30 + uVar15 * 8);
                iVar22 = *(int *)(lVar30 + uVar15 * 8);
                if ((iVar21 != iVar22) && (iVar22 != -1)) {
                  iVar24 = 1;
                  piVar25 = (int *)0x0;
                  do {
                    if ((piVar25 == (int *)0x0) && (iVar22 == -2)) {
                      piVar25 = piVar20;
                    }
                    uVar1 = (int)uVar15 + iVar24;
                    iVar24 = iVar24 + 1;
                    uVar15 = (ulong)(uVar1 & uVar10);
                    piVar20 = (int *)(lVar30 + uVar15 * 8);
                    iVar22 = *(int *)(lVar30 + uVar15 * 8);
                    if (iVar21 == iVar22) goto LAB_006149a0;
                  } while (iVar22 != -1);
                  if (piVar25 != (int *)0x0) {
                    piVar20 = piVar25;
                  }
                }
LAB_006149a0:
                *piVar20 = iVar21;
                piVar20[1] = piVar23[1];
                *(int *)(param_1 + 0x360) = *(int *)(param_1 + 0x360) + 1;
              }
            }
            operator_delete(piVar29);
            puVar16 = *(undefined4 **)(param_1 + 0x358);
            uVar10 = *(uint *)(param_1 + 0x368);
            iVar21 = *(int *)(param_1 + 0x360) + 1;
          }
          if (uVar10 == 0) goto LAB_00614b68;
          uVar15 = (ulong)(uVar10 - 1 & iVar9 * 0x25);
          piVar29 = puVar16 + uVar15 * 2;
          iVar22 = puVar16[uVar15 * 2];
          piVar20 = piVar29;
          if ((iVar9 != iVar22) && (iVar22 != -1)) {
            iVar24 = 1;
            piVar23 = (int *)0x0;
            do {
              if ((piVar23 == (int *)0x0) && (iVar22 == -2)) {
                piVar23 = piVar29;
              }
              uVar17 = (int)uVar15 + iVar24;
              iVar24 = iVar24 + 1;
              uVar15 = (ulong)(uVar17 & uVar10 - 1);
              piVar29 = puVar16 + uVar15 * 2;
              iVar22 = puVar16[uVar15 * 2];
              piVar20 = piVar29;
              if (iVar9 == iVar22) goto LAB_006148d0;
            } while (iVar22 != -1);
            piVar20 = piVar23;
            if (piVar23 == (int *)0x0) {
              piVar20 = piVar29;
            }
          }
        }
        goto LAB_006148d0;
      }
    }
LAB_00614718:
    piVar20[1] = iVar31;
    FUN_0060c4a4(&local_30,lVar26);
    pcVar4 = local_20;
    lVar27 = local_28;
    lVar30 = local_30;
    FUN_0060c4a4(&local_30,lVar26);
    lVar3 = local_18;
joined_r0x00614748:
    if (lVar3 != lVar30) {
      if ((*(int *)(lVar30 + 4) == iVar8) || (*(int *)(lVar30 + 8) == iVar8)) {
        FUN_0060c4a4(&local_30,lVar26);
        if (local_18 == lVar30) {
          iVar9 = *(int *)(param_1 + 0x9c);
          lVar19 = *(long *)(param_1 + 0x130);
        }
        else {
          lVar19 = *(long *)(param_1 + 0x130);
          iVar9 = (int)((ulong)(lVar30 - lVar19) >> 4);
        }
        lVar19 = lVar19 + (long)iVar9 * 0x10;
        lVar2 = *(long *)(param_1 + 0xa0) + (long)*(int *)(lVar19 + 4) * 8;
        *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + -1;
        lVar2 = *(long *)(param_1 + 0xa0) + (long)*(int *)(lVar19 + 8) * 8;
        *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + -1;
        *(undefined1 *)(lVar19 + 0xc) = 0;
      }
      do {
        lVar30 = lVar30 + 0x10;
        if (lVar27 == lVar30) break;
        cVar5 = (*pcVar4)(lVar30);
      } while (cVar5 == '\0');
      goto joined_r0x00614748;
    }
    iVar31 = iVar31 + -1;
  }
LAB_00614804:
  bVar28 = 0;
  uVar6 = FUN_01010d5c(*(long *)(param_2[3] + 0x20) + 0x2a8);
  for (plVar12 = (long *)param_2[0x29]; plVar12 != param_2 + 0x28; plVar12 = (long *)plVar12[1]) {
    bVar7 = FUN_00610e90(param_1,plVar12,uVar6);
    bVar28 = bVar28 | bVar7;
  }
  bVar7 = FUN_00610880(param_1,*(undefined8 *)(*param_2 + 0x28));
  return bVar7 | bVar28;
}

