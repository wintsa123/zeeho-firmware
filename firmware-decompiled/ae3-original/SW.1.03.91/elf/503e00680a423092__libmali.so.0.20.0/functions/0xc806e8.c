// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00c806e8
// address: 0xc806e8
// body: available
// range: 0xc806e8-0xc80e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c806e8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  int iVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined1 local_58 [16];
  ulong *local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 local_20 [32];
  
  lVar8 = FUN_00e7d0bc(param_2[5]);
  if (lVar8 != 0) {
    uVar18 = *(byte *)(lVar8 + 0x10) - 0x18;
    if (uVar18 < 0x34) {
      if (0x31 < uVar18) {
        return 0;
      }
      if (uVar18 == 10) {
        return 0;
      }
    }
    else if (uVar18 == 0x41) {
      return 0;
    }
  }
  uVar10 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  uVar18 = (uint)uVar10;
  if (2 < uVar18) {
    bVar4 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar4 == 0) {
      plVar20 = param_2 + uVar10 * -3;
    }
    else {
      plVar20 = (long *)param_2[-1];
    }
    plVar2 = plVar20 + uVar10 * 3;
    for (; plVar20 != plVar2; plVar20 = plVar20 + 3) {
      if (*(char *)(*plVar20 + 0x10) == '>') {
        uVar22 = **(ulong **)(*plVar20 + -0x18);
        if (uVar22 == 0) {
          return 0;
        }
        local_30 = local_20;
        local_28 = 0;
        puVar16 = param_2 + uVar10 * -3;
        local_24 = 4;
        if (bVar4 != 0) {
          puVar16 = (undefined8 *)param_2[-1];
        }
        puVar3 = puVar16 + uVar10 * 3;
        if (puVar16 == puVar3) {
          return 0;
        }
        iVar21 = 0;
        uVar7 = 0;
        goto LAB_00c8084c;
      }
    }
  }
  return 0;
LAB_00c8084c:
  do {
    puVar17 = (undefined8 *)*puVar16;
    if (*(byte *)(puVar17 + 2) == 0x3e) {
      puVar12 = (ulong *)puVar17[-3];
      if (((uVar22 != *puVar12) || (puVar17[1] == 0)) || (*(long *)(puVar17[1] + 8) != 0))
      goto LAB_00c80abc;
      local_48 = puVar12;
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,local_20,0,8);
      }
      uVar7 = uVar7 + 1;
      *(ulong **)(local_30 + (ulong)local_28 * 8) = local_48;
    }
    else {
      if (0x10 < *(byte *)(puVar17 + 2)) goto LAB_00c80abc;
      puVar12 = (ulong *)FUN_00e9a8b0(puVar17,uVar22,0);
      puVar9 = (undefined8 *)FUN_00e9a8d8(puVar12,*puVar17,0);
      if (puVar17 != puVar9) goto LAB_00c80abc;
      local_48 = puVar12;
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,local_20,0,8);
      }
      iVar21 = iVar21 + 1;
      *(ulong **)(local_30 + (ulong)local_28 * 8) = local_48;
    }
    local_28 = local_28 + 1;
    puVar16 = puVar16 + 3;
  } while (puVar3 != puVar16);
  if ((uVar7 < 2) || (iVar21 == 0)) {
LAB_00c80abc:
    uVar23 = 0;
    goto LAB_00c80ac4;
  }
  lVar8 = 0;
  local_58 = FUN_00f0c9c8(param_2);
  local_38 = 5;
  local_37 = 3;
  local_48 = (ulong *)local_58;
  local_40 = ".shrunk";
  uVar10 = FUN_00f0bd04(0x40);
  FUN_00ecda34(uVar10,uVar22,0x36,0,0,0);
  *(uint *)(uVar10 + 0x38) = uVar18;
  FUN_00f115ec(uVar10,&local_48,1);
  FUN_00f0b9ec(uVar10,*(undefined4 *)(uVar10 + 0x38),1);
  do {
    lVar19 = *(long *)(local_30 + lVar8);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar16 = (undefined8 *)param_2[-1];
    }
    uVar7 = *(uint *)(uVar10 + 0x14) & 0xfffffff;
    uVar23 = *(undefined8 *)((long)puVar16 + (ulong)*(uint *)(param_2 + 7) * 0x18 + 8 + lVar8);
    if (uVar7 == *(uint *)(uVar10 + 0x38)) {
      FUN_00ed10c4(uVar10);
      uVar7 = *(uint *)(uVar10 + 0x14) & 0xfffffff;
    }
    uVar7 = uVar7 + 1 & 0xfffffff;
    *(uint *)(uVar10 + 0x14) = *(uint *)(uVar10 + 0x14) & 0xf0000000 | uVar7;
    if ((*(byte *)(uVar10 + 0x17) >> 6 & 1) == 0) {
      lVar11 = uVar10 + (ulong)uVar7 * -0x18;
    }
    else {
      lVar11 = *(long *)(uVar10 - 8);
    }
    lVar14 = (ulong)(uVar7 - 1) * 0x18;
    plVar20 = (long *)(lVar11 + lVar14);
    if (*(long *)(lVar11 + lVar14) != 0) {
      uVar22 = plVar20[2];
      *(long *)(uVar22 & 0xfffffffffffffffc) = plVar20[1];
      lVar11 = plVar20[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
      }
    }
    *plVar20 = lVar19;
    if (lVar19 != 0) {
      lVar11 = *(long *)(lVar19 + 8);
      plVar20[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar20 + 1);
      }
      plVar20[2] = lVar19 + 8U | plVar20[2] & 3U;
      *(long **)(lVar19 + 8) = plVar20;
    }
    uVar22 = (ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff;
    if ((*(byte *)(uVar10 + 0x17) >> 6 & 1) == 0) {
      lVar19 = uVar10 + uVar22 * -0x18;
    }
    else {
      lVar19 = *(long *)(uVar10 - 8);
    }
    lVar8 = lVar8 + 8;
    *(undefined8 *)
     (lVar19 + (ulong)*(uint *)(uVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar22 - 1) * 8) = uVar23;
  } while (lVar8 != ((ulong)(uVar18 - 1) + 1) * 8);
  FUN_00e7cee0(param_2[5] + 0x28,uVar10);
  lVar8 = param_2[3];
  *(undefined8 **)(uVar10 + 0x20) = param_2 + 3;
  *(long *)(uVar10 + 0x18) = lVar8;
  *(ulong *)(lVar8 + 8) = uVar10 + 0x18;
  param_2[3] = uVar10 + 0x18;
  plVar20 = *(long **)(param_1 + 8);
  uVar18 = *(uint *)(plVar20 + 0x104);
  lVar8 = plVar20[1];
  lVar19 = plVar20[0x102];
  uVar7 = (uint)uVar10;
  local_58._0_8_ = uVar10;
  if (uVar18 == 0) {
LAB_00c80c78:
    FUN_00c16db4(plVar20 + 0x102,uVar18 * 2);
    lVar19 = plVar20[0x102];
    if ((int)plVar20[0x104] == 0) {
LAB_00c80d5c:
      *(int *)(plVar20 + 0x103) = (int)plVar20[0x103] + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xc80d74);
      (*pcVar6)();
    }
    uVar18 = (int)plVar20[0x104] - 1;
    uVar22 = (ulong)((uVar7 >> 4 ^ uVar7 >> 9) & uVar18);
    puVar12 = (ulong *)(lVar19 + uVar22 * 0x10);
    uVar15 = *(ulong *)(lVar19 + uVar22 * 0x10);
    if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
      iVar21 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar13 = puVar12;
        }
        uVar7 = (int)uVar22 + iVar21;
        iVar21 = iVar21 + 1;
        uVar22 = (ulong)(uVar7 & uVar18);
        puVar12 = (ulong *)(lVar19 + uVar22 * 0x10);
        uVar15 = *(ulong *)(lVar19 + uVar22 * 0x10);
        if (uVar10 == uVar15) goto LAB_00c80cb0;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        iVar21 = (int)plVar20[0x103] + 1;
        goto LAB_00c80c28;
      }
    }
LAB_00c80cb0:
    puVar13 = puVar12;
    iVar21 = (int)plVar20[0x103] + 1;
LAB_00c80c28:
    *(int *)(plVar20 + 0x103) = iVar21;
    if (*puVar13 != 0xfffffffffffffff8) {
      *(int *)((long)plVar20 + 0x81c) = *(int *)((long)plVar20 + 0x81c) + -1;
    }
    *puVar13 = uVar10;
    *(int *)(puVar13 + 1) = (int)lVar8;
    uVar18 = *(uint *)(plVar20 + 1);
    if (*(uint *)((long)plVar20 + 0xc) <= uVar18) {
      FUN_00ffe354(plVar20,plVar20 + 2,0,8);
      uVar18 = *(uint *)(plVar20 + 1);
    }
    *(undefined8 *)(*plVar20 + (ulong)uVar18 * 8) = local_58._0_8_;
    *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
  }
  else {
    uVar5 = (uint)(uVar10 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar22 = (ulong)(uVar5 & uVar18 - 1);
    puVar12 = (ulong *)(lVar19 + uVar22 * 0x10);
    uVar15 = *(ulong *)(lVar19 + uVar22 * 0x10);
    if (uVar10 != uVar15) {
      if (uVar15 == 0xfffffffffffffff8) {
LAB_00c80bf4:
        puVar13 = puVar12;
      }
      else {
        iVar21 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
            puVar13 = puVar12;
          }
          uVar1 = (int)uVar22 + iVar21;
          iVar21 = iVar21 + 1;
          uVar22 = (ulong)(uVar1 & uVar18 - 1);
          puVar12 = (ulong *)(lVar19 + uVar22 * 0x10);
          uVar15 = *(ulong *)(lVar19 + uVar22 * 0x10);
          if (uVar10 == uVar15) goto LAB_00c80bc0;
        } while (uVar15 != 0xfffffffffffffff8);
        if (puVar13 == (ulong *)0x0) goto LAB_00c80bf4;
      }
      iVar21 = (int)plVar20[0x103] + 1;
      if (uVar18 * 3 <= (uint)(iVar21 * 4)) goto LAB_00c80c78;
      if ((uVar18 - *(int *)((long)plVar20 + 0x81c)) - iVar21 <= uVar18 >> 3) {
        FUN_00c16db4(plVar20 + 0x102);
        lVar19 = plVar20[0x102];
        if ((int)plVar20[0x104] == 0) goto LAB_00c80d5c;
        uVar18 = (int)plVar20[0x104] - 1;
        uVar15 = (ulong)(uVar5 & uVar18);
        puVar12 = (ulong *)(lVar19 + uVar15 * 0x10);
        uVar22 = *(ulong *)(lVar19 + uVar15 * 0x10);
        if ((uVar10 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
          iVar21 = 1;
          puVar13 = (ulong *)0x0;
          do {
            if ((puVar13 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
              puVar13 = puVar12;
            }
            uVar7 = (int)uVar15 + iVar21;
            iVar21 = iVar21 + 1;
            uVar15 = (ulong)(uVar7 & uVar18);
            puVar12 = (ulong *)(lVar19 + uVar15 * 0x10);
            uVar22 = *(ulong *)(lVar19 + uVar15 * 0x10);
            if (uVar10 == uVar22) goto LAB_00c80cb0;
          } while (uVar22 != 0xfffffffffffffff8);
          if (puVar13 != (ulong *)0x0) {
            iVar21 = (int)plVar20[0x103] + 1;
            goto LAB_00c80c28;
          }
        }
        goto LAB_00c80cb0;
      }
      goto LAB_00c80c28;
    }
  }
LAB_00c80bc0:
  local_38 = 1;
  local_37 = 1;
  uVar23 = FUN_00ed5754(uVar10,*param_2,&local_48,0);
LAB_00c80ac4:
  if (local_30 == local_20) {
    return uVar23;
  }
  free(local_30);
  return uVar23;
}

