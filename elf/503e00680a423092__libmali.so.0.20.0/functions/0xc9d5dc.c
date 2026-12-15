// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c9d5dc
// address: 0xc9d5dc
// body: available
// range: 0xc9d5dc-0xc9e1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_00c9d5dc(long param_1,long param_2,ulong *param_3,long param_4,ulong *param_5,ulong *param_6,
            ulong *param_7)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 *local_68;
  uint local_60;
  undefined8 *local_58;
  uint local_50;
  undefined8 *local_48;
  uint local_40;
  undefined8 *local_38;
  uint local_30;
  undefined8 *local_28;
  uint local_20;
  undefined8 *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar20 = (uint)param_5[1];
  if (uVar20 < 0x41) {
    bVar2 = *param_5 == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(param_5);
    bVar2 = uVar20 == uVar6;
  }
  if (bVar2) {
    return (undefined8 *)0x0;
  }
  uVar6 = (uint)param_3[1];
  if (uVar6 < 0x41) {
    bVar2 = *param_3 == 0;
  }
  else {
    uVar7 = FUN_00fd9f6c(param_3);
    bVar2 = uVar6 == uVar7;
  }
  if (bVar2) {
    return (undefined8 *)0x0;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    puVar19 = *(undefined8 **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    uVar8 = FUN_00f04d88(*puVar19);
    uVar8 = uVar8 & 0xffffffff;
    if (0x40 < uVar20) goto LAB_00c9d680;
LAB_00c9db70:
    uVar7 = (uint)uVar8;
    uVar9 = *param_5;
  }
  else {
    puVar19 = (undefined8 *)**(undefined8 **)(param_2 + -8);
    uVar8 = FUN_00f04d88(*puVar19);
    uVar8 = uVar8 & 0xffffffff;
    if (uVar20 < 0x41) goto LAB_00c9db70;
LAB_00c9d680:
    uVar7 = (uint)uVar8;
    iVar4 = FUN_00fd9f6c(param_5);
    if (0x40 < uVar20 - iVar4) {
      return (undefined8 *)0x0;
    }
    uVar9 = *(ulong *)*param_5;
  }
  if (uVar8 <= uVar9) {
    return (undefined8 *)0x0;
  }
  if (uVar6 < 0x41) {
    uVar9 = *param_3;
  }
  else {
    iVar4 = FUN_00fd9f6c(param_3);
    if (0x40 < uVar6 - iVar4) {
      return (undefined8 *)0x0;
    }
    uVar9 = *(ulong *)*param_3;
  }
  if (uVar8 <= uVar9) {
    return (undefined8 *)0x0;
  }
  local_60 = uVar7;
  local_50 = uVar7;
  if (uVar20 < 0x41) {
    uVar8 = *param_5;
    uVar20 = (uint)uVar8;
    if (uVar6 < 0x41) goto LAB_00c9d6d8;
LAB_00c9dbb4:
    uVar22 = *(ulong *)*param_3;
    uVar6 = (uint)param_7[3];
    uVar9 = uVar22 & 0xffffffff;
    if (0x40 < uVar6) goto LAB_00c9dbcc;
LAB_00c9d6ec:
    param_7[2] = 0;
    uVar6 = uVar20 - 1;
    if (uVar6 != 0) goto LAB_00c9d6f8;
LAB_00c9dbf0:
    uVar6 = (uint)param_7[1];
LAB_00c9dbf4:
    if (uVar6 < 0x41) {
      uVar12 = *param_7;
      goto LAB_00c9d728;
    }
    FUN_00fd925c(param_7,param_6);
    if (0x40 < uVar7) goto LAB_00c9d740;
LAB_00c9dd74:
    local_68 = (undefined8 *)(0xffffffffffffffff >> (-uVar7 & 0x3f));
    local_58 = local_68;
  }
  else {
    uVar8 = *(ulong *)*param_5;
    uVar20 = (uint)uVar8;
    if (0x40 < uVar6) goto LAB_00c9dbb4;
LAB_00c9d6d8:
    uVar6 = (uint)param_7[3];
    uVar22 = *param_3;
    uVar9 = uVar22 & 0xffffffff;
    if (uVar6 < 0x41) goto LAB_00c9d6ec;
LAB_00c9dbcc:
    memset((void *)param_7[2],0,((ulong)uVar6 + 0x3f >> 6) << 3);
    uVar6 = uVar20 - 1;
    if (uVar6 == 0) goto LAB_00c9dbf0;
LAB_00c9d6f8:
    if (0x40 < uVar6) {
      FUN_00fd9708(param_7,0);
      goto LAB_00c9dbf0;
    }
    uVar12 = 0xffffffffffffffff >> ((ulong)(0x41 - uVar20) & 0x3f);
    if (0x40 < (uint)param_7[1]) {
      *(ulong *)*param_7 = *(ulong *)*param_7 | uVar12;
      uVar6 = (uint)param_7[1];
      goto LAB_00c9dbf4;
    }
    uVar12 = *param_7 | uVar12;
    *param_7 = uVar12;
LAB_00c9d728:
    *param_7 = uVar12 & *param_6;
    if (uVar7 < 0x41) goto LAB_00c9dd74;
LAB_00c9d740:
    FUN_00fd8a88(&local_68,0xffffffffffffffff,1);
    FUN_00fd8a88(&local_58,0xffffffffffffffff,1);
  }
  bVar2 = *(char *)(param_2 + 0x10) != '1';
  local_20 = local_60;
  uVar6 = (uint)uVar9;
  if (bVar2) {
    if (local_60 < 0x41) {
      local_28 = local_68;
LAB_00c9dc10:
      lVar13 = ((long)local_28 << ((ulong)(0x40 - local_20) & 0x3f)) >>
               ((ulong)(0x40 - local_20) & 0x3f);
      if (uVar6 == local_20) {
        uVar9 = lVar13 >> 0x3f;
      }
      else {
        uVar9 = lVar13 >> (uVar22 & 0x3f);
      }
      local_28 = (undefined8 *)(uVar9 & 0xffffffffffffffffU >> (-local_20 & 0x3f));
      local_10 = local_20;
    }
    else {
      FUN_00fd8bd8(&local_28,&local_68);
      if (local_20 < 0x41) goto LAB_00c9dc10;
      FUN_00fda8e4(&local_28,uVar9);
      local_10 = local_20;
      if (0x40 < local_20) goto LAB_00c9ddfc;
    }
    local_20 = local_10;
LAB_00c9d7a4:
    local_18 = local_28;
LAB_00c9d7a8:
    if (uVar20 == local_10) {
      local_18 = (undefined8 *)0x0;
    }
    else {
      local_18 = (undefined8 *)
                 (0xffffffffffffffffU >> (-local_10 & 0x3f) & (long)local_18 << (uVar8 & 0x3f));
    }
  }
  else {
    if (local_60 < 0x41) {
      local_28 = local_68;
LAB_00c9d78c:
      if (uVar6 == local_20) {
        local_28 = (undefined8 *)0x0;
        local_10 = uVar6;
      }
      else {
        local_28 = (undefined8 *)((ulong)local_28 >> (uVar22 & 0x3f));
        local_10 = local_20;
      }
      goto LAB_00c9d7a4;
    }
    FUN_00fd8bd8(&local_28,&local_68);
    if (local_20 < 0x41) goto LAB_00c9d78c;
    FUN_00fdefb0(&local_28,uVar9);
    local_10 = local_20;
    if (local_20 < 0x41) goto LAB_00c9d7a4;
LAB_00c9ddfc:
    local_10 = local_20;
    FUN_00fd8bd8(&local_18,&local_28);
    if (local_10 < 0x41) goto LAB_00c9d7a8;
    FUN_00fde158(&local_18,uVar20);
  }
  if ((0x40 < local_60) && (local_68 != (undefined8 *)0x0)) {
    operator_delete__(local_68);
  }
  local_60 = local_10;
  local_68 = local_18;
  if ((0x40 < local_20) && (local_28 != (undefined8 *)0x0)) {
    operator_delete__(local_28);
  }
  if (uVar20 < uVar6) {
    local_10 = local_50;
    uVar7 = uVar6 - uVar20;
    uVar8 = (ulong)uVar7;
    if (bVar2) {
      if (local_50 < 0x41) {
        local_18 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_18,&local_58);
        if (0x40 < local_10) {
          FUN_00fda8e4(&local_18,uVar8);
          goto LAB_00c9d84c;
        }
      }
      lVar13 = ((long)local_18 << ((ulong)(0x40 - local_10) & 0x3f)) >>
               ((ulong)(0x40 - local_10) & 0x3f);
      if (uVar7 == local_10) {
        uVar8 = lVar13 >> 0x3f;
      }
      else {
        uVar8 = lVar13 >> (uVar8 & 0x3f);
      }
      local_18 = (undefined8 *)(uVar8 & 0xffffffffffffffffU >> (-local_10 & 0x3f));
    }
    else {
      if (local_50 < 0x41) {
        local_18 = local_58;
      }
      else {
        FUN_00fd8bd8(&local_18,&local_58);
        if (0x40 < local_10) {
          FUN_00fdefb0(&local_18,uVar8);
          goto LAB_00c9d84c;
        }
      }
      if (uVar7 == local_10) {
        local_18 = (undefined8 *)0x0;
      }
      else {
        local_18 = (undefined8 *)((ulong)local_18 >> (uVar8 & 0x3f));
      }
    }
LAB_00c9d84c:
    if ((0x40 < local_50) && (local_58 != (undefined8 *)0x0)) {
      operator_delete__(local_58);
    }
    local_58 = local_18;
    local_50 = local_10;
LAB_00c9d874:
    if (0x40 < local_60) goto LAB_00c9dce0;
LAB_00c9d884:
    local_48 = local_68;
    local_30 = local_60;
LAB_00c9d88c:
    local_38 = (undefined8 *)((ulong)local_48 & *param_6);
    if (0x40 < local_50) goto LAB_00c9dd2c;
LAB_00c9d8bc:
    local_40 = 0;
    local_28 = local_58;
    uVar7 = local_30;
    local_20 = local_50;
    local_48 = local_38;
LAB_00c9d8c4:
    local_28 = (undefined8 *)((ulong)local_28 & *param_6);
    uVar21 = local_20;
  }
  else {
    if (0x40 < local_50) {
      FUN_00fde158(&local_58);
      goto LAB_00c9d874;
    }
    if (local_50 == uVar20 - uVar6) {
      local_58 = (undefined8 *)0x0;
    }
    else {
      local_58 = (undefined8 *)
                 ((long)local_58 << ((ulong)(uVar20 - uVar6) & 0x3f) &
                 0xffffffffffffffffU >> (-local_50 & 0x3f));
    }
    if (local_60 < 0x41) goto LAB_00c9d884;
LAB_00c9dce0:
    local_40 = local_60;
    FUN_00fd8bd8(&local_48,&local_68);
    local_30 = local_40;
    if (local_40 < 0x41) goto LAB_00c9d88c;
    FUN_00fd925c(&local_48,param_6);
    local_30 = local_40;
    local_38 = local_48;
    if (local_50 < 0x41) goto LAB_00c9d8bc;
LAB_00c9dd2c:
    uVar7 = local_30;
    local_40 = 0;
    local_48 = local_38;
    local_20 = local_50;
    FUN_00fd8bd8(&local_28,&local_58);
    if (local_20 < 0x41) goto LAB_00c9d8c4;
    FUN_00fd925c(&local_28,param_6);
    uVar21 = local_20;
  }
  local_18 = local_28;
  local_20 = 0;
  local_10 = uVar21;
  if (uVar7 < 0x41) {
    cVar3 = local_38 == local_28;
  }
  else {
    cVar3 = FUN_00fd9568(&local_38,&local_18);
  }
  if ((((0x40 < uVar21) && (local_18 != (undefined8 *)0x0)) &&
      (operator_delete__(local_18), 0x40 < local_20)) && (local_28 != (undefined8 *)0x0)) {
    operator_delete__(local_28);
  }
  if ((0x40 < uVar7) && (local_38 != (undefined8 *)0x0)) {
    operator_delete__(local_38);
  }
  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
    operator_delete__(local_48);
  }
  if (cVar3 == '\0') {
LAB_00c9db84:
    puVar19 = (undefined8 *)0x0;
    goto LAB_00c9da98;
  }
  if (uVar6 == uVar20) goto LAB_00c9da98;
  if ((*(long *)(param_2 + 8) == 0) || (*(long *)(*(long *)(param_2 + 8) + 8) != 0))
  goto LAB_00c9db84;
  if (uVar6 < uVar20) {
    uVar10 = FUN_00e985c8(*puVar19,uVar20 - uVar6,0);
    local_8 = 1;
    local_7 = 1;
    puVar19 = (undefined8 *)FUN_00ed403c(0x18,puVar19,uVar10,&local_18,0);
    uVar5 = FUN_00ecdef4(param_4);
    FUN_00ecdea4(puVar19,uVar5);
    uVar5 = FUN_00ecdee8(param_4);
    FUN_00ecde84(puVar19,uVar5);
  }
  else {
    uVar10 = FUN_00e985c8(*puVar19,uVar6 - uVar20,0);
    uVar11 = 0x19;
    if (bVar2) {
      uVar11 = 0x1a;
    }
    local_8 = 1;
    local_7 = 1;
    puVar19 = (undefined8 *)FUN_00ed403c(uVar11,puVar19,uVar10,&local_18,0);
    cVar3 = FUN_00ecdf60(param_2);
    if (cVar3 != '\0') {
      FUN_00ecdec8(puVar19,1);
    }
  }
  local_18 = *(undefined8 **)(param_4 + 0x30);
  if (local_18 == (undefined8 *)0x0) {
    if ((undefined8 **)(puVar19 + 6) != &local_18) goto LAB_00c9da00;
LAB_00c9df74:
    FUN_00e7cee0(*(long *)(param_4 + 0x28) + 0x28,puVar19);
    if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xc9df94);
      _DAT_00000008 = param_4 + 0x18;
      (*pcVar1)();
    }
  }
  else {
    FUN_00ef4498(&local_18,local_18,2);
    if ((undefined8 **)(puVar19 + 6) == &local_18) {
      if (local_18 != (undefined8 *)0x0) {
        FUN_00ef1b74(&local_18);
      }
      goto LAB_00c9df74;
    }
LAB_00c9da00:
    plVar18 = puVar19 + 6;
    if (*plVar18 != 0) {
      FUN_00ef1b74(plVar18);
    }
    puVar19[6] = local_18;
    if (local_18 == (undefined8 *)0x0) goto LAB_00c9df74;
    FUN_00ef4ba0(&local_18,local_18,plVar18);
    FUN_00e7cee0(*(long *)(param_4 + 0x28) + 0x28,puVar19);
  }
  lVar13 = *(long *)(param_4 + 0x18);
  puVar19[4] = (long *)(param_4 + 0x18);
  puVar19[3] = lVar13;
  *(undefined8 **)(lVar13 + 8) = puVar19 + 3;
  *(undefined8 **)(param_4 + 0x18) = puVar19 + 3;
  plVar18 = *(long **)(param_1 + 8);
  uVar20 = *(uint *)(plVar18 + 0x104);
  lVar13 = plVar18[1];
  lVar14 = plVar18[0x102];
  uVar6 = (uint)puVar19;
  local_18 = puVar19;
  if (uVar20 != 0) {
    uVar7 = (uint)((ulong)puVar19 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar8 = (ulong)(uVar7 & uVar20 - 1);
    plVar16 = (long *)(lVar14 + uVar8 * 0x10);
    puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
    if (puVar19 == puVar15) goto LAB_00c9da98;
    if (puVar15 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar4 = 1;
      plVar17 = (long *)0x0;
      do {
        if ((plVar17 == (long *)0x0) && (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
          plVar17 = plVar16;
        }
        uVar21 = (int)uVar8 + iVar4;
        iVar4 = iVar4 + 1;
        uVar8 = (ulong)(uVar21 & uVar20 - 1);
        plVar16 = (long *)(lVar14 + uVar8 * 0x10);
        puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
        if (puVar19 == puVar15) goto LAB_00c9da98;
      } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
      if (plVar17 != (long *)0x0) {
        plVar16 = plVar17;
      }
    }
    iVar4 = (int)plVar18[0x103] + 1;
    if (uVar20 * 3 <= (uint)(iVar4 * 4)) goto LAB_00c9e02c;
    if (uVar20 >> 3 < (uVar20 - *(int *)((long)plVar18 + 0x81c)) - iVar4) goto LAB_00c9dfdc;
    FUN_00c16db4(plVar18 + 0x102);
    lVar14 = plVar18[0x102];
    if ((int)plVar18[0x104] == 0) goto LAB_00c9e110;
    uVar20 = (int)plVar18[0x104] - 1;
    uVar8 = (ulong)(uVar7 & uVar20);
    plVar16 = (long *)(lVar14 + uVar8 * 0x10);
    puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
    if ((puVar19 != puVar15) && (puVar15 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar4 = 1;
      plVar17 = (long *)0x0;
      do {
        if ((plVar17 == (long *)0x0) && (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
          plVar17 = plVar16;
        }
        uVar6 = (int)uVar8 + iVar4;
        iVar4 = iVar4 + 1;
        uVar8 = (ulong)(uVar6 & uVar20);
        plVar16 = (long *)(lVar14 + uVar8 * 0x10);
        puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
        if (puVar19 == puVar15) goto LAB_00c9e064;
      } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
      goto LAB_00c9e0fc;
    }
    goto LAB_00c9e064;
  }
LAB_00c9e02c:
  FUN_00c16db4(plVar18 + 0x102,uVar20 * 2);
  lVar14 = plVar18[0x102];
  if ((int)plVar18[0x104] == 0) {
LAB_00c9e110:
    *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xc9e128);
    (*pcVar1)();
  }
  uVar20 = (int)plVar18[0x104] - 1;
  uVar8 = (ulong)((uVar6 >> 4 ^ uVar6 >> 9) & uVar20);
  plVar16 = (long *)(lVar14 + uVar8 * 0x10);
  puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
  if ((puVar19 == puVar15) || (puVar15 == (undefined8 *)&DAT_fffffffffffffff8)) {
LAB_00c9e064:
    iVar4 = (int)plVar18[0x103] + 1;
  }
  else {
    iVar4 = 1;
    plVar17 = (long *)0x0;
    do {
      if ((plVar17 == (long *)0x0) && (puVar15 == (undefined8 *)&DAT_fffffffffffffff0)) {
        plVar17 = plVar16;
      }
      uVar6 = (int)uVar8 + iVar4;
      iVar4 = iVar4 + 1;
      uVar8 = (ulong)(uVar6 & uVar20);
      plVar16 = (long *)(lVar14 + uVar8 * 0x10);
      puVar15 = *(undefined8 **)(lVar14 + uVar8 * 0x10);
      if (puVar19 == puVar15) goto LAB_00c9e064;
    } while (puVar15 != (undefined8 *)&DAT_fffffffffffffff8);
LAB_00c9e0fc:
    if (plVar17 == (long *)0x0) goto LAB_00c9e064;
    iVar4 = (int)plVar18[0x103] + 1;
    plVar16 = plVar17;
  }
LAB_00c9dfdc:
  *(int *)(plVar18 + 0x103) = iVar4;
  if (*plVar16 != -8) {
    *(int *)((long)plVar18 + 0x81c) = *(int *)((long)plVar18 + 0x81c) + -1;
  }
  *plVar16 = (long)puVar19;
  *(int *)(plVar16 + 1) = (int)lVar13;
  uVar20 = *(uint *)(plVar18 + 1);
  if (*(uint *)((long)plVar18 + 0xc) <= uVar20) {
    FUN_00ffe354(plVar18,plVar18 + 2,0,8);
    uVar20 = *(uint *)(plVar18 + 1);
  }
  *(undefined8 **)(*plVar18 + (ulong)uVar20 * 8) = local_18;
  *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
LAB_00c9da98:
  if ((0x40 < local_50) && (local_58 != (undefined8 *)0x0)) {
    operator_delete__(local_58);
  }
  if (local_60 < 0x41) {
    return puVar19;
  }
  if (local_68 == (undefined8 *)0x0) {
    return puVar19;
  }
  operator_delete__(local_68);
  return puVar19;
}

