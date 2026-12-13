// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f851bc
// address: 0xf851bc
// body: available
// range: 0xf851bc-0xf85c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f851bc(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  uint uVar20;
  uint uVar21;
  
  FUN_00f8dac4();
  if (*(char *)(param_2 + 0xa7) == '\0') {
    sVar8 = strlen((char *)(param_2 + 0x98));
    if ((sVar8 != 7) || (iVar6 = memcmp((char *)(param_2 + 0x98),"__DWARF",7), iVar6 != 0))
    goto LAB_00f851e0;
    *(undefined1 *)(param_1 + 0x19a) = 1;
    cVar4 = *(char *)(param_1 + 0x198);
  }
  else {
LAB_00f851e0:
    cVar4 = *(char *)(param_1 + 0x198);
  }
  if (cVar4 == '\0') {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x1b0);
  puVar19 = *(ulong **)(param_1 + 0x1a0);
  if (uVar3 == 0) {
LAB_00f852d0:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x1b0) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined8 **)(param_1 + 0x1a0) = puVar11;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    uVar7 = *(uint *)(param_1 + 0x1b0);
    if (puVar19 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00f85850;
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      for (; puVar12 = puVar19, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar12 != puVar19 + (ulong)uVar3 * 2; puVar12 = puVar12 + 2) {
        uVar13 = *puVar12;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar9 = *(long *)(param_1 + 0x1a0);
          if (*(int *)(param_1 + 0x1b0) == 0) goto LAB_00f853c0;
          uVar7 = *(int *)(param_1 + 0x1b0) - 1;
          uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
          puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
          uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
          if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar6 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar20 = (int)uVar14 + iVar6;
              iVar6 = iVar6 + 1;
              uVar14 = (ulong)(uVar20 & uVar7);
              puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
              uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
              if (uVar13 == uVar16) goto LAB_00f8537c;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar15 = puVar17;
            }
          }
LAB_00f8537c:
          *puVar15 = uVar13;
          *(char *)(puVar15 + 1) = (char)puVar12[1];
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
        }
      }
      operator_delete(puVar19);
LAB_00f85850:
      uVar7 = *(uint *)(param_1 + 0x1b0);
    }
    lVar9 = *(long *)(param_1 + 0x1a0);
    if (uVar7 == 0) goto LAB_00f856b8;
    uVar21 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar20 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar13 = (ulong)(uVar7 - 1 & (uVar21 ^ uVar20));
    puVar12 = (ulong *)(lVar9 + uVar13 * 0x10);
    uVar14 = *(ulong *)(lVar9 + uVar13 * 0x10);
    if ((param_2 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00f85884:
      iVar6 = *(int *)(param_1 + 0x1a8) + 1;
    }
    else {
      iVar6 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar19 = puVar12;
        }
        uVar3 = (int)uVar13 + iVar6;
        iVar6 = iVar6 + 1;
        uVar13 = (ulong)(uVar3 & uVar7 - 1);
        puVar12 = (ulong *)(lVar9 + uVar13 * 0x10);
        uVar14 = *(ulong *)(lVar9 + uVar13 * 0x10);
        if (param_2 == uVar14) goto LAB_00f85884;
      } while (uVar14 != 0xfffffffffffffff8);
LAB_00f85904:
      if (puVar19 == (ulong *)0x0) goto LAB_00f85884;
      iVar6 = *(int *)(param_1 + 0x1a8) + 1;
      puVar12 = puVar19;
    }
LAB_00f85464:
    *(int *)(param_1 + 0x1a8) = iVar6;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + -1;
    }
    *puVar12 = param_2;
    *(undefined1 *)(puVar12 + 1) = 0;
    lVar9 = *(long *)(param_2 + 8);
  }
  else {
    uVar21 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar20 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar7 = uVar3 - 1;
    uVar14 = (ulong)(uVar7 & (uVar21 ^ uVar20));
    puVar12 = puVar19 + uVar14 * 2;
    uVar13 = puVar19[uVar14 * 2];
    if (param_2 != uVar13) {
      if (uVar13 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar15 = puVar12;
          }
          uVar1 = (int)uVar14 + iVar6;
          iVar6 = iVar6 + 1;
          uVar14 = (ulong)(uVar1 & uVar7);
          puVar12 = puVar19 + uVar14 * 2;
          uVar13 = puVar19[uVar14 * 2];
          if (param_2 == uVar13) goto LAB_00f8526c;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar15 != (ulong *)0x0) {
          puVar12 = puVar15;
        }
      }
      iVar6 = *(int *)(param_1 + 0x1a8) + 1;
      if (uVar3 * 3 <= (uint)(iVar6 * 4)) goto LAB_00f852d0;
      if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x1ac)) - iVar6) goto LAB_00f85464;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x1b0) = uVar7;
      puVar11 = operator_new((ulong)uVar7 << 4);
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined8 **)(param_1 + 0x1a0) = puVar11;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      uVar7 = *(uint *)(param_1 + 0x1b0);
      if (puVar19 == (ulong *)0x0) {
        puVar2 = puVar11 + (ulong)uVar7 * 2;
        if (puVar11 != puVar2) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          goto LAB_00f85898;
        }
      }
      else {
        puVar2 = puVar11 + (ulong)uVar7 * 2;
        for (; puVar12 = puVar19, puVar11 != puVar2; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        for (; puVar12 != puVar19 + (ulong)uVar3 * 2; puVar12 = puVar12 + 2) {
          uVar13 = *puVar12;
          if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
            lVar9 = *(long *)(param_1 + 0x1a0);
            if (*(int *)(param_1 + 0x1b0) == 0) goto LAB_00f853c0;
            uVar7 = *(int *)(param_1 + 0x1b0) - 1;
            uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
            puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
            uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
            puVar17 = puVar15;
            if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar6 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar18 = puVar15;
                }
                uVar1 = (int)uVar14 + iVar6;
                iVar6 = iVar6 + 1;
                uVar14 = (ulong)(uVar1 & uVar7);
                puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
                uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
                puVar17 = puVar15;
                if (uVar13 == uVar16) goto LAB_00f85778;
              } while (uVar16 != 0xfffffffffffffff8);
              puVar17 = puVar18;
              if (puVar18 == (ulong *)0x0) {
                puVar17 = puVar15;
              }
            }
LAB_00f85778:
            *puVar17 = uVar13;
            *(char *)(puVar17 + 1) = (char)puVar12[1];
            *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00f85898:
        uVar7 = *(uint *)(param_1 + 0x1b0);
      }
      lVar9 = *(long *)(param_1 + 0x1a0);
      if (uVar7 == 0) goto LAB_00f856b8;
      uVar14 = (ulong)(uVar7 - 1 & (uVar21 ^ uVar20));
      puVar12 = (ulong *)(lVar9 + uVar14 * 0x10);
      uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
      if ((param_2 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar6 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar19 = puVar12;
          }
          uVar3 = (int)uVar14 + iVar6;
          iVar6 = iVar6 + 1;
          uVar14 = (ulong)(uVar3 & uVar7 - 1);
          puVar12 = (ulong *)(lVar9 + uVar14 * 0x10);
          uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
          if (param_2 == uVar13) goto LAB_00f85884;
        } while (uVar13 != 0xfffffffffffffff8);
        goto LAB_00f85904;
      }
      goto LAB_00f85884;
    }
LAB_00f8526c:
    if ((char)puVar12[1] != '\0') {
      return;
    }
    lVar9 = *(long *)(param_2 + 8);
  }
  if (lVar9 != 0) {
    return;
  }
  uVar10 = FUN_00f71d24(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)(param_2 + 8) = uVar10;
  uVar3 = *(uint *)(param_1 + 0x1b0);
  puVar19 = *(ulong **)(param_1 + 0x1a0);
  if (uVar3 != 0) {
    uVar7 = uVar3 - 1;
    uVar14 = (ulong)(uVar7 & (uVar21 ^ uVar20));
    puVar12 = puVar19 + uVar14 * 2;
    uVar13 = puVar19[uVar14 * 2];
    if (param_2 == uVar13) goto LAB_00f852b4;
    if (uVar13 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar15 = puVar12;
        }
        uVar1 = (int)uVar14 + iVar6;
        iVar6 = iVar6 + 1;
        uVar14 = (ulong)(uVar1 & uVar7);
        puVar12 = puVar19 + uVar14 * 2;
        uVar13 = puVar19[uVar14 * 2];
        if (param_2 == uVar13) goto LAB_00f852b4;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar12 = puVar15;
      }
    }
    iVar6 = *(int *)(param_1 + 0x1a8) + 1;
    if (uVar3 * 3 <= (uint)(iVar6 * 4)) goto LAB_00f85494;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x1ac)) - iVar6) goto LAB_00f85404;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x1b0) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined8 **)(param_1 + 0x1a0) = puVar11;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    uVar7 = *(uint *)(param_1 + 0x1b0);
    if (puVar19 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00f857c8;
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      for (; puVar12 = puVar19, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar12 != puVar19 + (ulong)uVar3 * 2; puVar12 = puVar12 + 2) {
        uVar13 = *puVar12;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar9 = *(long *)(param_1 + 0x1a0);
          if (*(int *)(param_1 + 0x1b0) == 0) goto LAB_00f853c0;
          uVar7 = *(int *)(param_1 + 0x1b0) - 1;
          uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
          puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
          uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
          if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar6 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar1 = (int)uVar14 + iVar6;
              iVar6 = iVar6 + 1;
              uVar14 = (ulong)(uVar1 & uVar7);
              puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
              uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
              if (uVar13 == uVar16) goto LAB_00f85630;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar15 = puVar17;
            }
          }
LAB_00f85630:
          *puVar15 = uVar13;
          *(char *)(puVar15 + 1) = (char)puVar12[1];
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
        }
      }
      operator_delete(puVar19);
LAB_00f857c8:
      uVar7 = *(uint *)(param_1 + 0x1b0);
    }
    lVar9 = *(long *)(param_1 + 0x1a0);
    if (uVar7 == 0) goto LAB_00f856b8;
    uVar14 = (ulong)(uVar7 - 1 & (uVar21 ^ uVar20));
    puVar12 = (ulong *)(lVar9 + uVar14 * 0x10);
    uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
    if ((param_2 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar19 = puVar12;
        }
        uVar3 = (int)uVar14 + iVar6;
        iVar6 = iVar6 + 1;
        uVar14 = (ulong)(uVar3 & uVar7 - 1);
        puVar12 = (ulong *)(lVar9 + uVar14 * 0x10);
        uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
        if (param_2 == uVar13) goto LAB_00f856ac;
      } while (uVar13 != 0xfffffffffffffff8);
      goto LAB_00f85834;
    }
    goto LAB_00f856ac;
  }
LAB_00f85494:
  uVar7 = uVar3 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 0x1b0) = uVar7;
  puVar11 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined8 **)(param_1 + 0x1a0) = puVar11;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  uVar7 = *(uint *)(param_1 + 0x1b0);
  if (puVar19 == (ulong *)0x0) {
    puVar2 = puVar11 + (ulong)uVar7 * 2;
    if (puVar11 != puVar2) {
      do {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 2;
      } while (puVar2 != puVar11);
      goto LAB_00f85680;
    }
  }
  else {
    puVar2 = puVar11 + (ulong)uVar7 * 2;
    for (; puVar12 = puVar19, puVar11 != puVar2; puVar11 = puVar11 + 2) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
    for (; puVar12 != puVar19 + (ulong)uVar3 * 2; puVar12 = puVar12 + 2) {
      uVar13 = *puVar12;
      if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
        lVar9 = *(long *)(param_1 + 0x1a0);
        if (*(int *)(param_1 + 0x1b0) == 0) {
LAB_00f853c0:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xf853cc);
          uRam0000000000000000 = uVar13;
          (*pcVar5)();
        }
        uVar7 = *(int *)(param_1 + 0x1b0) - 1;
        uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
        puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
        uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
        if ((uVar13 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar6 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar17 = puVar15;
            }
            uVar1 = (int)uVar14 + iVar6;
            iVar6 = iVar6 + 1;
            uVar14 = (ulong)(uVar1 & uVar7);
            puVar15 = (ulong *)(lVar9 + uVar14 * 0x10);
            uVar16 = *(ulong *)(lVar9 + uVar14 * 0x10);
            if (uVar13 == uVar16) goto LAB_00f85540;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar17 != (ulong *)0x0) {
            puVar15 = puVar17;
          }
        }
LAB_00f85540:
        *puVar15 = uVar13;
        *(char *)(puVar15 + 1) = (char)puVar12[1];
        *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
      }
    }
    operator_delete(puVar19);
LAB_00f85680:
    uVar7 = *(uint *)(param_1 + 0x1b0);
  }
  lVar9 = *(long *)(param_1 + 0x1a0);
  if (uVar7 == 0) {
LAB_00f856b8:
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xf856d0);
    (*pcVar5)();
  }
  uVar13 = (ulong)(uVar7 - 1 & (uVar21 ^ uVar20));
  puVar12 = (ulong *)(lVar9 + uVar13 * 0x10);
  uVar14 = *(ulong *)(lVar9 + uVar13 * 0x10);
  if ((param_2 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00f856ac:
    iVar6 = *(int *)(param_1 + 0x1a8) + 1;
  }
  else {
    iVar6 = 1;
    puVar19 = (ulong *)0x0;
    do {
      if ((puVar19 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
        puVar19 = puVar12;
      }
      uVar3 = (int)uVar13 + iVar6;
      iVar6 = iVar6 + 1;
      uVar13 = (ulong)(uVar3 & uVar7 - 1);
      puVar12 = (ulong *)(lVar9 + uVar13 * 0x10);
      uVar14 = *(ulong *)(lVar9 + uVar13 * 0x10);
      if (param_2 == uVar14) goto LAB_00f856ac;
    } while (uVar14 != 0xfffffffffffffff8);
LAB_00f85834:
    if (puVar19 == (ulong *)0x0) goto LAB_00f856ac;
    iVar6 = *(int *)(param_1 + 0x1a8) + 1;
    puVar12 = puVar19;
  }
LAB_00f85404:
  *(int *)(param_1 + 0x1a8) = iVar6;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + -1;
  }
  *puVar12 = param_2;
  *(undefined1 *)(puVar12 + 1) = 0;
LAB_00f852b4:
  *(undefined1 *)(puVar12 + 1) = 1;
  return;
}

