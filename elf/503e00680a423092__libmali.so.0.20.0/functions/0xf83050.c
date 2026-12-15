// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_00f83050
// address: 0xf83050
// body: available
// range: 0xf83050-0xf8364f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f83050(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  ulong *puVar20;
  
  uVar6 = *(uint *)(param_1 + 0xa8);
  uVar16 = (ulong)uVar6;
  uVar19 = *(ulong *)(param_2 + 0x18);
  puVar20 = *(ulong **)(param_1 + 0x98);
  uVar18 = (uint)uVar19;
  if (uVar6 == 0) {
LAB_00f831cc:
    uVar6 = uVar6 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0xa8) = uVar6;
    puVar8 = operator_new((ulong)uVar6 << 4);
    *(undefined8 **)(param_1 + 0x98) = puVar8;
    if (puVar20 == (ulong *)0x0) {
      uVar6 = *(uint *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar2 = puVar8 + (ulong)uVar6 * 2;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        goto LAB_00f833c0;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
      for (; puVar7 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar7 != puVar20 + uVar16 * 2; puVar7 = puVar7 + 2) {
        uVar10 = *puVar7;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar17 = *(long *)(param_1 + 0x98);
          if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00f832bc;
          uVar6 = *(int *)(param_1 + 0xa8) - 1;
          uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
          puVar12 = (ulong *)(lVar17 + uVar11 * 0x10);
          uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
          if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar3 = (int)uVar11 + iVar9;
              iVar9 = iVar9 + 1;
              uVar11 = (ulong)(uVar3 & uVar6);
              puVar12 = (ulong *)(lVar17 + uVar11 * 0x10);
              uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
              if (uVar10 == uVar14) goto LAB_00f83278;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
LAB_00f83278:
          *puVar12 = uVar10;
          puVar12[1] = puVar7[1];
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        }
      }
      operator_delete(puVar20);
LAB_00f833c0:
      puVar8 = *(undefined8 **)(param_1 + 0x98);
      uVar6 = *(uint *)(param_1 + 0xa8);
      iVar9 = *(int *)(param_1 + 0xa0) + 1;
    }
    if (uVar6 == 0) {
LAB_00f83448:
      *(int *)(param_1 + 0xa0) = iVar9;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xf83458);
      (*pcVar5)();
    }
    uVar16 = (ulong)(uVar6 - 1 & (uVar18 >> 4 ^ uVar18 >> 9));
    puVar7 = puVar8 + uVar16 * 2;
    uVar10 = puVar8[uVar16 * 2];
    if ((uVar19 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
      iVar13 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar20 = puVar7;
        }
        uVar18 = (int)uVar16 + iVar13;
        iVar13 = iVar13 + 1;
        uVar16 = (ulong)(uVar18 & uVar6 - 1);
        puVar7 = puVar8 + uVar16 * 2;
        uVar10 = puVar8[uVar16 * 2];
        if (uVar19 == uVar10) goto LAB_00f83190;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar20 != (ulong *)0x0) {
        puVar7 = puVar20;
      }
    }
LAB_00f83190:
    *(int *)(param_1 + 0xa0) = iVar9;
    if (*puVar7 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
    }
    *puVar7 = uVar19;
    puVar7[1] = 0;
    puVar20 = *(ulong **)(param_1 + 0x98);
    uVar10 = *(ulong *)(param_2 + 0x18);
    uVar16 = (ulong)*(uint *)(param_1 + 0xa8);
  }
  else {
    uVar4 = uVar6 - 1;
    uVar3 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar18 >> 9;
    uVar11 = (ulong)(uVar3 & uVar4);
    puVar7 = puVar20 + uVar11 * 2;
    uVar10 = puVar20[uVar11 * 2];
    if (uVar19 != uVar10) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar9 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar12 = puVar7;
          }
          uVar1 = (int)uVar11 + iVar9;
          iVar9 = iVar9 + 1;
          uVar11 = (ulong)(uVar1 & uVar4);
          puVar7 = puVar20 + uVar11 * 2;
          uVar10 = puVar20[uVar11 * 2];
          if (uVar19 == uVar10) goto LAB_00f8309c;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar7 = puVar12;
        }
      }
      iVar9 = *(int *)(param_1 + 0xa0) + 1;
      if (uVar6 * 3 <= (uint)(iVar9 * 4)) goto LAB_00f831cc;
      if ((uVar6 - *(int *)(param_1 + 0xa4)) - iVar9 <= uVar6 >> 3) {
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar6 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 0xa8) = uVar6;
        puVar8 = operator_new((ulong)uVar6 << 4);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined8 **)(param_1 + 0x98) = puVar8;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        uVar6 = *(uint *)(param_1 + 0xa8);
        if (puVar20 == (ulong *)0x0) {
          puVar2 = puVar8 + (ulong)uVar6 * 2;
          if (puVar8 != puVar2) {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 2;
            } while (puVar2 != puVar8);
            goto LAB_00f83460;
          }
          iVar9 = 1;
        }
        else {
          puVar2 = puVar8 + (ulong)uVar6 * 2;
          for (; puVar7 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          for (; puVar7 != puVar20 + uVar16 * 2; puVar7 = puVar7 + 2) {
            uVar10 = *puVar7;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar17 = *(long *)(param_1 + 0x98);
              if (*(int *)(param_1 + 0xa8) == 0) {
LAB_00f832bc:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xf832c8);
                uRam0000000000000000 = uVar10;
                (*pcVar5)();
              }
              uVar6 = *(int *)(param_1 + 0xa8) - 1;
              uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
              puVar12 = (ulong *)(lVar17 + uVar11 * 0x10);
              uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
              if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar15 = puVar12;
                  }
                  uVar18 = (int)uVar11 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar11 = (ulong)(uVar18 & uVar6);
                  puVar12 = (ulong *)(lVar17 + uVar11 * 0x10);
                  uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
                  if (uVar10 == uVar14) goto LAB_00f83370;
                } while (uVar14 != 0xfffffffffffffff8);
                if (puVar15 != (ulong *)0x0) {
                  puVar12 = puVar15;
                }
              }
LAB_00f83370:
              *puVar12 = uVar10;
              puVar12[1] = puVar7[1];
              *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
            }
          }
          operator_delete(puVar20);
LAB_00f83460:
          puVar8 = *(undefined8 **)(param_1 + 0x98);
          uVar6 = *(uint *)(param_1 + 0xa8);
          iVar9 = *(int *)(param_1 + 0xa0) + 1;
        }
        if (uVar6 == 0) goto LAB_00f83448;
        uVar10 = (ulong)(uVar6 - 1 & uVar3);
        puVar7 = puVar8 + uVar10 * 2;
        uVar16 = puVar8[uVar10 * 2];
        if ((uVar19 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar13 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar20 = puVar7;
            }
            uVar18 = (int)uVar10 + iVar13;
            iVar13 = iVar13 + 1;
            uVar10 = (ulong)(uVar18 & uVar6 - 1);
            puVar7 = puVar8 + uVar10 * 2;
            uVar16 = puVar8[uVar10 * 2];
            if (uVar19 == uVar16) goto LAB_00f83190;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar20 != (ulong *)0x0) {
            puVar7 = puVar20;
          }
        }
      }
      goto LAB_00f83190;
    }
LAB_00f8309c:
    uVar10 = uVar19;
    if (puVar7[1] != 0) {
      lVar17 = *(long *)(puVar7[1] + 8);
      goto LAB_00f830ac;
    }
  }
  lVar17 = *(long *)(uVar19 + 0x68);
LAB_00f830ac:
  do {
    if ((int)uVar16 != 0) {
      uVar6 = (int)uVar16 - 1;
      uVar16 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
      if (puVar20[uVar16 * 2] == uVar10) {
LAB_00f830d4:
        if ((puVar20[uVar16 * 2 + 1] != 0) &&
           (*(uint *)(param_2 + 0x14) <= *(uint *)(puVar20[uVar16 * 2 + 1] + 0x14))) {
          return;
        }
      }
      else if (puVar20[uVar16 * 2] != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar18 = (int)uVar16 + iVar9;
          iVar9 = iVar9 + 1;
          uVar16 = (ulong)(uVar18 & uVar6);
          if (puVar20[uVar16 * 2] == uVar10) goto LAB_00f830d4;
        } while (puVar20[uVar16 * 2] != 0xfffffffffffffff8);
      }
    }
    FUN_00f62944(param_1,lVar17);
    lVar17 = *(long *)(lVar17 + 8);
    puVar20 = *(ulong **)(param_1 + 0x98);
    uVar10 = *(ulong *)(param_2 + 0x18);
    uVar16 = (ulong)*(uint *)(param_1 + 0xa8);
  } while( true );
}

