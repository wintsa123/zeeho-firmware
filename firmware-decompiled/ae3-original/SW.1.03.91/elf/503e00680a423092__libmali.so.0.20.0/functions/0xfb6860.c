// 功能：功能未能确认；根据 sVar5 分派处理分支。
// rea decompile_all
// name: FUN_00fb6860
// address: 0xfb6860
// body: available
// range: 0xfb6860-0xfb7e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb6860(long param_1,undefined8 *param_2,undefined8 param_3,long param_4,long param_5,
                 long *param_6,long *param_7)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  ulong *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  short sVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  code *pcVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  int iVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  undefined8 *local_58;
  undefined8 local_50;
  char *local_48;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  undefined8 **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar31 = *(ulong **)(*param_6 + 0x18);
  bVar3 = (byte)puVar31[1];
  if ((bVar3 >> 3 & 1) == 0) {
    uVar22 = *(undefined8 *)(param_5 + 0x10);
    uVar14 = *param_2;
    if (((uint)*puVar31 >> 2 & 1) == 0) {
      local_50 = 0;
      local_58 = (undefined8 *)0x0;
    }
    else {
      local_58 = (undefined8 *)puVar31[-1] + 2;
      local_50 = *(undefined8 *)puVar31[-1];
    }
    local_10 = "\' can not be undefined";
    goto LAB_00fb6ae8;
  }
  if ((bVar3 & 1) == 0) {
    uVar32 = (ulong)*(uint *)(param_1 + 0xa8);
    uVar34 = *(ulong *)(param_4 + 0x18);
    puVar19 = *(ulong **)(param_1 + 0x98);
    if (*(uint *)(param_1 + 0xa8) == 0) goto LAB_00fb6b54;
LAB_00fb68b8:
    uVar9 = (uint)uVar32;
    uVar8 = uVar9 - 1;
    uVar7 = (uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9;
    uVar25 = (ulong)(uVar7 & uVar8);
    puVar27 = puVar19 + uVar25 * 2;
    uVar21 = puVar19[uVar25 * 2];
    if (uVar34 != uVar21) {
      if (uVar21 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar13 = puVar27;
          }
          uVar1 = (int)uVar25 + iVar6;
          iVar6 = iVar6 + 1;
          uVar25 = (ulong)(uVar1 & uVar8);
          puVar27 = puVar19 + uVar25 * 2;
          uVar21 = puVar19[uVar25 * 2];
          if (uVar34 == uVar21) goto LAB_00fb68dc;
        } while (uVar21 != 0xfffffffffffffff8);
        if (puVar13 != (ulong *)0x0) {
          puVar27 = puVar13;
        }
      }
      iVar6 = *(int *)(param_1 + 0xa0) + 1;
      if (uVar9 * 3 <= (uint)(iVar6 * 4)) goto LAB_00fb6b54;
      if (uVar9 >> 3 < (uVar9 - *(int *)(param_1 + 0xa4)) - iVar6) goto LAB_00fb6e74;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0xa8) = uVar8;
      puVar26 = operator_new((ulong)uVar8 << 4);
      *(undefined8 **)(param_1 + 0x98) = puVar26;
      if (puVar19 == (ulong *)0x0) {
        uVar8 = *(uint *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar15 = puVar26 + (ulong)uVar8 * 2;
        if (puVar15 != puVar26) {
          do {
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
            puVar26 = puVar26 + 2;
          } while (puVar15 != puVar26);
          uVar8 = *(uint *)(param_1 + 0xa8);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
        while( true ) {
          puVar27 = puVar19;
          uVar14 = uRam0000000000000000;
          if (puVar26 == puVar15) break;
          if (puVar26 != (undefined8 *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
          puVar26 = puVar26 + 2;
        }
        for (; puVar27 != puVar19 + uVar32 * 2; puVar27 = puVar27 + 2) {
          uRam0000000000000000 = *puVar27;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar33 = *(long *)(param_1 + 0x98);
            if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
              pcVar20 = (code *)SoftwareBreakpoint(1000,0xfb70b4);
              (*pcVar20)();
            }
            uVar8 = *(int *)(param_1 + 0xa8) - 1;
            uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar8);
            puVar13 = (ulong *)(lVar33 + uVar21 * 0x10);
            uVar25 = *(ulong *)(lVar33 + uVar21 * 0x10);
            if ((uRam0000000000000000 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
              iVar6 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                  puVar30 = puVar13;
                }
                uVar9 = (int)uVar21 + iVar6;
                iVar6 = iVar6 + 1;
                uVar21 = (ulong)(uVar9 & uVar8);
                puVar13 = (ulong *)(lVar33 + uVar21 * 0x10);
                uVar25 = *(ulong *)(lVar33 + uVar21 * 0x10);
                if (uRam0000000000000000 == uVar25) goto LAB_00fb7064;
              } while (uVar25 != 0xfffffffffffffff8);
              if (puVar30 != (ulong *)0x0) {
                puVar13 = puVar30;
              }
            }
LAB_00fb7064:
            *puVar13 = uRam0000000000000000;
            uRam0000000000000000 = uVar14;
            puVar13[1] = puVar27[1];
            *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
            uVar14 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar14;
          uVar14 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar14;
        operator_delete(puVar19);
        uVar8 = *(uint *)(param_1 + 0xa8);
      }
      lVar33 = *(long *)(param_1 + 0x98);
      if (uVar8 == 0) goto LAB_00fb7138;
      uVar32 = (ulong)(uVar7 & uVar8 - 1);
      puVar27 = (ulong *)(lVar33 + uVar32 * 0x10);
      uVar21 = *(ulong *)(lVar33 + uVar32 * 0x10);
      if ((uVar34 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
        iVar6 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar19 = puVar27;
          }
          uVar7 = (int)uVar32 + iVar6;
          iVar6 = iVar6 + 1;
          uVar32 = (ulong)(uVar7 & uVar8 - 1);
          puVar27 = (ulong *)(lVar33 + uVar32 * 0x10);
          uVar21 = *(ulong *)(lVar33 + uVar32 * 0x10);
          if (uVar34 == uVar21) goto LAB_00fb712c;
        } while (uVar21 != 0xfffffffffffffff8);
        goto LAB_00fb71cc;
      }
      goto LAB_00fb712c;
    }
LAB_00fb68dc:
    uVar32 = puVar27[1];
  }
  else {
    uVar32 = *puVar31 & 0xfffffffffffffff8;
    if (uVar32 == 0) {
      if ((*(byte *)((long)puVar31 + 9) & 0xc) != 8) goto LAB_00fb6d84;
      *(byte *)(puVar31 + 1) = bVar3 | 4;
      uVar32 = FUN_00f7ffc8(puVar31[3]);
      *puVar31 = uVar32 | *puVar31 & 7;
    }
    if (uVar32 == 0) {
LAB_00fb6d84:
      local_37 = 1;
      local_48 = "assembler label \'";
      local_38 = 3;
      if (((uint)*puVar31 >> 2 & 1) == 0) {
        local_50 = 0;
        local_58 = (undefined8 *)0x0;
      }
      else {
        local_58 = (undefined8 *)puVar31[-1] + 2;
        local_50 = *(undefined8 *)puVar31[-1];
      }
      local_28 = &local_58;
      local_18 = &local_30;
      local_30 = "assembler label \'";
      local_20 = 3;
      local_1f = 5;
      local_10 = "\' can not be undefined";
      local_8 = 2;
      local_7 = 3;
      FUN_00f6d3ac(*param_2,*(undefined8 *)(param_5 + 0x10),&local_18);
      return;
    }
    uVar32 = (ulong)*(uint *)(param_1 + 0xa8);
    uVar34 = *(ulong *)(param_4 + 0x18);
    puVar19 = *(ulong **)(param_1 + 0x98);
    if (*(uint *)(param_1 + 0xa8) != 0) goto LAB_00fb68b8;
LAB_00fb6b54:
    uVar7 = (int)uVar32 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0xa8) = uVar7;
    puVar26 = operator_new((ulong)uVar7 << 4);
    *(undefined8 **)(param_1 + 0x98) = puVar26;
    if (puVar19 == (ulong *)0x0) {
      uVar7 = *(uint *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar15 = puVar26 + (ulong)uVar7 * 2;
      if (puVar15 != puVar26) {
        do {
          if (puVar26 != (undefined8 *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
          puVar26 = puVar26 + 2;
        } while (puVar15 != puVar26);
        goto LAB_00fb70fc;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
      for (; puVar27 = puVar19, puVar26 != puVar15; puVar26 = puVar26 + 2) {
        if (puVar26 != (undefined8 *)0x0) {
          *puVar26 = 0xfffffffffffffff8;
        }
      }
      for (; puVar27 != puVar19 + uVar32 * 2; puVar27 = puVar27 + 2) {
        uVar21 = *puVar27;
        if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
          lVar33 = *(long *)(param_1 + 0x98);
          if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00fb6c4c;
          uVar7 = *(int *)(param_1 + 0xa8) - 1;
          uVar25 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar7);
          puVar13 = (ulong *)(lVar33 + uVar25 * 0x10);
          uVar28 = *(ulong *)(lVar33 + uVar25 * 0x10);
          if ((uVar21 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
            iVar6 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                puVar30 = puVar13;
              }
              uVar8 = (int)uVar25 + iVar6;
              iVar6 = iVar6 + 1;
              uVar25 = (ulong)(uVar8 & uVar7);
              puVar13 = (ulong *)(lVar33 + uVar25 * 0x10);
              uVar28 = *(ulong *)(lVar33 + uVar25 * 0x10);
              if (uVar21 == uVar28) goto LAB_00fb6c08;
            } while (uVar28 != 0xfffffffffffffff8);
            if (puVar30 != (ulong *)0x0) {
              puVar13 = puVar30;
            }
          }
LAB_00fb6c08:
          *puVar13 = uVar21;
          puVar13[1] = puVar27[1];
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        }
      }
      operator_delete(puVar19);
LAB_00fb70fc:
      uVar7 = *(uint *)(param_1 + 0xa8);
    }
    lVar33 = *(long *)(param_1 + 0x98);
    if (uVar7 == 0) goto LAB_00fb7138;
    uVar32 = (ulong)(((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9) & uVar7 - 1);
    puVar27 = (ulong *)(lVar33 + uVar32 * 0x10);
    uVar21 = *(ulong *)(lVar33 + uVar32 * 0x10);
    if ((uVar34 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_00fb712c:
      iVar6 = *(int *)(param_1 + 0xa0) + 1;
    }
    else {
      iVar6 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
          puVar19 = puVar27;
        }
        uVar8 = (int)uVar32 + iVar6;
        iVar6 = iVar6 + 1;
        uVar32 = (ulong)(uVar8 & uVar7 - 1);
        puVar27 = (ulong *)(lVar33 + uVar32 * 0x10);
        uVar21 = *(ulong *)(lVar33 + uVar32 * 0x10);
        if (uVar34 == uVar21) goto LAB_00fb712c;
      } while (uVar21 != 0xfffffffffffffff8);
LAB_00fb71cc:
      if (puVar19 == (ulong *)0x0) goto LAB_00fb712c;
      iVar6 = *(int *)(param_1 + 0xa0) + 1;
      puVar27 = puVar19;
    }
LAB_00fb6e74:
    *(int *)(param_1 + 0xa0) = iVar6;
    if (*puVar27 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
    }
    *puVar27 = uVar34;
    uVar32 = 0;
    puVar27[1] = 0;
  }
  lVar33 = param_6[1];
  if (lVar33 != 0) {
    puVar19 = *(ulong **)(lVar33 + 0x18);
    uVar34 = *puVar19 & 0xfffffffffffffff8;
    if (uVar34 == 0) {
      if ((*(byte *)((long)puVar19 + 9) & 0xc) == 8) {
        *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
        uVar34 = FUN_00f7ffc8(puVar19[3]);
        *puVar19 = uVar34 | *puVar19 & 7;
        goto LAB_00fb68f8;
      }
    }
    else {
LAB_00fb68f8:
      if (uVar34 != 0) {
        lVar10 = FUN_00f83910(param_3);
        lVar11 = FUN_00f83650(param_3,param_4);
        *param_7 = ((lVar11 + (ulong)*(uint *)(param_5 + 8)) - lVar10) + param_6[2];
        goto LAB_00fb6930;
      }
    }
    uVar22 = *(undefined8 *)(param_5 + 0x10);
    uVar14 = *param_2;
    if (((uint)*puVar19 >> 2 & 1) == 0) {
      local_50 = 0;
      local_58 = (undefined8 *)0x0;
    }
    else {
      local_58 = (undefined8 *)puVar19[-1] + 2;
      local_50 = *(undefined8 *)puVar19[-1];
    }
    local_10 = "\' can not be undefined in a subtraction expression";
LAB_00fb6ae8:
    local_37 = 1;
    local_38 = 3;
    local_48 = "symbol \'";
    local_28 = &local_58;
    local_18 = &local_30;
    local_30 = "symbol \'";
    local_20 = 3;
    local_1f = 5;
    local_8 = 2;
    local_7 = 3;
    FUN_00f6d3ac(uVar14,uVar22,&local_18);
    return;
  }
  *param_7 = param_6[2];
LAB_00fb6930:
  iVar6 = FUN_00f83650(param_3,param_4);
  if (((byte)puVar31[1] & 1) == 0) {
    uVar7 = *(uint *)(param_1 + 0xc0);
    puVar19 = *(ulong **)(param_1 + 0xb0);
    uVar8 = (uint)puVar31;
    if (uVar7 == 0) {
LAB_00fb7408:
      uVar9 = uVar7 * 2 - 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 0xc0) = uVar9;
      puVar26 = operator_new((ulong)uVar9 << 4);
      *(undefined8 **)(param_1 + 0xb0) = puVar26;
      if (puVar19 == (ulong *)0x0) {
        uVar7 = *(uint *)(param_1 + 0xc0);
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        puVar15 = puVar26 + (ulong)uVar7 * 2;
        if (puVar15 != puVar26) {
          do {
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
            puVar26 = puVar26 + 2;
          } while (puVar15 != puVar26);
          goto LAB_00fb7724;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
        for (; puVar27 = puVar19, puVar26 != puVar15; puVar26 = puVar26 + 2) {
          if (puVar26 != (undefined8 *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        for (; puVar27 != puVar19 + (ulong)uVar7 * 2; puVar27 = puVar27 + 2) {
          uVar21 = *puVar27;
          if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
            lVar10 = *(long *)(param_1 + 0xb0);
            if (*(int *)(param_1 + 0xc0) == 0) goto LAB_00fb6c4c;
            uVar9 = *(int *)(param_1 + 0xc0) - 1;
            uVar34 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar9);
            puVar13 = (ulong *)(lVar10 + uVar34 * 0x10);
            uVar25 = *(ulong *)(lVar10 + uVar34 * 0x10);
            if ((uVar21 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
              iVar24 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                  puVar30 = puVar13;
                }
                uVar1 = (int)uVar34 + iVar24;
                iVar24 = iVar24 + 1;
                uVar34 = (ulong)(uVar1 & uVar9);
                puVar13 = (ulong *)(lVar10 + uVar34 * 0x10);
                uVar25 = *(ulong *)(lVar10 + uVar34 * 0x10);
                if (uVar21 == uVar25) goto LAB_00fb74bc;
              } while (uVar25 != 0xfffffffffffffff8);
              if (puVar30 != (ulong *)0x0) {
                puVar13 = puVar30;
              }
            }
LAB_00fb74bc:
            *puVar13 = uVar21;
            puVar13[1] = puVar27[1];
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
          }
        }
        operator_delete(puVar19);
LAB_00fb7724:
        uVar7 = *(uint *)(param_1 + 0xc0);
      }
      lVar10 = *(long *)(param_1 + 0xb0);
      if (uVar7 == 0) {
LAB_00fb7760:
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
                    /* WARNING: Does not return */
        pcVar20 = (code *)SoftwareBreakpoint(1000,0xfb7778);
        (*pcVar20)();
      }
      uVar34 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
      puVar27 = (ulong *)(lVar10 + uVar34 * 0x10);
      puVar19 = *(ulong **)(lVar10 + uVar34 * 0x10);
      if ((puVar31 == puVar19) || (puVar19 == (ulong *)&DAT_fffffffffffffff8)) {
LAB_00fb7754:
        iVar24 = *(int *)(param_1 + 0xb8) + 1;
      }
      else {
        iVar24 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar13 = puVar27;
          }
          uVar8 = (int)uVar34 + iVar24;
          iVar24 = iVar24 + 1;
          uVar34 = (ulong)(uVar8 & uVar7 - 1);
          puVar27 = (ulong *)(lVar10 + uVar34 * 0x10);
          puVar19 = *(ulong **)(lVar10 + uVar34 * 0x10);
          if (puVar31 == puVar19) goto LAB_00fb7754;
        } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
LAB_00fb7878:
        if (puVar13 == (ulong *)0x0) goto LAB_00fb7754;
        iVar24 = *(int *)(param_1 + 0xb8) + 1;
        puVar27 = puVar13;
      }
LAB_00fb6f4c:
      *(int *)(param_1 + 0xb8) = iVar24;
      if (*puVar27 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      }
      *puVar27 = (ulong)puVar31;
      uVar34 = 0;
      puVar27[1] = 0;
    }
    else {
      uVar1 = uVar7 - 1;
      uVar9 = (uint)((ulong)puVar31 >> 4) & 0xfffffff ^ uVar8 >> 9;
      uVar34 = (ulong)(uVar1 & uVar9);
      puVar27 = puVar19 + uVar34 * 2;
      puVar13 = (ulong *)puVar19[uVar34 * 2];
      if (puVar31 != puVar13) {
        if (puVar13 != (ulong *)&DAT_fffffffffffffff8) {
          iVar24 = 1;
          puVar30 = (ulong *)0x0;
          do {
            if ((puVar30 == (ulong *)0x0) && (puVar13 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar30 = puVar27;
            }
            uVar2 = (int)uVar34 + iVar24;
            iVar24 = iVar24 + 1;
            uVar34 = (ulong)(uVar2 & uVar1);
            puVar27 = puVar19 + uVar34 * 2;
            puVar13 = (ulong *)puVar19[uVar34 * 2];
            if (puVar31 == puVar13) goto LAB_00fb6c94;
          } while (puVar13 != (ulong *)&DAT_fffffffffffffff8);
          if (puVar30 != (ulong *)0x0) {
            puVar27 = puVar30;
          }
        }
        iVar24 = *(int *)(param_1 + 0xb8) + 1;
        if (uVar7 * 3 <= (uint)(iVar24 * 4)) goto LAB_00fb7408;
        if (uVar7 >> 3 < (uVar7 - *(int *)(param_1 + 0xbc)) - iVar24) goto LAB_00fb6f4c;
        uVar1 = uVar1 | uVar1 >> 1;
        uVar1 = uVar1 | uVar1 >> 2;
        uVar1 = uVar1 | uVar1 >> 4;
        uVar1 = uVar1 | uVar1 >> 8;
        uVar8 = (uVar1 | uVar1 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0xc0) = uVar8;
        puVar26 = operator_new((ulong)uVar8 << 4);
        *(undefined8 **)(param_1 + 0xb0) = puVar26;
        if (puVar19 == (ulong *)0x0) {
          uVar7 = *(uint *)(param_1 + 0xc0);
          *(undefined4 *)(param_1 + 0xb8) = 0;
          *(undefined4 *)(param_1 + 0xbc) = 0;
          puVar15 = puVar26 + (ulong)uVar7 * 2;
          if (puVar15 != puVar26) {
            do {
              if (puVar26 != (undefined8 *)0x0) {
                *puVar26 = 0xfffffffffffffff8;
              }
              puVar26 = puVar26 + 2;
            } while (puVar15 != puVar26);
            uVar7 = *(uint *)(param_1 + 0xc0);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xb8) = 0;
          *(undefined4 *)(param_1 + 0xbc) = 0;
          puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
          while( true ) {
            puVar27 = puVar19;
            uVar14 = uRam0000000000000000;
            if (puVar26 == puVar15) break;
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
            puVar26 = puVar26 + 2;
          }
          for (; puVar27 != puVar19 + (ulong)uVar7 * 2; puVar27 = puVar27 + 2) {
            uRam0000000000000000 = *puVar27;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar10 = *(long *)(param_1 + 0xb0);
              if (*(int *)(param_1 + 0xc0) == 0) {
                    /* WARNING: Does not return */
                pcVar20 = (code *)SoftwareBreakpoint(1000,0xfb771c);
                (*pcVar20)();
              }
              uVar8 = *(int *)(param_1 + 0xc0) - 1;
              uVar34 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar8);
              puVar13 = (ulong *)(lVar10 + uVar34 * 0x10);
              uVar21 = *(ulong *)(lVar10 + uVar34 * 0x10);
              if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar24 = 1;
                puVar30 = (ulong *)0x0;
                do {
                  if ((puVar30 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar30 = puVar13;
                  }
                  uVar1 = (int)uVar34 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar34 = (ulong)(uVar1 & uVar8);
                  puVar13 = (ulong *)(lVar10 + uVar34 * 0x10);
                  uVar21 = *(ulong *)(lVar10 + uVar34 * 0x10);
                  if (uRam0000000000000000 == uVar21) goto LAB_00fb76cc;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar30 != (ulong *)0x0) {
                  puVar13 = puVar30;
                }
              }
LAB_00fb76cc:
              *puVar13 = uRam0000000000000000;
              uRam0000000000000000 = uVar14;
              puVar13[1] = puVar27[1];
              *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
              uVar14 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar14;
            uVar14 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar14;
          operator_delete(puVar19);
          uVar7 = *(uint *)(param_1 + 0xc0);
        }
        lVar10 = *(long *)(param_1 + 0xb0);
        if (uVar7 == 0) goto LAB_00fb7760;
        uVar34 = (ulong)(uVar7 - 1 & uVar9);
        puVar27 = (ulong *)(lVar10 + uVar34 * 0x10);
        puVar19 = *(ulong **)(lVar10 + uVar34 * 0x10);
        if ((puVar31 != puVar19) && (puVar19 != (ulong *)&DAT_fffffffffffffff8)) {
          iVar24 = 1;
          puVar13 = (ulong *)0x0;
          do {
            if ((puVar13 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar13 = puVar27;
            }
            uVar8 = (int)uVar34 + iVar24;
            iVar24 = iVar24 + 1;
            uVar34 = (ulong)(uVar8 & uVar7 - 1);
            puVar27 = (ulong *)(lVar10 + uVar34 * 0x10);
            puVar19 = *(ulong **)(lVar10 + uVar34 * 0x10);
            if (puVar31 == puVar19) goto LAB_00fb7754;
          } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
          goto LAB_00fb7878;
        }
        goto LAB_00fb7754;
      }
LAB_00fb6c94:
      uVar34 = puVar27[1];
    }
  }
  else {
    uVar34 = *puVar31 & 0xfffffffffffffff8;
    if (uVar34 == 0) {
      if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
        *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
        uVar34 = FUN_00f7ffc8(puVar31[3]);
        *puVar31 = uVar34 | *puVar31 & 7;
        goto LAB_00fb6954;
      }
LAB_00fb6e38:
      uVar34 = 0;
    }
    else {
LAB_00fb6954:
      if (uVar34 == 0) goto LAB_00fb6e38;
      uVar34 = *(ulong *)(uVar34 + 0x18);
    }
    uVar7 = *(uint *)(param_1 + 0xa8);
    puVar19 = *(ulong **)(param_1 + 0x98);
    if (uVar7 == 0) {
LAB_00fb72fc:
      uVar8 = uVar7 * 2 - 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0xa8) = uVar8;
      puVar26 = operator_new((ulong)uVar8 << 4);
      *(undefined8 **)(param_1 + 0x98) = puVar26;
      if (puVar19 == (ulong *)0x0) {
        uVar7 = *(uint *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar15 = puVar26 + (ulong)uVar7 * 2;
        if (puVar15 != puVar26) {
          do {
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
            puVar26 = puVar26 + 2;
          } while (puVar15 != puVar26);
          uVar7 = *(uint *)(param_1 + 0xa8);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
        for (; puVar27 = puVar19, puVar26 != puVar15; puVar26 = puVar26 + 2) {
          if (puVar26 != (undefined8 *)0x0) {
            *puVar26 = 0xfffffffffffffff8;
          }
        }
        for (; puVar27 != puVar19 + (ulong)uVar7 * 2; puVar27 = puVar27 + 2) {
          uVar21 = *puVar27;
          if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
            lVar10 = *(long *)(param_1 + 0x98);
            if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00fb6c4c;
            uVar8 = *(int *)(param_1 + 0xa8) - 1;
            uVar25 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar8);
            puVar13 = (ulong *)(lVar10 + uVar25 * 0x10);
            uVar28 = *(ulong *)(lVar10 + uVar25 * 0x10);
            puVar30 = puVar13;
            if ((uVar21 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
              iVar24 = 1;
              puVar29 = (ulong *)0x0;
              do {
                if ((puVar29 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                  puVar29 = puVar13;
                }
                uVar9 = (int)uVar25 + iVar24;
                iVar24 = iVar24 + 1;
                uVar25 = (ulong)(uVar9 & uVar8);
                puVar13 = (ulong *)(lVar10 + uVar25 * 0x10);
                uVar28 = *(ulong *)(lVar10 + uVar25 * 0x10);
                puVar30 = puVar13;
                if (uVar21 == uVar28) goto LAB_00fb73c0;
              } while (uVar28 != 0xfffffffffffffff8);
              puVar30 = puVar29;
              if (puVar29 == (ulong *)0x0) {
                puVar30 = puVar13;
              }
            }
LAB_00fb73c0:
            *puVar30 = uVar21;
            puVar30[1] = puVar27[1];
            *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
          }
        }
        operator_delete(puVar19);
        uVar7 = *(uint *)(param_1 + 0xa8);
      }
      lVar10 = *(long *)(param_1 + 0x98);
      if (uVar7 == 0) {
LAB_00fb7138:
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                    /* WARNING: Does not return */
        pcVar20 = (code *)SoftwareBreakpoint(1000,0xfb7150);
        (*pcVar20)();
      }
      uVar21 = (ulong)(((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9) & uVar7 - 1);
      puVar27 = (ulong *)(lVar10 + uVar21 * 0x10);
      uVar25 = *(ulong *)(lVar10 + uVar21 * 0x10);
      if ((uVar34 == uVar25) || (uVar25 == 0xfffffffffffffff8)) {
LAB_00fb77b8:
        iVar24 = *(int *)(param_1 + 0xa0) + 1;
      }
      else {
        iVar24 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
            puVar19 = puVar27;
          }
          uVar8 = (int)uVar21 + iVar24;
          iVar24 = iVar24 + 1;
          uVar21 = (ulong)(uVar8 & uVar7 - 1);
          puVar27 = (ulong *)(lVar10 + uVar21 * 0x10);
          uVar25 = *(ulong *)(lVar10 + uVar21 * 0x10);
          if (uVar34 == uVar25) goto LAB_00fb77b8;
        } while (uVar25 != 0xfffffffffffffff8);
LAB_00fb7910:
        if (puVar19 == (ulong *)0x0) goto LAB_00fb77b8;
        iVar24 = *(int *)(param_1 + 0xa0) + 1;
        puVar27 = puVar19;
      }
LAB_00fb6ee8:
      *(int *)(param_1 + 0xa0) = iVar24;
      if (*puVar27 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
      *puVar27 = uVar34;
      uVar34 = 0;
      puVar27[1] = 0;
    }
    else {
      uVar9 = uVar7 - 1;
      uVar8 = (uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9;
      uVar25 = (ulong)(uVar8 & uVar9);
      puVar27 = puVar19 + uVar25 * 2;
      uVar21 = puVar19[uVar25 * 2];
      puVar13 = puVar27;
      if (uVar34 != uVar21) {
        if (uVar21 != 0xfffffffffffffff8) {
          iVar24 = 1;
          puVar27 = (ulong *)0x0;
          do {
            if ((puVar27 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar27 = puVar13;
            }
            uVar1 = (int)uVar25 + iVar24;
            iVar24 = iVar24 + 1;
            uVar25 = (ulong)(uVar1 & uVar9);
            puVar13 = puVar19 + uVar25 * 2;
            uVar21 = puVar19[uVar25 * 2];
            if (uVar34 == uVar21) goto LAB_00fb698c;
          } while (uVar21 != 0xfffffffffffffff8);
          if (puVar27 == (ulong *)0x0) {
            puVar27 = puVar13;
          }
        }
        iVar24 = *(int *)(param_1 + 0xa0) + 1;
        if (uVar7 * 3 <= (uint)(iVar24 * 4)) goto LAB_00fb72fc;
        if (uVar7 >> 3 < (uVar7 - *(int *)(param_1 + 0xa4)) - iVar24) goto LAB_00fb6ee8;
        uVar9 = uVar9 | uVar9 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(param_1 + 0xa8) = uVar9;
        puVar26 = operator_new((ulong)uVar9 << 4);
        *(undefined8 **)(param_1 + 0x98) = puVar26;
        if (puVar19 == (ulong *)0x0) {
          uVar7 = *(uint *)(param_1 + 0xa8);
          *(undefined4 *)(param_1 + 0xa0) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          puVar15 = puVar26 + (ulong)uVar7 * 2;
          if (puVar15 != puVar26) {
            do {
              if (puVar26 != (undefined8 *)0x0) {
                *puVar26 = 0xfffffffffffffff8;
              }
              puVar26 = puVar26 + 2;
            } while (puVar15 != puVar26);
            uVar7 = *(uint *)(param_1 + 0xa8);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xa0) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          puVar15 = puVar26 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
          for (; puVar27 = puVar19, puVar26 != puVar15; puVar26 = puVar26 + 2) {
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = 0xfffffffffffffff8;
            }
          }
          for (; puVar27 != puVar19 + (ulong)uVar7 * 2; puVar27 = puVar27 + 2) {
            uVar21 = *puVar27;
            if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
              lVar10 = *(long *)(param_1 + 0x98);
              if (*(int *)(param_1 + 0xa8) == 0) {
LAB_00fb6c4c:
                    /* WARNING: Does not return */
                pcVar20 = (code *)SoftwareBreakpoint(1000,0xfb6c58);
                uRam0000000000000000 = uVar21;
                (*pcVar20)();
              }
              uVar9 = *(int *)(param_1 + 0xa8) - 1;
              uVar25 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar9);
              puVar13 = (ulong *)(lVar10 + uVar25 * 0x10);
              uVar28 = *(ulong *)(lVar10 + uVar25 * 0x10);
              if ((uVar21 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
                iVar24 = 1;
                puVar30 = (ulong *)0x0;
                do {
                  if ((puVar30 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                    puVar30 = puVar13;
                  }
                  uVar1 = (int)uVar25 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar25 = (ulong)(uVar1 & uVar9);
                  puVar13 = (ulong *)(lVar10 + uVar25 * 0x10);
                  uVar28 = *(ulong *)(lVar10 + uVar25 * 0x10);
                  if (uVar21 == uVar28) goto LAB_00fb75cc;
                } while (uVar28 != 0xfffffffffffffff8);
                if (puVar30 != (ulong *)0x0) {
                  puVar13 = puVar30;
                }
              }
LAB_00fb75cc:
              *puVar13 = uVar21;
              puVar13[1] = puVar27[1];
              *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
            }
          }
          operator_delete(puVar19);
          uVar7 = *(uint *)(param_1 + 0xa8);
        }
        lVar10 = *(long *)(param_1 + 0x98);
        if (uVar7 == 0) goto LAB_00fb7138;
        uVar21 = (ulong)(uVar8 & uVar7 - 1);
        puVar27 = (ulong *)(lVar10 + uVar21 * 0x10);
        uVar25 = *(ulong *)(lVar10 + uVar21 * 0x10);
        if ((uVar34 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
          iVar24 = 1;
          puVar19 = (ulong *)0x0;
          do {
            if ((puVar19 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
              puVar19 = puVar27;
            }
            uVar8 = (int)uVar21 + iVar24;
            iVar24 = iVar24 + 1;
            uVar21 = (ulong)(uVar8 & uVar7 - 1);
            puVar27 = (ulong *)(lVar10 + uVar21 * 0x10);
            uVar25 = *(ulong *)(lVar10 + uVar21 * 0x10);
            if (uVar34 == uVar25) goto LAB_00fb77b8;
          } while (uVar25 != 0xfffffffffffffff8);
          goto LAB_00fb7910;
        }
        goto LAB_00fb77b8;
      }
LAB_00fb698c:
      uVar34 = puVar13[1];
    }
    uVar34 = *(ulong *)(uVar34 + 0x40);
    lVar10 = FUN_00f83910(param_3,puVar31);
    *param_7 = *param_7 + lVar10;
  }
  *(int *)(uVar34 + 0x70) = *(int *)(uVar34 + 0x70) + 1;
  iVar24 = *(int *)(param_5 + 8);
  sVar5 = (**(code **)(**(long **)(param_1 + 0x18) + 0x20))
                    (*(long **)(param_1 + 0x18),*param_2,param_6,param_5,lVar33 != 0,param_2[1]);
  sVar17 = *(short *)(param_1 + 0x20);
  if (sVar17 == -0x799c) {
    if (sVar5 == 4) goto LAB_00fb6cd4;
  }
  else {
    if ((sVar5 == 0x14) && (sVar17 == 0x14c)) {
LAB_00fb6cd4:
      *param_7 = *param_7 + 4;
      sVar17 = *(short *)(param_1 + 0x20);
    }
    if (sVar17 == 0x1c4) {
      switch(sVar5) {
      case 3:
      case 4:
      case 8:
      case 9:
      case 0x10:
      case 0x12:
      case 0x14:
      case 0x15:
        *param_7 = *param_7 + 4;
      }
    }
  }
  if (*(int *)(param_5 + 0xc) == 0x11) {
    *param_7 = 0;
  }
  pcVar20 = *(code **)(**(long **)(param_1 + 0x18) + 0x28);
  if ((pcVar20 != (code *)&UNK_00fb1004) &&
     (cVar4 = (*pcVar20)(*(long **)(param_1 + 0x18),param_5), cVar4 == '\0')) {
    return;
  }
  piVar12 = *(int **)(uVar32 + 0x50);
  iVar24 = iVar24 + iVar6;
  if (piVar12 != *(int **)(uVar32 + 0x58)) {
    lVar33 = 0;
    if (piVar12 != (int *)0x0) {
      *piVar12 = iVar24;
      piVar12[1] = 0;
      *(short *)(piVar12 + 2) = sVar5;
      *(ulong *)(piVar12 + 4) = uVar34;
      lVar33 = *(long *)(uVar32 + 0x50);
    }
    *(long *)(uVar32 + 0x50) = lVar33 + 0x18;
    return;
  }
  puVar26 = *(undefined8 **)(uVar32 + 0x48);
  lVar33 = (long)piVar12 - (long)puVar26 >> 3;
  if (lVar33 * -0x5555555555555555 == 0) {
    uVar21 = 0x18;
  }
  else {
    uVar25 = lVar33 * 0x5555555555555556;
    uVar21 = 0xfffffffffffffff0;
    if (((ulong)(lVar33 * -0x5555555555555555) <= uVar25) && (uVar25 < 0xaaaaaaaaaaaaaab)) {
      puVar15 = (undefined8 *)0x0;
      uVar21 = lVar33 * 0x10;
      if (uVar25 == 0) goto LAB_00fb7248;
    }
  }
  puVar15 = operator_new(uVar21);
  puVar26 = *(undefined8 **)(uVar32 + 0x48);
LAB_00fb7248:
  puVar23 = *(undefined8 **)(uVar32 + 0x50);
  lVar33 = (long)puVar15 + ((long)puVar23 - (long)puVar26);
  if (lVar33 != 0) {
    *(int *)((long)puVar15 + ((long)puVar23 - (long)puVar26)) = iVar24;
    *(undefined4 *)(lVar33 + 4) = 0;
    *(short *)(lVar33 + 8) = sVar5;
    *(ulong *)(lVar33 + 0x10) = uVar34;
    puVar23 = *(undefined8 **)(uVar32 + 0x50);
    puVar26 = *(undefined8 **)(uVar32 + 0x48);
  }
  if (puVar26 == puVar23) {
    puVar26 = puVar15;
  }
  else {
    puVar16 = puVar26;
    puVar18 = puVar15;
    do {
      if (puVar18 != (undefined8 *)0x0) {
        uVar14 = puVar16[1];
        *puVar18 = *puVar16;
        puVar18[1] = uVar14;
        puVar18[2] = puVar16[2];
      }
      puVar16 = puVar16 + 3;
      puVar18 = puVar18 + 3;
    } while (puVar16 != puVar23);
    puVar26 = puVar15 + ((((ulong)((long)puVar16 - (long)(puVar26 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) + 1) * 3;
  }
  if (*(void **)(uVar32 + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(uVar32 + 0x48));
  }
  *(undefined8 **)(uVar32 + 0x48) = puVar15;
  *(undefined8 **)(uVar32 + 0x50) = puVar26 + 3;
  *(ulong *)(uVar32 + 0x58) = (long)puVar15 + uVar21;
  return;
}

