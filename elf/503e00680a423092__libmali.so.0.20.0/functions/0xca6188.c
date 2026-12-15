// 功能：功能未能确认；可见将 0 写入 plVar18 偏移 0x103 处的操作。
// rea decompile_all
// name: FUN_00ca6188
// address: 0xca6188
// body: available
// range: 0xca6188-0xca802b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00ca6188(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  ulong *puVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  int iVar27;
  long lVar28;
  undefined8 uVar29;
  long *plVar30;
  ulong uVar31;
  ulong *puVar32;
  undefined8 uVar33;
  ulong *puVar34;
  long *local_b8;
  long local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  undefined1 local_48 [16];
  long *local_38;
  undefined *local_30;
  undefined1 local_28;
  undefined1 local_27;
  ulong *local_20;
  uint local_18;
  uint local_14;
  ulong local_10 [2];
  
  lVar28 = *(long *)(param_3 + 8);
  local_18 = 0;
  local_14 = 2;
  if (lVar28 == 0) {
    return (undefined8 *)0x0;
  }
  plVar30 = (long *)0x0;
  local_20 = local_10;
  do {
    while (plVar9 = (long *)FUN_00f0b6b8(lVar28), (char)plVar9[2] != 'T') {
      if (plVar30 != (long *)0x0) goto LAB_00ca6260;
      lVar28 = *(long *)(lVar28 + 8);
      plVar30 = plVar9;
      if (lVar28 == 0) goto LAB_00ca6240;
    }
    if (param_2[-3] != plVar9[-3]) goto LAB_00ca6260;
    local_38 = plVar9;
    if (local_14 <= local_18) {
      FUN_00ffe354(&local_20,local_10,0,8);
    }
    local_20[local_18] = (ulong)local_38;
    local_18 = local_18 + 1;
    lVar28 = *(long *)(lVar28 + 8);
    plVar9 = plVar30;
  } while (lVar28 != 0);
LAB_00ca6240:
  if (((((plVar9 == (long *)0x0) || (plVar9[1] == 0)) || (*(long *)(plVar9[1] + 8) != 0)) ||
      ((lVar28 = FUN_00f0b6b8(), param_3 != lVar28 || (0x11 < *(byte *)(plVar9 + 2) - 0x24)))) ||
     (cVar5 = FUN_00ca2178(plVar9,1), cVar5 == '\0')) {
LAB_00ca6260:
    param_2 = (undefined8 *)0x0;
    goto LAB_00ca6268;
  }
  uVar29 = *param_2;
  uVar6 = *(uint *)(param_3 + 0x14);
  local_28 = 1;
  local_27 = 1;
  puVar10 = (undefined8 *)FUN_00f0bd04(0x40);
  FUN_00ecda34(puVar10,uVar29,0x36,0,0,0);
  *(uint *)(puVar10 + 7) = uVar6 & 0xfffffff;
  FUN_00f115ec(puVar10,&local_38,1);
  FUN_00f0b9ec(puVar10,*(undefined4 *)(puVar10 + 7),1);
  local_48._0_8_ = *(long *)(param_3 + 0x30);
  if (local_48._0_8_ == 0) {
    if (puVar10 + 6 != (undefined8 *)local_48) goto LAB_00ca636c;
  }
  else {
    FUN_00ef4498(local_48,local_48._0_8_,2);
    if (puVar10 + 6 == (undefined8 *)local_48) {
      if (local_48._0_8_ != 0) {
        FUN_00ef1b74(local_48);
      }
    }
    else {
LAB_00ca636c:
      local_b8 = (long *)local_48;
      plVar30 = puVar10 + 6;
      if (*plVar30 != 0) {
        FUN_00ef1b74(plVar30);
      }
      puVar10[6] = local_48._0_8_;
      if (local_48._0_8_ != 0) {
        FUN_00ef4ba0(local_b8,local_48._0_8_,plVar30);
      }
    }
  }
  local_b8 = (long *)local_48;
  FUN_00e7cee0(*(long *)(param_3 + 0x28) + 0x28,puVar10);
  lVar28 = *(long *)(param_3 + 0x18);
  puVar10[4] = (long *)(param_3 + 0x18);
  puVar10[3] = lVar28;
  *(undefined8 **)(lVar28 + 8) = puVar10 + 3;
  *(undefined8 **)(param_3 + 0x18) = puVar10 + 3;
  plVar30 = *(long **)(param_1 + 8);
  uVar6 = *(uint *)(plVar30 + 0x104);
  lVar28 = plVar30[1];
  lVar14 = plVar30[0x102];
  uVar7 = (uint)puVar10;
  if (uVar6 == 0) {
LAB_00ca7b2c:
    FUN_00c16db4(plVar30 + 0x102,uVar6 * 2);
    lVar14 = plVar30[0x102];
    if ((int)plVar30[0x104] == 0) {
LAB_00ca7cd4:
      *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xca7cec);
      (*pcVar4)();
    }
    uVar6 = (int)plVar30[0x104] - 1;
    uVar17 = (ulong)((uVar7 >> 4 ^ uVar7 >> 9) & uVar6);
    plVar18 = (long *)(lVar14 + uVar17 * 0x10);
    puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
    if ((puVar10 != puVar16) && (puVar16 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar27 = 1;
      plVar13 = (long *)0x0;
      do {
        if ((plVar13 == (long *)0x0) && (puVar16 == (undefined8 *)&DAT_fffffffffffffff0)) {
          plVar13 = plVar18;
        }
        uVar7 = (int)uVar17 + iVar27;
        iVar27 = iVar27 + 1;
        uVar17 = (ulong)(uVar7 & uVar6);
        plVar18 = (long *)(lVar14 + uVar17 * 0x10);
        puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
        if (puVar10 == puVar16) goto LAB_00ca7b64;
      } while (puVar16 != (undefined8 *)&DAT_fffffffffffffff8);
      if (plVar13 != (long *)0x0) {
        iVar27 = (int)plVar30[0x103] + 1;
        goto LAB_00ca7a7c;
      }
    }
LAB_00ca7b64:
    plVar13 = plVar18;
    iVar27 = (int)plVar30[0x103] + 1;
LAB_00ca7a7c:
    *(int *)(plVar30 + 0x103) = iVar27;
    if (*plVar13 != -8) {
      *(int *)((long)plVar30 + 0x81c) = *(int *)((long)plVar30 + 0x81c) + -1;
    }
    *plVar13 = (long)puVar10;
    *(int *)(plVar13 + 1) = (int)lVar28;
    uVar6 = *(uint *)(plVar30 + 1);
    if (*(uint *)((long)plVar30 + 0xc) <= uVar6) {
      FUN_00ffe354(plVar30,plVar30 + 2,0,8);
      uVar6 = *(uint *)(plVar30 + 1);
    }
    *(undefined8 **)(*plVar30 + (ulong)uVar6 * 8) = puVar10;
    *(int *)(plVar30 + 1) = (int)plVar30[1] + 1;
  }
  else {
    uVar8 = (uint)((ulong)puVar10 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar17 = (ulong)(uVar8 & uVar6 - 1);
    plVar18 = (long *)(lVar14 + uVar17 * 0x10);
    puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
    if (puVar10 != puVar16) {
      if (puVar16 == (undefined8 *)&DAT_fffffffffffffff8) {
LAB_00ca7a48:
        plVar13 = plVar18;
      }
      else {
        iVar27 = 1;
        plVar13 = (long *)0x0;
        do {
          if ((plVar13 == (long *)0x0) && (puVar16 == (undefined8 *)&DAT_fffffffffffffff0)) {
            plVar13 = plVar18;
          }
          uVar3 = (int)uVar17 + iVar27;
          iVar27 = iVar27 + 1;
          uVar17 = (ulong)(uVar3 & uVar6 - 1);
          plVar18 = (long *)(lVar14 + uVar17 * 0x10);
          puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
          if (puVar10 == puVar16) goto LAB_00ca6404;
        } while (puVar16 != (undefined8 *)&DAT_fffffffffffffff8);
        if (plVar13 == (long *)0x0) goto LAB_00ca7a48;
      }
      iVar27 = (int)plVar30[0x103] + 1;
      if (uVar6 * 3 <= (uint)(iVar27 * 4)) goto LAB_00ca7b2c;
      if ((uVar6 - *(int *)((long)plVar30 + 0x81c)) - iVar27 <= uVar6 >> 3) {
        FUN_00c16db4(plVar30 + 0x102);
        lVar14 = plVar30[0x102];
        if ((int)plVar30[0x104] == 0) goto LAB_00ca7cd4;
        uVar6 = (int)plVar30[0x104] - 1;
        uVar17 = (ulong)(uVar8 & uVar6);
        plVar18 = (long *)(lVar14 + uVar17 * 0x10);
        puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
        if ((puVar10 != puVar16) && (puVar16 != (undefined8 *)&DAT_fffffffffffffff8)) {
          iVar27 = 1;
          plVar13 = (long *)0x0;
          do {
            if ((plVar13 == (long *)0x0) && (puVar16 == (undefined8 *)&DAT_fffffffffffffff0)) {
              plVar13 = plVar18;
            }
            uVar7 = (int)uVar17 + iVar27;
            iVar27 = iVar27 + 1;
            uVar17 = (ulong)(uVar7 & uVar6);
            plVar18 = (long *)(lVar14 + uVar17 * 0x10);
            puVar16 = *(undefined8 **)(lVar14 + uVar17 * 0x10);
            if (puVar10 == puVar16) goto LAB_00ca7b64;
          } while (puVar16 != (undefined8 *)&DAT_fffffffffffffff8);
          if (plVar13 != (long *)0x0) {
            iVar27 = (int)plVar30[0x103] + 1;
            goto LAB_00ca7a7c;
          }
        }
        goto LAB_00ca7b64;
      }
      goto LAB_00ca7a7c;
    }
  }
LAB_00ca6404:
  uVar31 = 0;
  uVar17 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  if ((int)uVar17 != 0) {
    do {
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        lVar28 = param_3 + uVar17 * -0x18;
        plVar30 = *(long **)(param_3 + uVar31 * 0x18 + uVar17 * -0x18);
      }
      else {
        lVar28 = *(long *)(param_3 + -8);
        plVar30 = *(long **)(lVar28 + uVar31 * 0x18);
      }
      uVar33 = param_2[-3];
      uVar29 = *(undefined8 *)(lVar28 + (ulong)*(uint *)(param_3 + 0x38) * 0x18 + 8 + uVar31 * 8);
      if (plVar30 == plVar9) {
        lVar28 = plVar9[(ulong)(param_3 == plVar9[-6] && plVar9[-6] != 0) * 3 + -6];
        local_48 = FUN_00f0c9c8(lVar28);
        local_28 = 5;
        local_27 = 3;
        local_38 = local_b8;
        local_30 = &DAT_012a7220;
        uVar17 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(uVar17,lVar28,uVar33,&local_38,0);
        local_68 = plVar9[6];
        if (local_68 == 0) {
          if ((long *)(uVar17 + 0x30) != &local_68) goto LAB_00ca6ab4;
        }
        else {
          FUN_00ef4498(&local_68,local_68,2);
          if ((long *)(uVar17 + 0x30) == &local_68) {
            if (local_68 != 0) {
              FUN_00ef1b74(&local_68);
            }
          }
          else {
LAB_00ca6ab4:
            plVar30 = (long *)(uVar17 + 0x30);
            if (*plVar30 != 0) {
              FUN_00ef1b74(plVar30);
            }
            *plVar30 = local_68;
            if (local_68 != 0) {
              FUN_00ef4ba0(&local_68,local_68,plVar30);
            }
          }
        }
        plVar30 = plVar9 + 3;
        FUN_00e7cee0(plVar9[5] + 0x28,uVar17);
        lVar28 = plVar9[3];
        *(long *)(uVar17 + 0x18) = lVar28;
        *(long **)(uVar17 + 0x20) = plVar30;
        *(ulong *)(lVar28 + 8) = uVar17 + 0x18;
        plVar9[3] = uVar17 + 0x18;
        plVar18 = *(long **)(param_1 + 8);
        uVar6 = *(uint *)(plVar18 + 0x104);
        lVar28 = plVar18[1];
        puVar34 = (ulong *)plVar18[0x102];
        uVar7 = (uint)uVar17;
        local_60 = uVar17;
        if (uVar6 == 0) {
LAB_00ca7598:
          uVar8 = uVar6 * 2 - 1;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(plVar18 + 0x104) = uVar8;
          puVar16 = operator_new((ulong)uVar8 << 4);
          plVar18[0x102] = (long)puVar16;
          if (puVar34 == (ulong *)0x0) {
            uVar6 = *(uint *)(plVar18 + 0x104);
            *(undefined4 *)(plVar18 + 0x103) = 0;
            *(undefined4 *)((long)plVar18 + 0x81c) = 0;
            puVar12 = puVar16 + (ulong)uVar6 * 2;
            if (puVar16 == puVar12) {
              iVar27 = 1;
            }
            else {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              } while (puVar12 != puVar16);
              puVar16 = (undefined8 *)plVar18[0x102];
              uVar6 = *(uint *)(plVar18 + 0x104);
              iVar27 = (int)plVar18[0x103] + 1;
            }
          }
          else {
            *(undefined4 *)(plVar18 + 0x103) = 0;
            *(undefined4 *)((long)plVar18 + 0x81c) = 0;
            puVar12 = puVar16 + (ulong)*(uint *)(plVar18 + 0x104) * 2;
            for (; puVar15 = puVar34, puVar16 != puVar12; puVar16 = puVar16 + 2) {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
            }
            for (; puVar15 != puVar34 + (ulong)uVar6 * 2; puVar15 = puVar15 + 2) {
              uVar11 = *puVar15;
              if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                lVar14 = plVar18[0x102];
                if ((int)plVar18[0x104] == 0) goto LAB_00ca7190;
                uVar8 = (int)plVar18[0x104] - 1;
                uVar22 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
                puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                if ((uVar11 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                  iVar27 = 1;
                  puVar24 = (ulong *)0x0;
                  do {
                    if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                      puVar24 = puVar32;
                    }
                    uVar3 = (int)uVar22 + iVar27;
                    iVar27 = iVar27 + 1;
                    uVar22 = (ulong)(uVar3 & uVar8);
                    puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                    uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                    if (uVar11 == uVar20) goto LAB_00ca765c;
                  } while (uVar20 != 0xfffffffffffffff8);
                  if (puVar24 != (ulong *)0x0) {
                    puVar32 = puVar24;
                  }
                }
LAB_00ca765c:
                *puVar32 = uVar11;
                *(int *)(puVar32 + 1) = (int)puVar15[1];
                *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
              }
            }
            operator_delete(puVar34);
            puVar16 = (undefined8 *)plVar18[0x102];
            uVar6 = *(uint *)(plVar18 + 0x104);
            iVar27 = (int)plVar18[0x103] + 1;
          }
          if (uVar6 == 0) {
LAB_00ca7b90:
            *(int *)(plVar18 + 0x103) = iVar27;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xca7ba0);
            (*pcVar4)();
          }
          uVar11 = (ulong)(uVar6 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
          puVar34 = puVar16 + uVar11 * 2;
          uVar22 = puVar16[uVar11 * 2];
          puVar15 = puVar34;
          if ((uVar17 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
            iVar23 = 1;
            puVar32 = (ulong *)0x0;
            do {
              if ((puVar32 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar32 = puVar34;
              }
              uVar7 = (int)uVar11 + iVar23;
              iVar23 = iVar23 + 1;
              uVar11 = (ulong)(uVar7 & uVar6 - 1);
              puVar34 = puVar16 + uVar11 * 2;
              uVar22 = puVar16[uVar11 * 2];
              puVar15 = puVar34;
              if (uVar17 == uVar22) goto LAB_00ca7330;
            } while (uVar22 != 0xfffffffffffffff8);
            puVar15 = puVar32;
            if (puVar32 == (ulong *)0x0) {
              puVar15 = puVar34;
            }
          }
LAB_00ca7330:
          *(int *)(plVar18 + 0x103) = iVar27;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)((long)plVar18 + 0x81c) = *(int *)((long)plVar18 + 0x81c) + -1;
          }
          *puVar15 = uVar17;
          *(int *)(puVar15 + 1) = (int)lVar28;
          uVar6 = *(uint *)(plVar18 + 1);
          if (*(uint *)((long)plVar18 + 0xc) <= uVar6) {
            FUN_00ffe354(plVar18,plVar18 + 2,0,8);
            uVar6 = *(uint *)(plVar18 + 1);
          }
          *(ulong *)(*plVar18 + (ulong)uVar6 * 8) = local_60;
          *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
        }
        else {
          uVar8 = (uint)(uVar17 >> 4) & 0xfffffff ^ uVar7 >> 9;
          uVar22 = (ulong)(uVar8 & uVar6 - 1);
          puVar15 = puVar34 + uVar22 * 2;
          uVar11 = puVar34[uVar22 * 2];
          if (uVar17 != uVar11) {
            if (uVar11 != 0xfffffffffffffff8) {
              iVar27 = 1;
              puVar32 = (ulong *)0x0;
              do {
                if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar32 = puVar15;
                }
                uVar3 = (int)uVar22 + iVar27;
                iVar27 = iVar27 + 1;
                uVar22 = (ulong)(uVar3 & uVar6 - 1);
                puVar15 = puVar34 + uVar22 * 2;
                uVar11 = puVar34[uVar22 * 2];
                if (uVar17 == uVar11) goto LAB_00ca6b50;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar32 != (ulong *)0x0) {
                puVar15 = puVar32;
              }
            }
            iVar27 = (int)plVar18[0x103] + 1;
            if (uVar6 * 3 <= (uint)(iVar27 * 4)) goto LAB_00ca7598;
            if ((uVar6 - *(int *)((long)plVar18 + 0x81c)) - iVar27 <= uVar6 >> 3) {
              FUN_00c16db4(plVar18 + 0x102);
              lVar14 = plVar18[0x102];
              if ((int)plVar18[0x104] == 0) {
                iVar27 = (int)plVar18[0x103] + 1;
                goto LAB_00ca7b90;
              }
              uVar6 = (int)plVar18[0x104] - 1;
              uVar22 = (ulong)(uVar8 & uVar6);
              puVar34 = (ulong *)(lVar14 + uVar22 * 0x10);
              uVar11 = *(ulong *)(lVar14 + uVar22 * 0x10);
              if ((uVar17 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                iVar27 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar15 = puVar34;
                  }
                  uVar7 = (int)uVar22 + iVar27;
                  iVar27 = iVar27 + 1;
                  uVar22 = (ulong)(uVar7 & uVar6);
                  puVar34 = (ulong *)(lVar14 + uVar22 * 0x10);
                  uVar11 = *(ulong *)(lVar14 + uVar22 * 0x10);
                  if (uVar17 == uVar11) goto LAB_00ca7724;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar15 != (ulong *)0x0) {
                  iVar27 = (int)plVar18[0x103] + 1;
                  goto LAB_00ca7330;
                }
              }
LAB_00ca7724:
              iVar27 = (int)plVar18[0x103] + 1;
              puVar15 = puVar34;
            }
            goto LAB_00ca7330;
          }
        }
LAB_00ca6b50:
        local_28 = 1;
        local_27 = 1;
        uVar17 = FUN_00ed403c(*(byte *)(plVar9 + 2) - 0x18,puVar10,uVar17,&local_38,0);
        FUN_00ece018(uVar17,plVar9,1);
        local_48._0_8_ = plVar9[6];
        if (local_48._0_8_ == 0) {
          if ((long *)(uVar17 + 0x30) != local_b8) goto LAB_00ca6bb0;
LAB_00ca6ee8:
          FUN_00e7cee0(plVar9[5] + 0x28,uVar17);
          if (uVar17 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xca6f08);
            _DAT_00000008 = plVar30;
            (*pcVar4)();
          }
        }
        else {
          FUN_00ef4498(local_b8,local_48._0_8_,2);
          if ((long *)(uVar17 + 0x30) == local_b8) {
            if (local_48._0_8_ != 0) {
              FUN_00ef1b74(local_b8);
            }
            goto LAB_00ca6ee8;
          }
LAB_00ca6bb0:
          plVar18 = (long *)(uVar17 + 0x30);
          if (*plVar18 != 0) {
            FUN_00ef1b74(plVar18);
          }
          *plVar18 = local_48._0_8_;
          if (local_48._0_8_ == 0) goto LAB_00ca6ee8;
          FUN_00ef4ba0(local_b8,local_48._0_8_,plVar18);
          FUN_00e7cee0(plVar9[5] + 0x28,uVar17);
        }
        lVar28 = plVar9[3];
        *(long **)(uVar17 + 0x20) = plVar30;
        *(long *)(uVar17 + 0x18) = lVar28;
        *(ulong *)(lVar28 + 8) = uVar17 + 0x18;
        plVar9[3] = uVar17 + 0x18;
        plVar30 = *(long **)(param_1 + 8);
        uVar6 = *(uint *)(plVar30 + 0x104);
        lVar28 = plVar30[1];
        puVar34 = (ulong *)plVar30[0x102];
        uVar7 = (uint)uVar17;
        local_58 = uVar17;
        if (uVar6 == 0) {
LAB_00ca7548:
          FUN_00c16db4(plVar30 + 0x102,uVar6 * 2);
          lVar14 = plVar30[0x102];
          if ((int)plVar30[0x104] == 0) {
            iVar27 = (int)plVar30[0x103] + 1;
LAB_00ca7b74:
            *(int *)(plVar30 + 0x103) = iVar27;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xca7b84);
            (*pcVar4)();
          }
          uVar6 = (int)plVar30[0x104] - 1;
          uVar11 = (ulong)((uVar7 >> 4 ^ uVar7 >> 9) & uVar6);
          puVar34 = (ulong *)(lVar14 + uVar11 * 0x10);
          uVar22 = *(ulong *)(lVar14 + uVar11 * 0x10);
          if ((uVar17 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
            iVar27 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar15 = puVar34;
              }
              uVar7 = (int)uVar11 + iVar27;
              iVar27 = iVar27 + 1;
              uVar11 = (ulong)(uVar7 & uVar6);
              puVar34 = (ulong *)(lVar14 + uVar11 * 0x10);
              uVar22 = *(ulong *)(lVar14 + uVar11 * 0x10);
              if (uVar17 == uVar22) goto LAB_00ca758c;
            } while (uVar22 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              iVar27 = (int)plVar30[0x103] + 1;
              goto LAB_00ca7460;
            }
          }
LAB_00ca758c:
          puVar15 = puVar34;
          iVar27 = (int)plVar30[0x103] + 1;
LAB_00ca7460:
          *(int *)(plVar30 + 0x103) = iVar27;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)((long)plVar30 + 0x81c) = *(int *)((long)plVar30 + 0x81c) + -1;
          }
          *puVar15 = uVar17;
          *(int *)(puVar15 + 1) = (int)lVar28;
          uVar6 = *(uint *)(plVar30 + 1);
          if (*(uint *)((long)plVar30 + 0xc) <= uVar6) {
            FUN_00ffe354(plVar30,plVar30 + 2,0,8);
            uVar6 = *(uint *)(plVar30 + 1);
          }
          *(ulong *)(*plVar30 + (ulong)uVar6 * 8) = local_58;
          *(int *)(plVar30 + 1) = (int)plVar30[1] + 1;
        }
        else {
          uVar3 = uVar6 - 1;
          uVar8 = (uint)(uVar17 >> 4) & 0xfffffff ^ uVar7 >> 9;
          uVar22 = (ulong)(uVar8 & uVar3);
          puVar15 = puVar34 + uVar22 * 2;
          uVar11 = puVar34[uVar22 * 2];
          if (uVar17 != uVar11) {
            if (uVar11 != 0xfffffffffffffff8) {
              iVar27 = 1;
              puVar32 = (ulong *)0x0;
              do {
                if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar32 = puVar15;
                }
                uVar1 = (int)uVar22 + iVar27;
                iVar27 = iVar27 + 1;
                uVar22 = (ulong)(uVar1 & uVar3);
                puVar15 = puVar34 + uVar22 * 2;
                uVar11 = puVar34[uVar22 * 2];
                if (uVar17 == uVar11) goto LAB_00ca6c44;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar32 != (ulong *)0x0) {
                puVar15 = puVar32;
              }
            }
            iVar27 = (int)plVar30[0x103] + 1;
            if (uVar6 * 3 <= (uint)(iVar27 * 4)) goto LAB_00ca7548;
            if ((uVar6 - *(int *)((long)plVar30 + 0x81c)) - iVar27 <= uVar6 >> 3) {
              uVar3 = uVar3 | uVar3 >> 1;
              uVar3 = uVar3 | uVar3 >> 2;
              uVar3 = uVar3 | uVar3 >> 4;
              uVar3 = uVar3 | uVar3 >> 8;
              uVar7 = (uVar3 | uVar3 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(plVar30 + 0x104) = uVar7;
              puVar16 = operator_new((ulong)uVar7 << 4);
              plVar30[0x102] = (long)puVar16;
              if (puVar34 == (ulong *)0x0) {
                uVar6 = *(uint *)(plVar30 + 0x104);
                *(undefined4 *)(plVar30 + 0x103) = 0;
                *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                puVar12 = puVar16 + (ulong)uVar6 * 2;
                if (puVar16 == puVar12) {
                  iVar27 = 1;
                }
                else {
                  do {
                    if (puVar16 != (undefined8 *)0x0) {
                      *puVar16 = 0xfffffffffffffff8;
                    }
                    puVar16 = puVar16 + 2;
                  } while (puVar12 != puVar16);
                  puVar16 = (undefined8 *)plVar30[0x102];
                  uVar6 = *(uint *)(plVar30 + 0x104);
                  iVar27 = (int)plVar30[0x103] + 1;
                }
              }
              else {
                *(undefined4 *)(plVar30 + 0x103) = 0;
                *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                puVar12 = puVar16 + (ulong)*(uint *)(plVar30 + 0x104) * 2;
                for (; puVar15 = puVar34, puVar16 != puVar12; puVar16 = puVar16 + 2) {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar15 != puVar34 + (ulong)uVar6 * 2; puVar15 = puVar15 + 2) {
                  uVar11 = *puVar15;
                  if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                    lVar14 = plVar30[0x102];
                    if ((int)plVar30[0x104] == 0) goto LAB_00ca7190;
                    uVar7 = (int)plVar30[0x104] - 1;
                    uVar22 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
                    puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                    uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                    if ((uVar11 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                      iVar27 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                          puVar24 = puVar32;
                        }
                        uVar3 = (int)uVar22 + iVar27;
                        iVar27 = iVar27 + 1;
                        uVar22 = (ulong)(uVar3 & uVar7);
                        puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                        uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                        if (uVar11 == uVar20) goto LAB_00ca77f0;
                      } while (uVar20 != 0xfffffffffffffff8);
                      if (puVar24 != (ulong *)0x0) {
                        puVar32 = puVar24;
                      }
                    }
LAB_00ca77f0:
                    *puVar32 = uVar11;
                    *(int *)(puVar32 + 1) = (int)puVar15[1];
                    *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
                  }
                }
                operator_delete(puVar34);
                puVar16 = (undefined8 *)plVar30[0x102];
                uVar6 = *(uint *)(plVar30 + 0x104);
                iVar27 = (int)plVar30[0x103] + 1;
              }
              if (uVar6 == 0) goto LAB_00ca7b74;
              uVar11 = (ulong)(uVar6 - 1 & uVar8);
              puVar34 = puVar16 + uVar11 * 2;
              uVar22 = puVar16[uVar11 * 2];
              puVar15 = puVar34;
              if ((uVar22 != uVar17) && (uVar22 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar32 = (ulong *)0x0;
                do {
                  if ((puVar32 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar32 = puVar34;
                  }
                  uVar7 = (int)uVar11 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar11 = (ulong)(uVar7 & uVar6 - 1);
                  puVar34 = puVar16 + uVar11 * 2;
                  uVar22 = puVar16[uVar11 * 2];
                  puVar15 = puVar34;
                  if (uVar17 == uVar22) goto LAB_00ca7460;
                } while (uVar22 != 0xfffffffffffffff8);
                puVar15 = puVar32;
                if (puVar32 == (ulong *)0x0) {
                  puVar15 = puVar34;
                }
              }
            }
            goto LAB_00ca7460;
          }
        }
LAB_00ca6c44:
        uVar6 = *(uint *)((long)puVar10 + 0x14) & 0xfffffff;
        if (uVar6 == *(uint *)(puVar10 + 7)) {
          FUN_00ed10c4(puVar10);
          uVar6 = *(uint *)((long)puVar10 + 0x14) & 0xfffffff;
        }
        uVar6 = uVar6 + 1 & 0xfffffff;
        *(uint *)((long)puVar10 + 0x14) = *(uint *)((long)puVar10 + 0x14) & 0xf0000000 | uVar6;
        if ((*(byte *)((long)puVar10 + 0x17) >> 6 & 1) == 0) {
          puVar16 = puVar10 + (ulong)uVar6 * -3;
        }
        else {
          puVar16 = (undefined8 *)puVar10[-1];
        }
        puVar34 = puVar16 + (ulong)(uVar6 - 1) * 3;
        if (puVar16[(ulong)(uVar6 - 1) * 3] != 0) {
          uVar11 = puVar34[2];
          *(ulong *)(uVar11 & 0xfffffffffffffffc) = puVar34[1];
          uVar22 = puVar34[1];
          if (uVar22 != 0) {
            *(ulong *)(uVar22 + 0x10) = *(ulong *)(uVar22 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
          }
        }
        *puVar34 = uVar17;
        uVar11 = *(ulong *)(uVar17 + 8);
        puVar34[1] = uVar11;
        if (uVar11 != 0) {
          *(ulong *)(uVar11 + 0x10) = *(ulong *)(uVar11 + 0x10) & 3 | (ulong)(puVar34 + 1);
        }
        puVar34[2] = uVar17 + 8 | puVar34[2] & 3;
        *(ulong **)(uVar17 + 8) = puVar34;
      }
      else {
        local_28 = 1;
        local_27 = 1;
        uVar17 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(uVar17,plVar30,uVar33,&local_38,0);
        if ((*(byte *)(plVar30 + 2) < 0x18) || (*(byte *)(plVar30 + 2) == 0x4e)) {
          plVar30 = (long *)FUN_00e7d2d4(uVar29);
        }
        else {
          plVar30 = (long *)plVar30[4];
        }
        if (plVar30 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xca6830);
          (*pcVar4)();
        }
        local_38 = (long *)plVar30[3];
        if (local_38 == (long *)0x0) {
          if ((long **)(uVar17 + 0x30) != &local_38) goto LAB_00ca64dc;
        }
        else {
          FUN_00ef4498(&local_38,local_38,2);
          if ((long **)(uVar17 + 0x30) == &local_38) {
            if (local_38 != (long *)0x0) {
              FUN_00ef1b74(&local_38);
            }
          }
          else {
LAB_00ca64dc:
            plVar18 = (long *)(uVar17 + 0x30);
            if (*plVar18 != 0) {
              FUN_00ef1b74(plVar18);
            }
            *plVar18 = (long)local_38;
            if (local_38 != (long *)0x0) {
              FUN_00ef4ba0(&local_38,local_38,plVar18);
            }
          }
        }
        FUN_00e7cee0(plVar30[2] + 0x28,uVar17);
        lVar28 = *plVar30;
        *(long *)(uVar17 + 0x18) = lVar28;
        *(long **)(uVar17 + 0x20) = plVar30;
        *(ulong *)(lVar28 + 8) = uVar17 + 0x18;
        *plVar30 = uVar17 + 0x18;
        plVar30 = *(long **)(param_1 + 8);
        uVar6 = *(uint *)(plVar30 + 0x104);
        lVar28 = plVar30[1];
        puVar34 = (ulong *)plVar30[0x102];
        uVar7 = (uint)uVar17;
        local_50 = uVar17;
        if (uVar6 == 0) {
LAB_00ca7090:
          uVar8 = uVar6 * 2 - 1;
          uVar8 = uVar8 | uVar8 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(plVar30 + 0x104) = uVar8;
          puVar16 = operator_new((ulong)uVar8 << 4);
          plVar30[0x102] = (long)puVar16;
          *(undefined4 *)(plVar30 + 0x103) = 0;
          *(undefined4 *)((long)plVar30 + 0x81c) = 0;
          uVar8 = *(uint *)(plVar30 + 0x104);
          if (puVar34 == (ulong *)0x0) {
            puVar12 = puVar16 + (ulong)uVar8 * 2;
            if (puVar16 != puVar12) {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 2;
              } while (puVar12 != puVar16);
              goto LAB_00ca7390;
            }
            iVar27 = 1;
          }
          else {
            puVar12 = puVar16 + (ulong)uVar8 * 2;
            for (; puVar15 = puVar34, puVar16 != puVar12; puVar16 = puVar16 + 2) {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
            }
            for (; puVar15 != puVar34 + (ulong)uVar6 * 2; puVar15 = puVar15 + 2) {
              uVar11 = *puVar15;
              if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                lVar14 = plVar30[0x102];
                if ((int)plVar30[0x104] == 0) {
LAB_00ca7190:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xca719c);
                  uRam0000000000000000 = uVar11;
                  (*pcVar4)();
                }
                uVar8 = (int)plVar30[0x104] - 1;
                uVar22 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
                puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                puVar24 = puVar32;
                if ((uVar11 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                  iVar27 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                      puVar19 = puVar32;
                    }
                    uVar3 = (int)uVar22 + iVar27;
                    iVar27 = iVar27 + 1;
                    uVar22 = (ulong)(uVar3 & uVar8);
                    puVar32 = (ulong *)(lVar14 + uVar22 * 0x10);
                    uVar20 = *(ulong *)(lVar14 + uVar22 * 0x10);
                    puVar24 = puVar32;
                    if (uVar11 == uVar20) goto LAB_00ca714c;
                  } while (uVar20 != 0xfffffffffffffff8);
                  puVar24 = puVar19;
                  if (puVar19 == (ulong *)0x0) {
                    puVar24 = puVar32;
                  }
                }
LAB_00ca714c:
                *puVar24 = uVar11;
                *(int *)(puVar24 + 1) = (int)puVar15[1];
                *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
              }
            }
            operator_delete(puVar34);
LAB_00ca7390:
            puVar16 = (undefined8 *)plVar30[0x102];
            uVar8 = *(uint *)(plVar30 + 0x104);
            iVar27 = (int)plVar30[0x103] + 1;
          }
          if (uVar8 == 0) {
LAB_00ca7418:
            *(int *)(plVar30 + 0x103) = iVar27;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xca7428);
            (*pcVar4)();
          }
          uVar11 = (ulong)(uVar8 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
          puVar15 = puVar16 + uVar11 * 2;
          uVar22 = puVar16[uVar11 * 2];
          if ((uVar22 != uVar17) && (uVar22 != 0xfffffffffffffff8)) {
            iVar23 = 1;
            puVar34 = (ulong *)0x0;
            do {
              if ((puVar34 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar34 = puVar15;
              }
              uVar6 = (int)uVar11 + iVar23;
              iVar23 = iVar23 + 1;
              uVar11 = (ulong)(uVar6 & uVar8 - 1);
              puVar15 = puVar16 + uVar11 * 2;
              uVar22 = puVar16[uVar11 * 2];
              if (uVar17 == uVar22) goto LAB_00ca6ff0;
            } while (uVar22 != 0xfffffffffffffff8);
            if (puVar34 != (ulong *)0x0) {
              puVar15 = puVar34;
            }
          }
LAB_00ca6ff0:
          *(int *)(plVar30 + 0x103) = iVar27;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)((long)plVar30 + 0x81c) = *(int *)((long)plVar30 + 0x81c) + -1;
          }
          *puVar15 = uVar17;
          *(int *)(puVar15 + 1) = (int)lVar28;
          uVar6 = *(uint *)(plVar30 + 1);
          if (*(uint *)((long)plVar30 + 0xc) <= uVar6) {
            FUN_00ffe354(plVar30,plVar30 + 2,0,8);
            uVar6 = *(uint *)(plVar30 + 1);
          }
          *(ulong *)(*plVar30 + (ulong)uVar6 * 8) = local_50;
          *(int *)(plVar30 + 1) = (int)plVar30[1] + 1;
        }
        else {
          uVar3 = uVar6 - 1;
          uVar8 = (uint)(uVar17 >> 4) & 0xfffffff ^ uVar7 >> 9;
          uVar22 = (ulong)(uVar8 & uVar3);
          puVar15 = puVar34 + uVar22 * 2;
          uVar11 = puVar34[uVar22 * 2];
          if (uVar17 != uVar11) {
            if (uVar11 != 0xfffffffffffffff8) {
              iVar27 = 1;
              puVar32 = (ulong *)0x0;
              do {
                if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar32 = puVar15;
                }
                uVar1 = (int)uVar22 + iVar27;
                iVar27 = iVar27 + 1;
                uVar22 = (ulong)(uVar1 & uVar3);
                puVar15 = puVar34 + uVar22 * 2;
                uVar11 = puVar34[uVar22 * 2];
                if (uVar17 == uVar11) goto LAB_00ca656c;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar32 != (ulong *)0x0) {
                puVar15 = puVar32;
              }
            }
            iVar27 = (int)plVar30[0x103] + 1;
            if (uVar6 * 3 <= (uint)(iVar27 * 4)) goto LAB_00ca7090;
            if ((uVar6 - *(int *)((long)plVar30 + 0x81c)) - iVar27 <= uVar6 >> 3) {
              uVar3 = uVar3 | uVar3 >> 1;
              uVar3 = uVar3 | uVar3 >> 2;
              uVar3 = uVar3 | uVar3 >> 4;
              uVar3 = uVar3 | uVar3 >> 8;
              uVar7 = (uVar3 | uVar3 >> 0x10) + 1;
              if (uVar7 < 0x40) {
                uVar7 = 0x40;
              }
              *(uint *)(plVar30 + 0x104) = uVar7;
              puVar16 = operator_new((ulong)uVar7 << 4);
              plVar30[0x102] = (long)puVar16;
              if (puVar34 == (ulong *)0x0) {
                uVar6 = *(uint *)(plVar30 + 0x104);
                *(undefined4 *)(plVar30 + 0x103) = 0;
                *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                puVar12 = puVar16 + (ulong)uVar6 * 2;
                if (puVar16 == puVar12) {
                  iVar27 = 1;
                }
                else {
                  do {
                    if (puVar16 != (undefined8 *)0x0) {
                      *puVar16 = 0xfffffffffffffff8;
                    }
                    puVar16 = puVar16 + 2;
                  } while (puVar12 != puVar16);
                  puVar16 = (undefined8 *)plVar30[0x102];
                  uVar6 = *(uint *)(plVar30 + 0x104);
                  iVar27 = (int)plVar30[0x103] + 1;
                }
              }
              else {
                *(undefined4 *)(plVar30 + 0x103) = 0;
                *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                puVar12 = puVar16 + (ulong)*(uint *)(plVar30 + 0x104) * 2;
                while( true ) {
                  puVar15 = puVar34;
                  uVar33 = uRam0000000000000000;
                  if (puVar16 == puVar12) break;
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 2;
                }
                for (; puVar15 != puVar34 + (ulong)uVar6 * 2; puVar15 = puVar15 + 2) {
                  uRam0000000000000000 = *puVar15;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar14 = plVar30[0x102];
                    if ((int)plVar30[0x104] == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xca72e0);
                      (*pcVar4)();
                    }
                    uVar7 = (int)plVar30[0x104] - 1;
                    uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar7);
                    puVar32 = (ulong *)(lVar14 + uVar11 * 0x10);
                    uVar22 = *(ulong *)(lVar14 + uVar11 * 0x10);
                    if ((uRam0000000000000000 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar27 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar24 = puVar32;
                        }
                        uVar3 = (int)uVar11 + iVar27;
                        iVar27 = iVar27 + 1;
                        uVar11 = (ulong)(uVar3 & uVar7);
                        puVar32 = (ulong *)(lVar14 + uVar11 * 0x10);
                        uVar22 = *(ulong *)(lVar14 + uVar11 * 0x10);
                        if (uRam0000000000000000 == uVar22) goto LAB_00ca7290;
                      } while (uVar22 != 0xfffffffffffffff8);
                      if (puVar24 != (ulong *)0x0) {
                        puVar32 = puVar24;
                      }
                    }
LAB_00ca7290:
                    *puVar32 = uRam0000000000000000;
                    uRam0000000000000000 = uVar33;
                    *(int *)(puVar32 + 1) = (int)puVar15[1];
                    *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
                    uVar33 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar33;
                  uVar33 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar33;
                operator_delete(puVar34);
                puVar16 = (undefined8 *)plVar30[0x102];
                uVar6 = *(uint *)(plVar30 + 0x104);
                iVar27 = (int)plVar30[0x103] + 1;
              }
              if (uVar6 == 0) goto LAB_00ca7418;
              uVar22 = (ulong)(uVar6 - 1 & uVar8);
              puVar34 = puVar16 + uVar22 * 2;
              uVar11 = puVar16[uVar22 * 2];
              puVar15 = puVar34;
              if ((uVar11 != uVar17) && (uVar11 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar32 = (ulong *)0x0;
                do {
                  if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar32 = puVar34;
                  }
                  uVar7 = (int)uVar22 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar22 = (ulong)(uVar7 & uVar6 - 1);
                  puVar34 = puVar16 + uVar22 * 2;
                  uVar11 = puVar16[uVar22 * 2];
                  puVar15 = puVar34;
                  if (uVar17 == uVar11) goto LAB_00ca6ff0;
                } while (uVar11 != 0xfffffffffffffff8);
                puVar15 = puVar32;
                if (puVar32 == (ulong *)0x0) {
                  puVar15 = puVar34;
                }
              }
            }
            goto LAB_00ca6ff0;
          }
        }
LAB_00ca656c:
        uVar6 = *(uint *)((long)puVar10 + 0x14) & 0xfffffff;
        if (uVar6 == *(uint *)(puVar10 + 7)) {
          FUN_00ed10c4(puVar10);
          uVar6 = *(uint *)((long)puVar10 + 0x14) & 0xfffffff;
        }
        uVar6 = uVar6 + 1 & 0xfffffff;
        *(uint *)((long)puVar10 + 0x14) = *(uint *)((long)puVar10 + 0x14) & 0xf0000000 | uVar6;
        if ((*(byte *)((long)puVar10 + 0x17) >> 6 & 1) == 0) {
          puVar16 = puVar10 + (ulong)uVar6 * -3;
        }
        else {
          puVar16 = (undefined8 *)puVar10[-1];
        }
        puVar34 = puVar16 + (ulong)(uVar6 - 1) * 3;
        if (puVar16[(ulong)(uVar6 - 1) * 3] != 0) {
          uVar11 = puVar34[2];
          *(ulong *)(uVar11 & 0xfffffffffffffffc) = puVar34[1];
          uVar22 = puVar34[1];
          if (uVar22 != 0) {
            *(ulong *)(uVar22 + 0x10) = *(ulong *)(uVar22 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
          }
        }
        *puVar34 = uVar17;
        uVar11 = *(ulong *)(uVar17 + 8);
        puVar34[1] = uVar11;
        if (uVar11 != 0) {
          *(ulong *)(uVar11 + 0x10) = *(ulong *)(uVar11 + 0x10) & 3 | (ulong)(puVar34 + 1);
        }
        puVar34[2] = uVar17 + 8 | puVar34[2] & 3;
        *(ulong **)(uVar17 + 8) = puVar34;
      }
      uVar17 = (ulong)*(uint *)((long)puVar10 + 0x14) & 0xfffffff;
      if ((*(byte *)((long)puVar10 + 0x17) >> 6 & 1) == 0) {
        puVar16 = puVar10 + uVar17 * -3;
      }
      else {
        puVar16 = (undefined8 *)puVar10[-1];
      }
      uVar6 = (int)uVar31 + 1;
      uVar31 = (ulong)uVar6;
      puVar16[(ulong)((int)uVar17 - 1) + (ulong)*(uint *)(puVar10 + 7) * 3 + 1] = uVar29;
      uVar17 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
    } while (uVar6 < (uint)uVar17);
  }
  puVar34 = local_20 + local_18;
  if (local_20 != puVar34) {
    puVar15 = local_20;
    do {
      puVar16 = (undefined8 *)*puVar15;
      lVar28 = puVar16[1];
      if (lVar28 != 0) {
        plVar30 = *(long **)(param_1 + 8);
        iVar27 = (int)plVar30[1];
        do {
          plVar9 = (long *)FUN_00f0b6b8(lVar28);
          uVar6 = *(uint *)(plVar30 + 0x104);
          puVar32 = (ulong *)plVar30[0x102];
          local_38 = plVar9;
          if (uVar6 == 0) {
LAB_00ca66f4:
            uVar7 = uVar6 * 2 - 1;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(plVar30 + 0x104) = uVar7;
            puVar12 = operator_new((ulong)uVar7 << 4);
            *(undefined4 *)(plVar30 + 0x103) = 0;
            plVar30[0x102] = (long)puVar12;
            *(undefined4 *)((long)plVar30 + 0x81c) = 0;
            uVar7 = *(uint *)(plVar30 + 0x104);
            if (puVar32 == (ulong *)0x0) {
              puVar2 = puVar12 + (ulong)uVar7 * 2;
              if (puVar12 != puVar2) {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 2;
                } while (puVar2 != puVar12);
                goto LAB_00ca6d08;
              }
              iVar23 = 1;
            }
            else {
              puVar2 = puVar12 + (ulong)uVar7 * 2;
              for (; puVar24 = puVar32, puVar12 != puVar2; puVar12 = puVar12 + 2) {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
              }
              for (; puVar24 != puVar32 + (ulong)uVar6 * 2; puVar24 = puVar24 + 2) {
                uVar17 = *puVar24;
                if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                  lVar14 = plVar30[0x102];
                  if ((int)plVar30[0x104] == 0) goto LAB_00ca67e8;
                  uVar7 = (int)plVar30[0x104] - 1;
                  uVar31 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar7);
                  puVar19 = (ulong *)(lVar14 + uVar31 * 0x10);
                  uVar11 = *(ulong *)(lVar14 + uVar31 * 0x10);
                  puVar26 = puVar19;
                  if ((uVar17 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                    iVar23 = 1;
                    puVar25 = (ulong *)0x0;
                    do {
                      if ((puVar25 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                        puVar25 = puVar19;
                      }
                      uVar8 = (int)uVar31 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar31 = (ulong)(uVar8 & uVar7);
                      puVar19 = (ulong *)(lVar14 + uVar31 * 0x10);
                      uVar11 = *(ulong *)(lVar14 + uVar31 * 0x10);
                      puVar26 = puVar19;
                      if (uVar17 == uVar11) goto LAB_00ca67a4;
                    } while (uVar11 != 0xfffffffffffffff8);
                    puVar26 = puVar25;
                    if (puVar25 == (ulong *)0x0) {
                      puVar26 = puVar19;
                    }
                  }
LAB_00ca67a4:
                  *puVar26 = uVar17;
                  *(int *)(puVar26 + 1) = (int)puVar24[1];
                  *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
                }
              }
              operator_delete(puVar32);
LAB_00ca6d08:
              puVar12 = (undefined8 *)plVar30[0x102];
              uVar7 = *(uint *)(plVar30 + 0x104);
              iVar23 = (int)plVar30[0x103] + 1;
            }
            if (uVar7 == 0) {
LAB_00ca6d90:
              *(int *)(plVar30 + 0x103) = iVar23;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xca6da0);
              (*pcVar4)();
            }
            uVar17 = (ulong)(uVar7 - 1 &
                            ((uint)((ulong)plVar9 >> 4) & 0xfffffff ^ (uint)plVar9 >> 9));
            puVar32 = puVar12 + uVar17 * 2;
            plVar18 = (long *)puVar12[uVar17 * 2];
            puVar24 = puVar32;
            if ((plVar18 != plVar9) && (plVar18 != (long *)&DAT_fffffffffffffff8)) {
              iVar21 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                  puVar19 = puVar32;
                }
                uVar6 = (int)uVar17 + iVar21;
                iVar21 = iVar21 + 1;
                uVar17 = (ulong)(uVar6 & uVar7 - 1);
                puVar32 = puVar12 + uVar17 * 2;
                plVar18 = (long *)puVar12[uVar17 * 2];
                puVar24 = puVar32;
                if (plVar9 == plVar18) goto LAB_00ca6868;
              } while (plVar18 != (long *)&DAT_fffffffffffffff8);
              puVar24 = puVar19;
              if (puVar19 == (ulong *)0x0) {
                puVar24 = puVar32;
              }
            }
LAB_00ca6868:
            *(int *)(plVar30 + 0x103) = iVar23;
            if (*puVar24 != 0xfffffffffffffff8) {
              *(int *)((long)plVar30 + 0x81c) = *(int *)((long)plVar30 + 0x81c) + -1;
            }
            *puVar24 = (ulong)plVar9;
            *(int *)(puVar24 + 1) = iVar27;
            uVar6 = *(uint *)(plVar30 + 1);
            if (*(uint *)((long)plVar30 + 0xc) <= uVar6) {
              FUN_00ffe354(plVar30,plVar30 + 2,0,8);
              uVar6 = *(uint *)(plVar30 + 1);
            }
            *(long **)(*plVar30 + (ulong)uVar6 * 8) = local_38;
            iVar27 = (int)plVar30[1] + 1;
            *(int *)(plVar30 + 1) = iVar27;
          }
          else {
            uVar8 = uVar6 - 1;
            uVar7 = (uint)((ulong)plVar9 >> 4) & 0xfffffff ^ (uint)plVar9 >> 9;
            uVar17 = (ulong)(uVar7 & uVar8);
            puVar24 = puVar32 + uVar17 * 2;
            plVar18 = (long *)puVar32[uVar17 * 2];
            if (plVar9 != plVar18) {
              if (plVar18 != (long *)&DAT_fffffffffffffff8) {
                iVar23 = 1;
                puVar26 = (ulong *)0x0;
                puVar19 = puVar24;
                do {
                  if ((puVar26 == (ulong *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                    puVar26 = puVar19;
                  }
                  uVar3 = (int)uVar17 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar17 = (ulong)(uVar3 & uVar8);
                  puVar19 = puVar32 + uVar17 * 2;
                  plVar18 = (long *)puVar32[uVar17 * 2];
                  if (plVar9 == plVar18) goto LAB_00ca66d0;
                } while (plVar18 != (long *)&DAT_fffffffffffffff8);
                puVar24 = puVar26;
                if (puVar26 == (ulong *)0x0) {
                  puVar24 = puVar19;
                }
              }
              iVar23 = (int)plVar30[0x103] + 1;
              if (uVar6 * 3 <= (uint)(iVar23 * 4)) goto LAB_00ca66f4;
              if ((uVar6 - *(int *)((long)plVar30 + 0x81c)) - iVar23 <= uVar6 >> 3) {
                uVar8 = uVar8 | uVar8 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
                if (uVar8 < 0x40) {
                  uVar8 = 0x40;
                }
                *(uint *)(plVar30 + 0x104) = uVar8;
                puVar12 = operator_new((ulong)uVar8 << 4);
                plVar30[0x102] = (long)puVar12;
                if (puVar32 == (ulong *)0x0) {
                  uVar6 = *(uint *)(plVar30 + 0x104);
                  *(undefined4 *)(plVar30 + 0x103) = 0;
                  *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                  puVar2 = puVar12 + (ulong)uVar6 * 2;
                  if (puVar12 == puVar2) {
                    iVar23 = 1;
                  }
                  else {
                    do {
                      if (puVar12 != (undefined8 *)0x0) {
                        *puVar12 = 0xfffffffffffffff8;
                      }
                      puVar12 = puVar12 + 2;
                    } while (puVar2 != puVar12);
                    puVar12 = (undefined8 *)plVar30[0x102];
                    uVar6 = *(uint *)(plVar30 + 0x104);
                    iVar23 = (int)plVar30[0x103] + 1;
                  }
                }
                else {
                  *(undefined4 *)(plVar30 + 0x103) = 0;
                  *(undefined4 *)((long)plVar30 + 0x81c) = 0;
                  puVar2 = puVar12 + (ulong)*(uint *)(plVar30 + 0x104) * 2;
                  for (; puVar24 = puVar32, puVar12 != puVar2; puVar12 = puVar12 + 2) {
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar24 != puVar32 + (ulong)uVar6 * 2; puVar24 = puVar24 + 2) {
                    uVar17 = *puVar24;
                    if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                      lVar14 = plVar30[0x102];
                      if ((int)plVar30[0x104] == 0) {
LAB_00ca67e8:
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xca67f4);
                        uRam0000000000000000 = uVar17;
                        (*pcVar4)();
                      }
                      uVar8 = (int)plVar30[0x104] - 1;
                      uVar31 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar8
                                      );
                      puVar19 = (ulong *)(lVar14 + uVar31 * 0x10);
                      uVar11 = *(ulong *)(lVar14 + uVar31 * 0x10);
                      if ((uVar17 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                        iVar23 = 1;
                        puVar26 = (ulong *)0x0;
                        do {
                          if ((puVar26 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                            puVar26 = puVar19;
                          }
                          uVar3 = (int)uVar31 + iVar23;
                          iVar23 = iVar23 + 1;
                          uVar31 = (ulong)(uVar3 & uVar8);
                          puVar19 = (ulong *)(lVar14 + uVar31 * 0x10);
                          uVar11 = *(ulong *)(lVar14 + uVar31 * 0x10);
                          if (uVar17 == uVar11) goto LAB_00ca69bc;
                        } while (uVar11 != 0xfffffffffffffff8);
                        if (puVar26 != (ulong *)0x0) {
                          puVar19 = puVar26;
                        }
                      }
LAB_00ca69bc:
                      *puVar19 = uVar17;
                      *(int *)(puVar19 + 1) = (int)puVar24[1];
                      *(int *)(plVar30 + 0x103) = (int)plVar30[0x103] + 1;
                    }
                  }
                  operator_delete(puVar32);
                  puVar12 = (undefined8 *)plVar30[0x102];
                  uVar6 = *(uint *)(plVar30 + 0x104);
                  iVar23 = (int)plVar30[0x103] + 1;
                }
                if (uVar6 == 0) goto LAB_00ca6d90;
                uVar17 = (ulong)(uVar6 - 1 & uVar7);
                puVar24 = puVar12 + uVar17 * 2;
                plVar18 = (long *)puVar12[uVar17 * 2];
                if ((plVar18 != plVar9) && (plVar18 != (long *)&DAT_fffffffffffffff8)) {
                  iVar21 = 1;
                  puVar32 = (ulong *)0x0;
                  do {
                    if ((puVar32 == (ulong *)0x0) && (plVar18 == (long *)&DAT_fffffffffffffff0)) {
                      puVar32 = puVar24;
                    }
                    uVar7 = (int)uVar17 + iVar21;
                    iVar21 = iVar21 + 1;
                    uVar17 = (ulong)(uVar7 & uVar6 - 1);
                    puVar24 = puVar12 + uVar17 * 2;
                    plVar18 = (long *)puVar12[uVar17 * 2];
                    if (plVar9 == plVar18) goto LAB_00ca6868;
                  } while (plVar18 != (long *)&DAT_fffffffffffffff8);
                  if (puVar32 != (ulong *)0x0) {
                    puVar24 = puVar32;
                  }
                }
              }
              goto LAB_00ca6868;
            }
          }
LAB_00ca66d0:
          lVar28 = *(long *)(lVar28 + 8);
        } while (lVar28 != 0);
        puVar12 = puVar10;
        if (puVar10 == puVar16) {
          puVar12 = (undefined8 *)FUN_00e939c8(*puVar10,puVar10);
        }
        FUN_00f11284(puVar16,puVar12);
      }
      puVar15 = puVar15 + 1;
    } while (puVar34 != puVar15);
  }
LAB_00ca6268:
  if (local_20 != local_10) {
    free(local_20);
  }
  return param_2;
}

