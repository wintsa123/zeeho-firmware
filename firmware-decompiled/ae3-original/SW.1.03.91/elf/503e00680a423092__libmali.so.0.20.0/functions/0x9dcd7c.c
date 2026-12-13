// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_009dcd7c
// address: 0x9dcd7c
// body: available
// range: 0x9dcd7c-0x9dd443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009dcd7c(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong *puVar21;
  void *pvVar22;
  void *pvVar23;
  ulong *local_8;
  
  uVar3 = *(uint *)(param_1 + 0x88);
  lVar15 = *(long *)(param_1 + 0x78);
  uVar8 = (uint)param_2;
  if (uVar3 != 0) {
    uVar12 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9));
    lVar5 = uVar12 * 0x10;
    if (param_2 == *(ulong *)(lVar15 + lVar5)) {
LAB_009dcdc4:
      if (lVar15 + lVar5 != lVar15 + (ulong)uVar3 * 0x10) {
        return *(ulong *)(lVar15 + lVar5 + 8);
      }
    }
    else if (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8) {
      iVar16 = 1;
      do {
        uVar7 = (int)uVar12 + iVar16;
        iVar16 = iVar16 + 1;
        uVar12 = (ulong)(uVar7 & uVar3 - 1);
        lVar5 = uVar12 * 0x10;
        if (param_2 == *(ulong *)(lVar15 + lVar5)) goto LAB_009dcdc4;
      } while (*(ulong *)(lVar15 + lVar5) != 0xfffffffffffffff8);
    }
  }
  plVar9 = (long *)FUN_00ec56c4(param_2);
  uVar12 = FUN_009dc78c(param_1,*plVar9,*(undefined8 *)(*plVar9 + -0x18));
  puVar10 = operator_new(0x48);
  *puVar10 = param_2;
  puVar10[1] = uVar12;
  puVar10[3] = 0;
  puVar10[4] = 0;
  puVar10[2] = 0xffffffffffffffff;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  puVar10[8] = 0;
  puVar13 = *(undefined8 **)(param_1 + 0x68);
  local_8 = puVar10;
  if (puVar13 == *(undefined8 **)(param_1 + 0x70)) {
    FUN_009dcbe4(param_1 + 0x60,&local_8);
  }
  else {
    if (puVar13 == (undefined8 *)0x0) {
      lVar15 = 0;
    }
    else {
      local_8 = (ulong *)0x0;
      *puVar13 = puVar10;
      lVar15 = *(long *)(param_1 + 0x68);
    }
    *(long *)(param_1 + 0x68) = lVar15 + 8;
  }
  puVar10 = local_8;
  if (local_8 != (ulong *)0x0) {
    pvVar22 = (void *)local_8[6];
    pvVar23 = (void *)local_8[7];
    if (pvVar22 != pvVar23) {
      do {
        if (*(long *)((long)pvVar22 + 8) != 0) {
          FUN_00ef1b74((long)pvVar22 + 8);
        }
        pvVar22 = (void *)((long)pvVar22 + 0x10);
      } while (pvVar23 != pvVar22);
      pvVar23 = (void *)puVar10[6];
    }
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
    if ((void *)puVar10[3] != (void *)0x0) {
      operator_delete((void *)puVar10[3]);
    }
    operator_delete(puVar10);
  }
  uVar3 = *(uint *)(param_1 + 0x88);
  puVar10 = *(ulong **)(param_1 + 0x78);
  uVar12 = *(ulong *)(*(long *)(param_1 + 0x68) + -8);
  if (uVar3 == 0) {
LAB_009dcfc8:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x88) = uVar7;
    puVar13 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x78) = puVar13;
    *(undefined4 *)(param_1 + 0x84) = 0;
    uVar7 = *(uint *)(param_1 + 0x88);
    if (puVar10 == (ulong *)0x0) {
      puVar2 = puVar13 + (ulong)uVar7 * 2;
      if (puVar13 != puVar2) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
          puVar13 = puVar13 + 2;
        } while (puVar2 != puVar13);
        goto LAB_009dd1bc;
      }
    }
    else {
      puVar2 = puVar13 + (ulong)uVar7 * 2;
      for (; puVar18 = puVar10, puVar13 != puVar2; puVar13 = puVar13 + 2) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0xfffffffffffffff8;
        }
      }
      for (; puVar18 != puVar10 + (ulong)uVar3 * 2; puVar18 = puVar18 + 2) {
        uVar14 = *puVar18;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          lVar15 = *(long *)(param_1 + 0x78);
          if (*(int *)(param_1 + 0x88) == 0) goto LAB_009dd0b8;
          uVar7 = *(int *)(param_1 + 0x88) - 1;
          uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
          puVar11 = (ulong *)(lVar15 + uVar17 * 0x10);
          uVar19 = *(ulong *)(lVar15 + uVar17 * 0x10);
          if ((uVar14 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar20 = puVar11;
              }
              uVar4 = (int)uVar17 + iVar16;
              iVar16 = iVar16 + 1;
              uVar17 = (ulong)(uVar4 & uVar7);
              puVar11 = (ulong *)(lVar15 + uVar17 * 0x10);
              uVar19 = *(ulong *)(lVar15 + uVar17 * 0x10);
              if (uVar14 == uVar19) goto LAB_009dd074;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar20 != (ulong *)0x0) {
              puVar11 = puVar20;
            }
          }
LAB_009dd074:
          *puVar11 = uVar14;
          puVar11[1] = puVar18[1];
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
      }
      operator_delete(puVar10);
LAB_009dd1bc:
      uVar7 = *(uint *)(param_1 + 0x88);
    }
    lVar15 = *(long *)(param_1 + 0x78);
    if (uVar7 == 0) {
LAB_009dd1f8:
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x9dd210);
      (*pcVar6)();
    }
    uVar14 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar10 = (ulong *)(lVar15 + uVar14 * 0x10);
    uVar17 = *(ulong *)(lVar15 + uVar14 * 0x10);
    if ((param_2 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
      iVar16 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar18 = puVar10;
        }
        uVar3 = (int)uVar14 + iVar16;
        iVar16 = iVar16 + 1;
        uVar14 = (ulong)(uVar3 & uVar7 - 1);
        puVar10 = (ulong *)(lVar15 + uVar14 * 0x10);
        uVar17 = *(ulong *)(lVar15 + uVar14 * 0x10);
        if (param_2 == uVar17) goto LAB_009dd1ec;
      } while (uVar17 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        iVar16 = *(int *)(param_1 + 0x80) + 1;
        goto LAB_009dcfa0;
      }
    }
LAB_009dd1ec:
    puVar18 = puVar10;
    iVar16 = *(int *)(param_1 + 0x80) + 1;
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar17 = (ulong)(uVar4 & uVar7);
    puVar18 = puVar10 + uVar17 * 2;
    uVar14 = puVar10[uVar17 * 2];
    puVar11 = puVar18;
    if (param_2 == uVar14) goto LAB_009dcf30;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar16 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar18 = puVar11;
        }
        uVar1 = (int)uVar17 + iVar16;
        iVar16 = iVar16 + 1;
        uVar17 = (ulong)(uVar1 & uVar4);
        puVar11 = puVar10 + uVar17 * 2;
        uVar14 = puVar10[uVar17 * 2];
        if (param_2 == uVar14) goto LAB_009dcf30;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar18 == (ulong *)0x0) {
        puVar18 = puVar11;
      }
    }
    iVar16 = *(int *)(param_1 + 0x80) + 1;
    if (uVar3 * 3 <= (uint)(iVar16 * 4)) goto LAB_009dcfc8;
    if ((uVar3 - *(int *)(param_1 + 0x84)) - iVar16 <= uVar3 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0x88) = uVar8;
      puVar13 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined8 **)(param_1 + 0x78) = puVar13;
      *(undefined4 *)(param_1 + 0x84) = 0;
      uVar8 = *(uint *)(param_1 + 0x88);
      if (puVar10 == (ulong *)0x0) {
        puVar2 = puVar13 + (ulong)uVar8 * 2;
        if (puVar13 != puVar2) {
          do {
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
            puVar13 = puVar13 + 2;
          } while (puVar2 != puVar13);
          goto LAB_009dd218;
        }
      }
      else {
        puVar2 = puVar13 + (ulong)uVar8 * 2;
        for (; puVar18 = puVar10, puVar13 != puVar2; puVar13 = puVar13 + 2) {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0xfffffffffffffff8;
          }
        }
        for (; puVar18 != puVar10 + (ulong)uVar3 * 2; puVar18 = puVar18 + 2) {
          uVar14 = *puVar18;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            lVar15 = *(long *)(param_1 + 0x78);
            if (*(int *)(param_1 + 0x88) == 0) {
LAB_009dd0b8:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x9dd0c4);
              uRam0000000000000000 = uVar14;
              (*pcVar6)();
            }
            uVar8 = *(int *)(param_1 + 0x88) - 1;
            uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
            puVar11 = (ulong *)(lVar15 + uVar17 * 0x10);
            uVar19 = *(ulong *)(lVar15 + uVar17 * 0x10);
            puVar20 = puVar11;
            if ((uVar14 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar21 = puVar11;
                }
                uVar4 = (int)uVar17 + iVar16;
                iVar16 = iVar16 + 1;
                uVar17 = (ulong)(uVar4 & uVar8);
                puVar11 = (ulong *)(lVar15 + uVar17 * 0x10);
                uVar19 = *(ulong *)(lVar15 + uVar17 * 0x10);
                puVar20 = puVar11;
                if (uVar14 == uVar19) goto LAB_009dd16c;
              } while (uVar19 != 0xfffffffffffffff8);
              puVar20 = puVar21;
              if (puVar21 == (ulong *)0x0) {
                puVar20 = puVar11;
              }
            }
LAB_009dd16c:
            *puVar20 = uVar14;
            puVar20[1] = puVar18[1];
            *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
          }
        }
        operator_delete(puVar10);
LAB_009dd218:
        uVar8 = *(uint *)(param_1 + 0x88);
      }
      lVar15 = *(long *)(param_1 + 0x78);
      if (uVar8 == 0) goto LAB_009dd1f8;
      uVar17 = (ulong)(uVar8 - 1 & uVar7);
      puVar10 = (ulong *)(lVar15 + uVar17 * 0x10);
      uVar14 = *(ulong *)(lVar15 + uVar17 * 0x10);
      if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar18 = puVar10;
          }
          uVar3 = (int)uVar17 + iVar16;
          iVar16 = iVar16 + 1;
          uVar17 = (ulong)(uVar3 & uVar8 - 1);
          puVar10 = (ulong *)(lVar15 + uVar17 * 0x10);
          uVar14 = *(ulong *)(lVar15 + uVar17 * 0x10);
          if (param_2 == uVar14) goto LAB_009dd1ec;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          iVar16 = *(int *)(param_1 + 0x80) + 1;
          goto LAB_009dcfa0;
        }
      }
      goto LAB_009dd1ec;
    }
  }
LAB_009dcfa0:
  *(int *)(param_1 + 0x80) = iVar16;
  if (*puVar18 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  }
  *puVar18 = param_2;
  puVar18[1] = 0;
  puVar11 = puVar18;
LAB_009dcf30:
  puVar11[1] = uVar12;
  return uVar12;
}

