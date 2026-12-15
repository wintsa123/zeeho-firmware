// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_0069acdc
// address: 0x69acdc
// body: available
// range: 0x69acdc-0x69b39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0069acdc(long param_1,ulong param_2)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar20 = (ulong)uVar3;
  puVar4 = *(ulong **)(param_1 + 0x90);
  if (uVar3 == 0) {
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    if ((undefined8 *)(param_2 + 0x18) != puVar18) goto LAB_0069ad60;
    iVar21 = 0;
    iVar22 = 0;
  }
  else {
    uVar12 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar11 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = uVar3 - 1;
    uVar7 = (ulong)(uVar3 & (uVar12 ^ uVar11));
    if (param_2 == puVar4[uVar7 * 2]) {
LAB_0069ad28:
      if (puVar4 + uVar7 * 2 != puVar4 + uVar20 * 2) {
        return (puVar4 + uVar7 * 2)[1];
      }
    }
    else if (puVar4[uVar7 * 2] != 0xfffffffffffffff8) {
      iVar21 = 1;
      do {
        uVar19 = (int)uVar7 + iVar21;
        iVar21 = iVar21 + 1;
        uVar7 = (ulong)(uVar19 & uVar3);
        if (param_2 == puVar4[uVar7 * 2]) goto LAB_0069ad28;
      } while (puVar4[uVar7 * 2] != 0xfffffffffffffff8);
    }
    puVar18 = *(undefined8 **)(param_2 + 0x20);
    if ((undefined8 *)(param_2 + 0x18) == puVar18) {
      iVar21 = 0;
      iVar22 = 0;
    }
    else {
LAB_0069ad60:
      iVar22 = 0;
      iVar21 = 0;
      do {
        puVar5 = puVar18;
        if ((*(byte *)((long)puVar18 + 0x12) >> 3 & 1) == 0) {
          puVar5 = (undefined8 *)FUN_00665540(puVar18,*(long *)(param_1 + 0x88) + 0x308);
        }
        bVar1 = *(byte *)((long)puVar5 + 0x12) & 7;
        if (bVar1 == 1) {
          if (*(short *)(puVar5 + 2) == -1) {
            iVar22 = iVar22 + 1;
          }
        }
        else if (bVar1 == 2) {
          iVar21 = iVar21 + 1;
        }
        if (((uint)*puVar18 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar18 + 0x36) >> 3 & 1) != 0) {
            puVar18 = (undefined8 *)puVar18[1];
          }
        }
        puVar18 = (undefined8 *)puVar18[1];
      } while ((undefined8 *)(param_2 + 0x18) != puVar18);
      uVar3 = *(uint *)(param_1 + 0xa0);
      uVar20 = (ulong)uVar3;
      puVar4 = *(ulong **)(param_1 + 0x90);
      if (uVar3 == 0) goto LAB_0069ae24;
      uVar12 = (uint)(param_2 >> 9) & 0x7fffff;
      uVar11 = (uint)(param_2 >> 4) & 0xfffffff;
      uVar3 = uVar3 - 1;
    }
    uVar7 = (ulong)(uVar3 & (uVar12 ^ uVar11));
    puVar6 = puVar4 + uVar7 * 2;
    uVar9 = puVar4[uVar7 * 2];
    if (param_2 == uVar9) {
LAB_0069adec:
      return puVar6[1];
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar14 = puVar6;
        }
        uVar19 = (int)uVar7 + iVar8;
        iVar8 = iVar8 + 1;
        uVar7 = (ulong)(uVar19 & uVar3);
        puVar6 = puVar4 + uVar7 * 2;
        uVar9 = puVar4[uVar7 * 2];
        if (param_2 == uVar9) goto LAB_0069adec;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        puVar6 = puVar14;
      }
    }
    uVar19 = (uint)uVar20;
    iVar8 = *(int *)(param_1 + 0x98) + 1;
    if ((uint)(iVar8 * 4) < uVar19 * 3) {
      if (uVar19 >> 3 < (uVar19 - *(int *)(param_1 + 0x9c)) - iVar8) goto LAB_0069af80;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar3 < 0x40) {
        uVar3 = 0x40;
      }
      *(uint *)(param_1 + 0xa0) = uVar3;
      puVar18 = operator_new((ulong)uVar3 << 4);
      *(undefined8 **)(param_1 + 0x90) = puVar18;
      if (puVar4 == (ulong *)0x0) {
        uVar3 = *(uint *)(param_1 + 0xa0);
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        puVar5 = puVar18 + (ulong)uVar3 * 2;
        if (puVar18 != puVar5) {
          do {
            if (puVar18 != (undefined8 *)0x0) {
              *puVar18 = 0xfffffffffffffff8;
            }
            puVar18 = puVar18 + 2;
          } while (puVar5 != puVar18);
          goto LAB_0069b148;
        }
        iVar8 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        puVar5 = puVar18 + (ulong)*(uint *)(param_1 + 0xa0) * 2;
        for (; puVar6 = puVar4, puVar18 != puVar5; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
        for (; puVar6 != puVar4 + uVar20 * 2; puVar6 = puVar6 + 2) {
          uVar7 = *puVar6;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            lVar16 = *(long *)(param_1 + 0x90);
            if (*(int *)(param_1 + 0xa0) == 0) goto LAB_0069af14;
            uVar3 = *(int *)(param_1 + 0xa0) - 1;
            uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
            puVar14 = (ulong *)(lVar16 + uVar9 * 0x10);
            uVar10 = *(ulong *)(lVar16 + uVar9 * 0x10);
            puVar15 = puVar14;
            if (uVar7 != uVar10) {
              if (uVar10 != 0xfffffffffffffff8) {
                iVar8 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                    puVar17 = puVar14;
                  }
                  uVar19 = (int)uVar9 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar9 = (ulong)(uVar19 & uVar3);
                  puVar14 = (ulong *)(lVar16 + uVar9 * 0x10);
                  uVar10 = *(ulong *)(lVar16 + uVar9 * 0x10);
                  puVar15 = puVar14;
                  if (uVar7 == uVar10) goto LAB_0069b0f8;
                } while (uVar10 != 0xfffffffffffffff8);
                puVar15 = puVar17;
                if (puVar17 != (ulong *)0x0) goto LAB_0069b0f8;
              }
              puVar15 = puVar14;
            }
LAB_0069b0f8:
            *puVar15 = uVar7;
            puVar15[1] = puVar6[1];
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
          }
        }
        operator_delete(puVar4);
LAB_0069b148:
        puVar18 = *(undefined8 **)(param_1 + 0x90);
        uVar3 = *(uint *)(param_1 + 0xa0);
        iVar8 = *(int *)(param_1 + 0x98) + 1;
      }
      if (uVar3 == 0) goto LAB_0069b030;
      uVar7 = (ulong)(uVar3 - 1 & (uVar12 ^ uVar11));
      puVar6 = puVar18 + uVar7 * 2;
      uVar20 = puVar18[uVar7 * 2];
      if ((param_2 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar4 = (ulong *)0x0;
        do {
          if ((puVar4 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
            puVar4 = puVar6;
          }
          uVar11 = (int)uVar7 + iVar13;
          iVar13 = iVar13 + 1;
          uVar7 = (ulong)(uVar11 & uVar3 - 1);
          puVar6 = puVar18 + uVar7 * 2;
          uVar20 = puVar18[uVar7 * 2];
          if (param_2 == uVar20) goto LAB_0069af80;
        } while (uVar20 != 0xfffffffffffffff8);
        if (puVar4 != (ulong *)0x0) {
          puVar6 = puVar4;
        }
      }
      goto LAB_0069af80;
    }
  }
LAB_0069ae24:
  uVar3 = (int)uVar20 * 2 - 1;
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  *(uint *)(param_1 + 0xa0) = uVar3;
  puVar18 = operator_new((ulong)uVar3 << 4);
  *(undefined8 **)(param_1 + 0x90) = puVar18;
  if (puVar4 == (ulong *)0x0) {
    uVar3 = *(uint *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    puVar5 = puVar18 + (ulong)uVar3 * 2;
    if (puVar18 != puVar5) {
      do {
        if (puVar18 != (undefined8 *)0x0) {
          *puVar18 = 0xfffffffffffffff8;
        }
        puVar18 = puVar18 + 2;
      } while (puVar5 != puVar18);
      goto LAB_0069afe4;
    }
    iVar8 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    puVar5 = puVar18 + (ulong)*(uint *)(param_1 + 0xa0) * 2;
    for (; puVar6 = puVar4, puVar18 != puVar5; puVar18 = puVar18 + 2) {
      if (puVar18 != (undefined8 *)0x0) {
        *puVar18 = 0xfffffffffffffff8;
      }
    }
    for (; puVar6 != puVar4 + uVar20 * 2; puVar6 = puVar6 + 2) {
      uVar7 = *puVar6;
      if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        lVar16 = *(long *)(param_1 + 0x90);
        if (*(int *)(param_1 + 0xa0) == 0) {
LAB_0069af14:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x69af20);
          uRam0000000000000000 = uVar7;
          (*pcVar2)();
        }
        uVar3 = *(int *)(param_1 + 0xa0) - 1;
        uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
        puVar14 = (ulong *)(lVar16 + uVar9 * 0x10);
        uVar10 = *(ulong *)(lVar16 + uVar9 * 0x10);
        if ((uVar7 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar15 = puVar14;
            }
            uVar11 = (int)uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = (ulong)(uVar11 & uVar3);
            puVar14 = (ulong *)(lVar16 + uVar9 * 0x10);
            uVar10 = *(ulong *)(lVar16 + uVar9 * 0x10);
            if (uVar7 == uVar10) goto LAB_0069aed0;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar14 = puVar15;
          }
        }
LAB_0069aed0:
        *puVar14 = uVar7;
        puVar14[1] = puVar6[1];
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
      }
    }
    operator_delete(puVar4);
LAB_0069afe4:
    puVar18 = *(undefined8 **)(param_1 + 0x90);
    uVar3 = *(uint *)(param_1 + 0xa0);
    iVar8 = *(int *)(param_1 + 0x98) + 1;
  }
  if (uVar3 == 0) {
LAB_0069b030:
    *(int *)(param_1 + 0x98) = iVar8;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x69b040);
    (*pcVar2)();
  }
  uVar20 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar4 = puVar18 + uVar20 * 2;
  uVar7 = puVar18[uVar20 * 2];
  puVar6 = puVar4;
  if (param_2 != uVar7) {
    if (uVar7 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar14 = puVar4;
        }
        uVar11 = (int)uVar20 + iVar13;
        iVar13 = iVar13 + 1;
        uVar20 = (ulong)(uVar11 & uVar3 - 1);
        puVar4 = puVar18 + uVar20 * 2;
        uVar7 = puVar18[uVar20 * 2];
        puVar6 = puVar4;
        if (param_2 == uVar7) goto LAB_0069af80;
      } while (uVar7 != 0xfffffffffffffff8);
      puVar6 = puVar14;
      if (puVar14 != (ulong *)0x0) goto LAB_0069af80;
    }
    puVar6 = puVar4;
  }
LAB_0069af80:
  *(int *)(param_1 + 0x98) = iVar8;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
  }
  *(int *)(puVar6 + 1) = iVar22;
  *(int *)((long)puVar6 + 0xc) = iVar21;
  *puVar6 = param_2;
  return puVar6[1];
}

