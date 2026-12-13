// 功能：功能未能确认；可见将 0 写入 plVar16 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00a744c4
// address: 0xa744c4
// body: available
// range: 0xa744c4-0xa74d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00a744c4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 (*pauVar3) [12];
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulong local_18;
  ulong local_10;
  long *local_8;
  
  plVar16 = *(long **)(param_1 + 0x6b8);
  uVar7 = (uint)param_2;
  local_18 = param_2;
  if (plVar16 == (long *)0x0) {
    plVar16 = operator_new(0x50);
    *(undefined4 *)(plVar16 + 3) = 0;
    *plVar16 = param_1 + 0x30;
    plVar16[1] = 0;
    *(undefined4 *)(plVar16 + 2) = 0;
    *(undefined4 *)((long)plVar16 + 0x14) = 0;
    plVar16[4] = 0;
    plVar16[5] = 0;
    plVar16[6] = 0;
    *(undefined4 *)(plVar16 + 9) = 0;
    plVar16[7] = 0;
    *(undefined4 *)(plVar16 + 8) = 0;
    *(undefined4 *)((long)plVar16 + 0x44) = 0;
    *(long **)(param_1 + 0x6b8) = plVar16;
    uVar21 = (ulong)*(uint *)(plVar16 + 3);
    puVar23 = (ulong *)plVar16[1];
    if (*(uint *)(plVar16 + 3) != 0) goto LAB_00a744f4;
LAB_00a7477c:
    uVar6 = (int)uVar21 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(plVar16 + 3) = uVar6;
    puVar18 = operator_new((ulong)uVar6 << 5);
    plVar16[1] = (long)puVar18;
    if (puVar23 == (ulong *)0x0) {
      uVar6 = *(uint *)(plVar16 + 3);
      *(undefined4 *)(plVar16 + 2) = 0;
      *(undefined4 *)((long)plVar16 + 0x14) = 0;
      puVar2 = puVar18 + (ulong)uVar6 * 4;
      if (puVar18 != puVar2) {
        do {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
          puVar18 = puVar18 + 4;
        } while (puVar2 != puVar18);
        goto LAB_00a74aa0;
      }
      iVar15 = 1;
    }
    else {
      *(undefined4 *)(plVar16 + 2) = 0;
      *(undefined4 *)((long)plVar16 + 0x14) = 0;
      puVar2 = puVar18 + (ulong)*(uint *)(plVar16 + 3) * 4;
      for (; puVar22 = puVar23, puVar18 != puVar2; puVar18 = puVar18 + 4) {
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = 0xfffffffffffffff8;
        }
      }
      for (; puVar22 != puVar23 + uVar21 * 4; puVar22 = puVar22 + 4) {
        uVar8 = *puVar22;
        if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
          lVar19 = plVar16[1];
          if ((int)plVar16[3] == 0) goto LAB_00a748b0;
          uVar6 = (int)plVar16[3] - 1;
          uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar6);
          puVar12 = (ulong *)(lVar19 + uVar10 * 0x20);
          uVar11 = *(ulong *)(lVar19 + uVar10 * 0x20);
          if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar14 = (ulong *)0x0;
            do {
              if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar14 = puVar12;
              }
              uVar4 = (int)uVar10 + iVar15;
              iVar15 = iVar15 + 1;
              uVar10 = (ulong)(uVar4 & uVar6);
              puVar12 = (ulong *)(lVar19 + uVar10 * 0x20);
              uVar11 = *(ulong *)(lVar19 + uVar10 * 0x20);
              if (uVar8 == uVar11) goto LAB_00a74828;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar14 != (ulong *)0x0) {
              puVar12 = puVar14;
            }
          }
LAB_00a74828:
          *puVar12 = uVar8;
          puVar12[1] = puVar22[1];
          puVar22[1] = 0;
          puVar12[2] = puVar22[2];
          *(int *)(puVar12 + 3) = (int)puVar22[3];
          *(int *)(plVar16 + 2) = (int)plVar16[2] + 1;
          if ((((uint)puVar22[1] >> 2 & 1) != 0) &&
             (puVar18 = (undefined8 *)(puVar22[1] & 0xfffffffffffffff8),
             puVar18 != (undefined8 *)0x0)) {
            if ((undefined8 *)*puVar18 != puVar18 + 2) {
              free((undefined8 *)*puVar18);
            }
            operator_delete(puVar18);
          }
        }
      }
      operator_delete(puVar23);
LAB_00a74aa0:
      puVar18 = (undefined8 *)plVar16[1];
      uVar6 = *(uint *)(plVar16 + 3);
      iVar15 = (int)plVar16[2] + 1;
    }
    if (uVar6 == 0) {
LAB_00a74b28:
      *(int *)(plVar16 + 2) = iVar15;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xa74b38);
      (*pcVar5)();
    }
    uVar21 = (ulong)(uVar6 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
    puVar23 = puVar18 + uVar21 * 4;
    uVar8 = puVar18[uVar21 * 4];
    puVar22 = puVar23;
    if ((param_2 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar13 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar12 = puVar23;
        }
        uVar7 = (int)uVar21 + iVar13;
        iVar13 = iVar13 + 1;
        uVar21 = (ulong)(uVar7 & uVar6 - 1);
        puVar23 = puVar18 + uVar21 * 4;
        uVar8 = puVar18[uVar21 * 4];
        puVar22 = puVar23;
        if (param_2 == uVar8) goto LAB_00a74904;
      } while (uVar8 != 0xfffffffffffffff8);
      puVar22 = puVar12;
      if (puVar12 == (ulong *)0x0) {
        puVar22 = puVar23;
      }
    }
  }
  else {
    uVar21 = (ulong)*(uint *)(plVar16 + 3);
    puVar23 = (ulong *)plVar16[1];
    if (*(uint *)(plVar16 + 3) == 0) goto LAB_00a7477c;
LAB_00a744f4:
    uVar20 = (uint)uVar21;
    uVar4 = uVar20 - 1;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar10 = (ulong)(uVar4 & uVar6);
    puVar22 = puVar23 + uVar10 * 4;
    uVar8 = puVar23[uVar10 * 4];
    if (param_2 == uVar8) {
LAB_00a74518:
      puVar23 = puVar22 + 1;
      pauVar3 = (undefined1 (*) [12])(puVar22[1] & 0xfffffffffffffff8);
      if (pauVar3 != (undefined1 (*) [12])0x0) {
        if (((uint)puVar22[1] >> 2 & 1) == 0) {
          auVar27._8_8_ = 1;
          auVar27._0_8_ = puVar22 + 1;
          return auVar27;
        }
        puVar23 = puVar22 + 1;
        if (*(int *)(*pauVar3 + 8) != 0) {
          auVar26._12_4_ = 0;
          auVar26._0_12_ = *pauVar3;
          return auVar26;
        }
      }
      goto LAB_00a74538;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar15 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar12 = puVar22;
        }
        uVar1 = (int)uVar10 + iVar15;
        iVar15 = iVar15 + 1;
        uVar10 = (ulong)(uVar1 & uVar4);
        puVar22 = puVar23 + uVar10 * 4;
        uVar8 = puVar23[uVar10 * 4];
        if (param_2 == uVar8) goto LAB_00a74518;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar12 != (ulong *)0x0) {
        puVar22 = puVar12;
      }
    }
    iVar15 = (int)plVar16[2] + 1;
    if (uVar20 * 3 <= (uint)(iVar15 * 4)) goto LAB_00a7477c;
    if ((uVar20 - *(int *)((long)plVar16 + 0x14)) - iVar15 <= uVar20 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar7 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(plVar16 + 3) = uVar7;
      puVar18 = operator_new((ulong)uVar7 << 5);
      *(undefined4 *)(plVar16 + 2) = 0;
      plVar16[1] = (long)puVar18;
      *(undefined4 *)((long)plVar16 + 0x14) = 0;
      uVar7 = *(uint *)(plVar16 + 3);
      if (puVar23 == (ulong *)0x0) {
        puVar2 = puVar18 + (ulong)uVar7 * 4;
        if (puVar18 != puVar2) {
          do {
            if (puVar18 != (undefined8 *)0x0) {
              *puVar18 = 0xfffffffffffffff8;
            }
            puVar18 = puVar18 + 4;
          } while (puVar2 != puVar18);
          goto LAB_00a74b40;
        }
        iVar15 = 1;
      }
      else {
        puVar2 = puVar18 + (ulong)uVar7 * 4;
        for (; puVar22 = puVar23, puVar18 != puVar2; puVar18 = puVar18 + 4) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
        for (; puVar22 != puVar23 + uVar21 * 4; puVar22 = puVar22 + 4) {
          uVar8 = *puVar22;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            lVar19 = plVar16[1];
            if ((int)plVar16[3] == 0) {
LAB_00a748b0:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xa748bc);
              uRam0000000000000000 = uVar8;
              (*pcVar5)();
            }
            uVar7 = (int)plVar16[3] - 1;
            uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar7);
            puVar12 = (ulong *)(lVar19 + uVar10 * 0x20);
            uVar11 = *(ulong *)(lVar19 + uVar10 * 0x20);
            if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar15 = 1;
              puVar14 = (ulong *)0x0;
              do {
                if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar14 = puVar12;
                }
                uVar4 = (int)uVar10 + iVar15;
                iVar15 = iVar15 + 1;
                uVar10 = (ulong)(uVar4 & uVar7);
                puVar12 = (ulong *)(lVar19 + uVar10 * 0x20);
                uVar11 = *(ulong *)(lVar19 + uVar10 * 0x20);
                if (uVar8 == uVar11) goto LAB_00a74a0c;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar14 != (ulong *)0x0) {
                puVar12 = puVar14;
              }
            }
LAB_00a74a0c:
            *puVar12 = uVar8;
            puVar12[1] = puVar22[1];
            puVar22[1] = 0;
            puVar12[2] = puVar22[2];
            *(int *)(puVar12 + 3) = (int)puVar22[3];
            *(int *)(plVar16 + 2) = (int)plVar16[2] + 1;
            if ((((uint)puVar22[1] >> 2 & 1) != 0) &&
               (puVar18 = (undefined8 *)(puVar22[1] & 0xfffffffffffffff8),
               puVar18 != (undefined8 *)0x0)) {
              if ((undefined8 *)*puVar18 != puVar18 + 2) {
                free((undefined8 *)*puVar18);
              }
              operator_delete(puVar18);
            }
          }
        }
        operator_delete(puVar23);
LAB_00a74b40:
        puVar18 = (undefined8 *)plVar16[1];
        uVar7 = *(uint *)(plVar16 + 3);
        iVar15 = (int)plVar16[2] + 1;
      }
      if (uVar7 == 0) goto LAB_00a74b28;
      uVar8 = (ulong)(uVar7 - 1 & uVar6);
      puVar22 = puVar18 + uVar8 * 4;
      uVar21 = puVar18[uVar8 * 4];
      if ((param_2 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar23 = puVar22;
          }
          uVar6 = (int)uVar8 + iVar13;
          iVar13 = iVar13 + 1;
          uVar8 = (ulong)(uVar6 & uVar7 - 1);
          puVar22 = puVar18 + uVar8 * 4;
          uVar21 = puVar18[uVar8 * 4];
          if (param_2 == uVar21) goto LAB_00a74904;
        } while (uVar21 != 0xfffffffffffffff8);
        if (puVar23 != (ulong *)0x0) {
          puVar22 = puVar23;
        }
      }
    }
  }
LAB_00a74904:
  *(int *)(plVar16 + 2) = iVar15;
  if (*puVar22 != 0xfffffffffffffff8) {
    *(int *)((long)plVar16 + 0x14) = *(int *)((long)plVar16 + 0x14) + -1;
  }
  puVar23 = puVar22 + 1;
  *puVar22 = param_2;
  puVar22[1] = 0;
  puVar22[2] = 0;
  *(undefined4 *)(puVar22 + 3) = 0;
LAB_00a74538:
  puVar18 = (undefined8 *)plVar16[5];
  if (puVar18 == (undefined8 *)plVar16[6]) {
    FUN_00a742c0(plVar16 + 4,&local_18);
    lVar19 = plVar16[5];
  }
  else {
    lVar19 = 0;
    if (puVar18 != (undefined8 *)0x0) {
      puVar18[1] = 2;
      puVar18[2] = 0;
      puVar18[3] = local_18;
      if ((local_18 != 0 && local_18 != 0xfffffffffffffff8) && (local_18 != 0xfffffffffffffff0)) {
        FUN_00f0ea28();
      }
      puVar18[4] = 0;
      *puVar18 = &PTR_LAB_013a72c0;
      lVar19 = plVar16[5];
    }
    lVar19 = lVar19 + 0x28;
    plVar16[5] = lVar19;
  }
  *(long **)(lVar19 + -8) = plVar16;
  *(int *)(puVar23 + 2) = (int)(plVar16[5] - plVar16[4] >> 3) * -0x33333333 + -1;
  puVar23[1] = *(ulong *)(local_18 + 0x38);
  local_10 = FUN_00f71410(*plVar16,1);
  plVar16 = (long *)(puVar22[1] & 0xfffffffffffffff8);
  if (plVar16 == (long *)0x0) {
    puVar22[1] = local_10;
  }
  else {
    if (((uint)puVar22[1] >> 2 & 1) == 0) {
      local_8 = plVar16;
      plVar16 = operator_new(0x30);
      *(undefined4 *)(plVar16 + 1) = 0;
      plVar17 = (long *)((ulong)plVar16 & 0xfffffffffffffff8);
      *plVar16 = (long)(plVar16 + 2);
      *(undefined4 *)((long)plVar16 + 0xc) = 4;
      puVar22[1] = (ulong)plVar16 | 4;
      uVar7 = *(uint *)(plVar17 + 1);
      if (*(uint *)((long)plVar17 + 0xc) <= uVar7) {
        FUN_00ffe354(plVar17,plVar17 + 2,0,8);
        uVar7 = *(uint *)(plVar17 + 1);
      }
      *(long **)(*plVar17 + (ulong)uVar7 * 8) = local_8;
      *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
      plVar16 = (long *)(puVar22[1] & 0xfffffffffffffff8);
    }
    uVar7 = *(uint *)(plVar16 + 1);
    if (*(uint *)((long)plVar16 + 0xc) <= uVar7) {
      FUN_00ffe354(plVar16,plVar16 + 2,0,8);
      uVar7 = *(uint *)(plVar16 + 1);
    }
    *(ulong *)(*plVar16 + (ulong)uVar7 * 8) = local_10;
    *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
    local_10 = puVar22[1];
  }
  puVar18 = (undefined8 *)(local_10 & 0xfffffffffffffff8);
  if (puVar18 == (undefined8 *)0x0) {
    uVar9 = 0;
    uVar21 = 0;
  }
  else {
    if (((uint)local_10 >> 2 & 1) == 0) {
      auVar25._8_8_ = 1;
      auVar25._0_8_ = puVar23;
      return auVar25;
    }
    uVar9 = *puVar18;
    uVar21 = (ulong)*(uint *)(puVar18 + 1);
  }
  auVar24._8_8_ = uVar21;
  auVar24._0_8_ = uVar9;
  return auVar24;
}

