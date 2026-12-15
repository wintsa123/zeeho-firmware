// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_00f62944
// address: 0xf62944
// body: available
// range: 0xf62944-0xf62fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf62a3c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf62fb4 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f62944(long *param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  
  if (param_2 == *(long **)(param_2[3] + 0x68)) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13bc960,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_013bc960 = DAT_013bc960 + 1;
      }
    } while (cVar3 != '\0');
    if (DAT_013bc964 == '\0') {
      lVar18 = 0;
      goto LAB_00f62aa4;
    }
LAB_00f62ab0:
    param_2[5] = 0;
    uVar21 = param_2[3];
    uVar19 = (ulong)*(uint *)(param_1 + 0x15);
    puVar22 = (ulong *)param_1[0x13];
    if (*(uint *)(param_1 + 0x15) == 0) goto LAB_00f62ac4;
LAB_00f629cc:
    uVar17 = (uint)uVar19;
    uVar7 = uVar17 - 1;
    uVar6 = (uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9;
    uVar11 = (ulong)(uVar6 & uVar7);
    puVar8 = puVar22 + uVar11 * 2;
    uVar10 = puVar22[uVar11 * 2];
    if (uVar21 == uVar10) goto LAB_00f629f0;
    if (uVar10 != 0xfffffffffffffff8) {
      iVar16 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar12 = puVar8;
        }
        uVar1 = (int)uVar11 + iVar16;
        iVar16 = iVar16 + 1;
        uVar11 = (ulong)(uVar1 & uVar7);
        puVar8 = puVar22 + uVar11 * 2;
        uVar10 = puVar22[uVar11 * 2];
        if (uVar21 == uVar10) goto LAB_00f629f0;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar12 != (ulong *)0x0) {
        puVar8 = puVar12;
      }
    }
    iVar16 = (int)param_1[0x14] + 1;
    if (uVar17 * 3 <= (uint)(iVar16 * 4)) goto LAB_00f62ac4;
    if ((uVar17 - *(int *)((long)param_1 + 0xa4)) - iVar16 <= uVar17 >> 3) {
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x15) = uVar7;
      puVar9 = operator_new((ulong)uVar7 << 4);
      param_1[0x13] = (long)puVar9;
      if (puVar22 == (ulong *)0x0) {
        uVar7 = *(uint *)(param_1 + 0x15);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)((long)param_1 + 0xa4) = 0;
        puVar2 = puVar9 + (ulong)uVar7 * 2;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          } while (puVar2 != puVar9);
          goto LAB_00f62db8;
        }
        iVar16 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)((long)param_1 + 0xa4) = 0;
        puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x15) * 2;
        for (; puVar8 = puVar22, puVar9 != puVar2; puVar9 = puVar9 + 2) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (; puVar8 != puVar22 + uVar19 * 2; puVar8 = puVar8 + 2) {
          uVar10 = *puVar8;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar18 = param_1[0x13];
            if ((int)param_1[0x15] == 0) goto LAB_00f62bb4;
            uVar7 = (int)param_1[0x15] - 1;
            uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
            puVar12 = (ulong *)(lVar18 + uVar11 * 0x10);
            uVar14 = *(ulong *)(lVar18 + uVar11 * 0x10);
            if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar15 = puVar12;
                }
                uVar17 = (int)uVar11 + iVar16;
                iVar16 = iVar16 + 1;
                uVar11 = (ulong)(uVar17 & uVar7);
                puVar12 = (ulong *)(lVar18 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar18 + uVar11 * 0x10);
                if (uVar10 == uVar14) goto LAB_00f62cc8;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                puVar12 = puVar15;
              }
            }
LAB_00f62cc8:
            *puVar12 = uVar10;
            puVar12[1] = puVar8[1];
            *(int *)(param_1 + 0x14) = (int)param_1[0x14] + 1;
          }
        }
        operator_delete(puVar22);
LAB_00f62db8:
        puVar9 = (undefined8 *)param_1[0x13];
        uVar7 = *(uint *)(param_1 + 0x15);
        iVar16 = (int)param_1[0x14] + 1;
      }
      if (uVar7 == 0) goto LAB_00f62da0;
      uVar10 = (ulong)(uVar7 - 1 & uVar6);
      puVar8 = puVar9 + uVar10 * 2;
      uVar19 = puVar9[uVar10 * 2];
      if ((uVar21 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
            puVar22 = puVar8;
          }
          uVar6 = (int)uVar10 + iVar13;
          iVar13 = iVar13 + 1;
          uVar10 = (ulong)(uVar6 & uVar7 - 1);
          puVar8 = puVar9 + uVar10 * 2;
          uVar19 = puVar9[uVar10 * 2];
          if (uVar21 == uVar19) goto LAB_00f62bf8;
        } while (uVar19 != 0xfffffffffffffff8);
        if (puVar22 != (ulong *)0x0) {
          puVar8 = puVar22;
        }
      }
    }
  }
  else {
    lVar18 = *param_2;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13bc960,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_013bc960 = DAT_013bc960 + 1;
      }
    } while (cVar3 != '\0');
    if (DAT_013bc964 == '\0') {
LAB_00f62aa4:
      FUN_01002ae4(&PTR_s_assembler_013bc948);
    }
    if (lVar18 == 0) goto LAB_00f62ab0;
    lVar20 = *(long *)(lVar18 + 0x28);
    lVar18 = FUN_00f6265c(*param_1,param_1,lVar18);
    param_2[5] = lVar18 + lVar20;
    uVar21 = param_2[3];
    uVar19 = (ulong)*(uint *)(param_1 + 0x15);
    puVar22 = (ulong *)param_1[0x13];
    if (*(uint *)(param_1 + 0x15) != 0) goto LAB_00f629cc;
LAB_00f62ac4:
    uVar6 = (int)uVar19 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x15) = uVar6;
    puVar9 = operator_new((ulong)uVar6 << 4);
    param_1[0x13] = (long)puVar9;
    if (puVar22 == (ulong *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x15);
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)((long)param_1 + 0xa4) = 0;
      puVar2 = puVar9 + (ulong)uVar6 * 2;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        } while (puVar2 != puVar9);
        goto LAB_00f62d18;
      }
      iVar16 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)((long)param_1 + 0xa4) = 0;
      puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x15) * 2;
      for (; puVar8 = puVar22, puVar9 != puVar2; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar22 + uVar19 * 2; puVar8 = puVar8 + 2) {
        uVar10 = *puVar8;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar18 = param_1[0x13];
          if ((int)param_1[0x15] == 0) {
LAB_00f62bb4:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf62bc0);
            uRam0000000000000000 = uVar10;
            (*pcVar5)();
          }
          uVar6 = (int)param_1[0x15] - 1;
          uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
          puVar12 = (ulong *)(lVar18 + uVar11 * 0x10);
          uVar14 = *(ulong *)(lVar18 + uVar11 * 0x10);
          if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar7 = (int)uVar11 + iVar16;
              iVar16 = iVar16 + 1;
              uVar11 = (ulong)(uVar7 & uVar6);
              puVar12 = (ulong *)(lVar18 + uVar11 * 0x10);
              uVar14 = *(ulong *)(lVar18 + uVar11 * 0x10);
              if (uVar10 == uVar14) goto LAB_00f62b70;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
LAB_00f62b70:
          *puVar12 = uVar10;
          puVar12[1] = puVar8[1];
          *(int *)(param_1 + 0x14) = (int)param_1[0x14] + 1;
        }
      }
      operator_delete(puVar22);
LAB_00f62d18:
      puVar9 = (undefined8 *)param_1[0x13];
      uVar6 = *(uint *)(param_1 + 0x15);
      iVar16 = (int)param_1[0x14] + 1;
    }
    if (uVar6 == 0) {
LAB_00f62da0:
      *(int *)(param_1 + 0x14) = iVar16;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xf62db0);
      (*pcVar5)();
    }
    uVar19 = (ulong)(uVar6 - 1 & ((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9));
    puVar8 = puVar9 + uVar19 * 2;
    uVar10 = puVar9[uVar19 * 2];
    if ((uVar21 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
      iVar13 = 1;
      puVar22 = (ulong *)0x0;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar22 = puVar8;
        }
        uVar7 = (int)uVar19 + iVar13;
        iVar13 = iVar13 + 1;
        uVar19 = (ulong)(uVar7 & uVar6 - 1);
        puVar8 = puVar9 + uVar19 * 2;
        uVar10 = puVar9[uVar19 * 2];
        if (uVar21 == uVar10) goto LAB_00f62bf8;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar22 != (ulong *)0x0) {
        puVar8 = puVar22;
      }
    }
  }
LAB_00f62bf8:
  *(int *)(param_1 + 0x14) = iVar16;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + -1;
  }
  *puVar8 = uVar21;
  puVar8[1] = 0;
LAB_00f629f0:
  puVar8[1] = (ulong)param_2;
  if ((*(int *)(*param_1 + 0x1d8) != 0) && (*(char *)((long)param_2 + 0x11) != '\0')) {
    uVar19 = FUN_00f6265c(*param_1,param_1,param_2);
    lVar18 = *param_1;
    if (((*(byte *)(lVar18 + 0x1dc) & 1) == 0) && (*(uint *)(lVar18 + 0x1d8) < uVar19)) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Fragment can\'t be larger than a bundle size",1);
    }
    uVar19 = FUN_00f83e28(lVar18,param_2,param_2[5]);
    if (0xff < uVar19) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Padding cannot exceed 255 bytes",1);
    }
    *(char *)((long)param_2 + 0x31) = (char)uVar19;
    param_2[5] = param_2[5] + uVar19;
  }
  return;
}

