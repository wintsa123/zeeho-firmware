// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d567f4
// address: 0xd567f4
// body: available
// range: 0xd567f4-0xd56e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d567f4(int *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong *local_10;
  int local_8;
  undefined4 uStack_4;
  
  uVar9 = param_1[6];
  iVar8 = *param_1 + 1;
  *param_1 = iVar8;
  puVar16 = *(ulong **)(param_1 + 2);
  local_38 = param_2;
  if (uVar9 == 0) {
LAB_00d569b0:
    uVar4 = uVar9 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    param_1[6] = uVar4;
    puVar6 = operator_new((ulong)uVar4 << 4);
    *(undefined8 **)(param_1 + 2) = puVar6;
    if (puVar16 == (ulong *)0x0) {
      uVar9 = param_1[6];
      param_1[4] = 0;
      param_1[5] = 0;
      puVar2 = puVar6 + (ulong)uVar9 * 2;
      if (puVar6 != puVar2) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        } while (puVar2 != puVar6);
        goto LAB_00d56ba4;
      }
      iVar8 = 1;
    }
    else {
      param_1[4] = 0;
      param_1[5] = 0;
      puVar2 = puVar6 + (ulong)(uint)param_1[6] * 2;
      for (; puVar10 = puVar16, puVar6 != puVar2; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar10 != puVar16 + (ulong)uVar9 * 2; puVar10 = puVar10 + 2) {
        uVar5 = *puVar10;
        if ((uVar5 != 0xfffffffffffffff8) && (uVar5 != 0xfffffffffffffff0)) {
          lVar7 = *(long *)(param_1 + 2);
          if (param_1[6] == 0) goto LAB_00d56aa0;
          uVar4 = param_1[6] - 1;
          uVar11 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4);
          puVar13 = (ulong *)(lVar7 + uVar11 * 0x10);
          uVar12 = *(ulong *)(lVar7 + uVar11 * 0x10);
          if ((uVar5 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar1 = (int)uVar11 + iVar8;
              iVar8 = iVar8 + 1;
              uVar11 = (ulong)(uVar1 & uVar4);
              puVar13 = (ulong *)(lVar7 + uVar11 * 0x10);
              uVar12 = *(ulong *)(lVar7 + uVar11 * 0x10);
              if (uVar5 == uVar12) goto LAB_00d56a5c;
            } while (uVar12 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
LAB_00d56a5c:
          *puVar13 = uVar5;
          *(int *)(puVar13 + 1) = (int)puVar10[1];
          param_1[4] = param_1[4] + 1;
        }
      }
      operator_delete(puVar16);
LAB_00d56ba4:
      puVar6 = *(undefined8 **)(param_1 + 2);
      uVar9 = param_1[6];
      iVar8 = param_1[4] + 1;
    }
    if (uVar9 == 0) {
LAB_00d56c30:
      param_1[4] = iVar8;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd56c40);
      (*pcVar3)();
    }
    uVar5 = (ulong)(uVar9 - 1 & ((uint)(local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9));
    puVar10 = puVar6 + uVar5 * 2;
    uVar11 = puVar6[uVar5 * 2];
    if ((local_38 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar14 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar16 = puVar10;
        }
        uVar4 = (int)uVar5 + iVar14;
        iVar14 = iVar14 + 1;
        uVar5 = (ulong)(uVar4 & uVar9 - 1);
        puVar10 = puVar6 + uVar5 * 2;
        uVar11 = puVar6[uVar5 * 2];
        if (local_38 == uVar11) goto LAB_00d56984;
      } while (uVar11 != 0xfffffffffffffff8);
LAB_00d56c24:
      if (puVar16 != (ulong *)0x0) {
        puVar10 = puVar16;
      }
    }
  }
  else {
    uVar4 = uVar9 - 1;
    uVar5 = (ulong)(uVar4 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar10 = puVar16 + uVar5 * 2;
    uVar11 = puVar16[uVar5 * 2];
    if (param_2 == uVar11) goto LAB_00d56840;
    if (uVar11 != 0xfffffffffffffff8) {
      iVar14 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar13 = puVar10;
        }
        uVar1 = (int)uVar5 + iVar14;
        iVar14 = iVar14 + 1;
        uVar5 = (ulong)(uVar1 & uVar4);
        puVar10 = puVar16 + uVar5 * 2;
        uVar11 = puVar16[uVar5 * 2];
        if (param_2 == uVar11) goto LAB_00d56840;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar10 = puVar13;
      }
    }
    iVar8 = param_1[4] + 1;
    if (uVar9 * 3 <= (uint)(iVar8 * 4)) goto LAB_00d569b0;
    if ((uVar9 - param_1[5]) - iVar8 <= uVar9 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      param_1[6] = uVar4;
      puVar6 = operator_new((ulong)uVar4 << 4);
      *(undefined8 **)(param_1 + 2) = puVar6;
      if (puVar16 == (ulong *)0x0) {
        uVar9 = param_1[6];
        param_1[4] = 0;
        param_1[5] = 0;
        puVar2 = puVar6 + (ulong)uVar9 * 2;
        if (puVar6 != puVar2) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 2;
          } while (puVar2 != puVar6);
          goto LAB_00d56c48;
        }
        iVar8 = 1;
      }
      else {
        param_1[4] = 0;
        param_1[5] = 0;
        puVar2 = puVar6 + (ulong)(uint)param_1[6] * 2;
        for (; puVar10 = puVar16, puVar6 != puVar2; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        for (; puVar10 != puVar16 + (ulong)uVar9 * 2; puVar10 = puVar10 + 2) {
          uVar5 = *puVar10;
          if ((uVar5 != 0xfffffffffffffff8) && (uVar5 != 0xfffffffffffffff0)) {
            lVar7 = *(long *)(param_1 + 2);
            if (param_1[6] == 0) {
LAB_00d56aa0:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xd56aac);
              uRam0000000000000000 = uVar5;
              (*pcVar3)();
            }
            uVar4 = param_1[6] - 1;
            uVar11 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4);
            puVar13 = (ulong *)(lVar7 + uVar11 * 0x10);
            uVar12 = *(ulong *)(lVar7 + uVar11 * 0x10);
            if ((uVar5 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar8 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar15 = puVar13;
                }
                uVar1 = (int)uVar11 + iVar8;
                iVar8 = iVar8 + 1;
                uVar11 = (ulong)(uVar1 & uVar4);
                puVar13 = (ulong *)(lVar7 + uVar11 * 0x10);
                uVar12 = *(ulong *)(lVar7 + uVar11 * 0x10);
                if (uVar5 == uVar12) goto LAB_00d56b54;
              } while (uVar12 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                puVar13 = puVar15;
              }
            }
LAB_00d56b54:
            *puVar13 = uVar5;
            *(int *)(puVar13 + 1) = (int)puVar10[1];
            param_1[4] = param_1[4] + 1;
          }
        }
        operator_delete(puVar16);
LAB_00d56c48:
        puVar6 = *(undefined8 **)(param_1 + 2);
        uVar9 = param_1[6];
        iVar8 = param_1[4] + 1;
      }
      if (uVar9 == 0) goto LAB_00d56c30;
      uVar5 = (ulong)(uVar9 - 1 & ((uint)(local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9));
      puVar10 = puVar6 + uVar5 * 2;
      uVar11 = puVar6[uVar5 * 2];
      if ((local_38 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00d56984;
      iVar14 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar16 = puVar10;
        }
        uVar4 = (int)uVar5 + iVar14;
        iVar14 = iVar14 + 1;
        uVar5 = (ulong)(uVar4 & uVar9 - 1);
        puVar10 = puVar6 + uVar5 * 2;
        uVar11 = puVar6[uVar5 * 2];
        if (local_38 == uVar11) goto LAB_00d56984;
      } while (uVar11 != 0xfffffffffffffff8);
      goto LAB_00d56c24;
    }
  }
LAB_00d56984:
  param_1[4] = iVar8;
  if (*puVar10 != 0xfffffffffffffff8) {
    param_1[5] = param_1[5] + -1;
  }
  *puVar10 = local_38;
  *(undefined4 *)(puVar10 + 1) = 0;
  iVar8 = *param_1;
LAB_00d56840:
  *(int *)(puVar10 + 1) = iVar8;
  puVar16 = *(ulong **)(param_1 + 10);
  if (puVar16 == *(ulong **)(param_1 + 0xc)) {
    FUN_00d5591c(param_1 + 8,&local_38);
  }
  else {
    lVar7 = 0;
    if (puVar16 != (ulong *)0x0) {
      *puVar16 = local_38;
      lVar7 = *(long *)(param_1 + 10);
    }
    *(long *)(param_1 + 10) = lVar7 + 8;
  }
  local_20 = *(ulong *)(local_38 + 0x20);
  local_18 = *(ulong *)(local_38 + 0x28);
  local_10 = *(ulong **)(local_38 + 0x30);
  uVar5 = (ulong)*(uint *)(local_38 + 4) + ((long)(*(long *)(local_38 + 0x18) - local_20) >> 3);
  if (uVar5 < 0x40) {
    local_28 = *(long *)(local_38 + 0x18) + (ulong)*(uint *)(local_38 + 4) * 8;
  }
  else {
    if ((long)uVar5 < 1) {
      uVar11 = ~(~uVar5 >> 6);
    }
    else {
      uVar11 = (long)uVar5 >> 6;
    }
    local_10 = local_10 + uVar11;
    local_20 = *local_10;
    local_18 = local_20 + 0x200;
    local_28 = local_20 + (uVar5 + uVar11 * -0x40) * 8;
  }
  local_8 = *param_1;
  puVar16 = *(ulong **)(param_1 + 0x16);
  if (puVar16 == *(ulong **)(param_1 + 0x18)) {
    local_30 = local_38;
    FUN_00d56698(param_1 + 0x14,&local_30);
  }
  else {
    lVar7 = 0;
    if (puVar16 != (ulong *)0x0) {
      *puVar16 = local_38;
      puVar16[1] = local_28;
      puVar16[2] = local_20;
      puVar16[3] = local_18;
      puVar16[4] = (ulong)local_10;
      puVar16[5] = CONCAT44(uStack_4,local_8);
      lVar7 = *(long *)(param_1 + 0x16);
    }
    *(long *)(param_1 + 0x16) = lVar7 + 0x30;
  }
  return;
}

