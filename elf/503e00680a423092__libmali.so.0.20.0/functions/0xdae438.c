// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dae438
// address: 0xdae438
// body: available
// range: 0xdae438-0xdaedc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00daea24) */
/* WARNING: Removing unreachable block (ram,0x00daea4c) */

undefined1
FUN_00dae438(long *param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
            undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  byte bVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  ulong *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  bVar10 = *(byte *)(param_1 + 2);
  if (bVar10 < 0x18) {
    if ((bVar10 == 5) && (*(short *)((long)param_1 + 0x12) == 0x30)) goto LAB_00dae480;
  }
  else if (bVar10 == 0x48) {
LAB_00dae480:
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
    }
    else {
switchD_00dae820_caseD_8:
      param_1 = (long *)param_1[-1];
    }
    uVar3 = FUN_00daedc8(*param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar3;
  }
  uVar13 = *(uint *)(param_3 + 8);
  uVar7 = FUN_00f0df20(param_1,param_4);
  local_68 = uVar13;
  if (uVar13 < 0x41) {
    local_70 = (void *)(uVar7 & 0xffffffffffffffffU >> (-uVar13 & 0x3f));
LAB_00dae5a8:
    uVar3 = local_70 == (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_70,uVar7,0);
    uVar13 = local_68;
    if (local_68 < 0x41) goto LAB_00dae5a8;
    uVar5 = FUN_00fd9f6c(&local_70);
    uVar3 = uVar5 == uVar13;
  }
  if ((!(bool)uVar3) && (iVar6 = FUN_00fd9598(&local_70,param_3), -1 < iVar6)) {
    lVar9 = *param_1;
    param_5 = 1;
    do {
      switch(*(undefined1 *)(lVar9 + 8)) {
      case 1:
        goto switchD_00dae820_caseD_1;
      case 2:
        uVar13 = 0x20;
        goto LAB_00dae86c;
      case 3:
      case 9:
        uVar13 = 0x40;
        goto LAB_00dae86c;
      case 4:
        uVar13 = 0x50;
        goto LAB_00dae86c;
      case 5:
      case 6:
        uVar13 = 0x80;
        goto LAB_00dae86c;
      case 7:
        iVar6 = FUN_00e9f3a8(param_4,0);
        uVar13 = iVar6 << 3;
        goto LAB_00dae86c;
      default:
        goto switchD_00dae820_caseD_8;
      case 0xb:
        uVar13 = *(uint *)(lVar9 + 8) >> 8;
        goto LAB_00dae86c;
      case 0xd:
        plVar11 = (long *)FUN_00ea0920(param_4);
        uVar13 = (uint)(*plVar11 << 3);
        goto LAB_00dae86c;
      case 0xe:
        uVar15 = *(undefined8 *)(lVar9 + 0x18);
        uVar14 = *(undefined8 *)(lVar9 + 0x20);
        lVar9 = FUN_005c7e10(param_4,uVar15);
        uVar13 = FUN_00ea1a00(param_4,uVar15);
        uVar7 = (ulong)uVar13;
        iVar6 = 0;
        if (uVar7 != 0) {
          iVar6 = (int)(((uVar7 - 1) + (lVar9 + 7U >> 3)) / uVar7);
        }
        uVar13 = (int)uVar14 * uVar13 * 8 * iVar6;
        goto LAB_00dae86c;
      case 0xf:
        iVar6 = FUN_00e9f3a8(param_4,*(uint *)(lVar9 + 8) >> 8);
        uVar13 = iVar6 << 3;
        goto LAB_00dae86c;
      case 0x10:
        plVar11 = (long *)(lVar9 + 0x20);
        lVar9 = *(long *)(lVar9 + 0x18);
        param_5 = param_5 * *plVar11;
      }
    } while( true );
  }
  bVar10 = *(byte *)(param_1 + 2);
  if (bVar10 < 0x18) {
    if (bVar10 != 5) {
LAB_00dae7f4:
      if (bVar10 != 0x49) {
        if (bVar10 < 0x18) {
          uVar3 = 0;
          goto LAB_00dae604;
        }
        goto LAB_00dae5e4;
      }
      lVar9 = param_1[-3];
LAB_00dae844:
      uVar3 = FUN_00daedc8(lVar9,param_2,param_3,param_4,param_5,param_6,param_7);
      goto LAB_00dae604;
    }
    if (*(short *)((long)param_1 + 0x12) == 0x21) goto LAB_00dae62c;
  }
  else {
    if (bVar10 == 0x39) {
LAB_00dae62c:
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        plVar11 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar11 = (long *)param_1[-1];
      }
      lVar9 = *plVar11;
      local_28 = FUN_00e9f634(param_4,*param_1);
      if (local_28 < 0x41) {
        local_30 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_30,0,0);
      }
      cVar4 = FUN_00eff770(param_1,param_4,&local_30);
      uVar3 = 0;
      if (cVar4 == '\0') {
LAB_00dae7d8:
        if (local_28 < 0x41) goto LAB_00dae604;
      }
      else {
        uVar13 = local_28 - 1 & 0x3f;
        uVar7 = 1L << uVar13;
        if (local_28 < 0x41) {
          uVar3 = 0;
          if ((uVar7 & (ulong)local_30) != 0) goto LAB_00dae604;
          local_18 = local_28;
          local_20 = (void *)(ulong)(param_2 &
                                    (uint)(0xffffffffffffffff >> ((ulong)(0x3f - uVar13) & 0x3f)));
LAB_00dae700:
          FUN_00fdb3c8(&local_10,&local_30,&local_20);
          uVar13 = local_8;
          if (local_8 < 0x41) {
            bVar2 = local_10 != (void *)0x0;
          }
          else {
            uVar5 = FUN_00fd9f6c(&local_10);
            bVar2 = uVar13 != uVar5;
            if (local_10 != (void *)0x0) {
              operator_delete__(local_10);
            }
          }
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if (bVar2) {
            uVar3 = 0;
          }
          else {
            FUN_00fda6e8(&local_20,param_3,local_28);
            FUN_00fd8f54(&local_20,&local_30);
            local_8 = local_18;
            local_10 = local_20;
            local_18 = 0;
            uVar3 = FUN_00daedc8(lVar9,param_2,&local_10,param_4,param_5,param_6,param_7);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
          }
          goto LAB_00dae7d8;
        }
        uVar3 = 0;
        if ((uVar7 & *(ulong *)((long)local_30 + (ulong)(local_28 - 1 >> 6) * 8)) == 0) {
          local_18 = local_28;
          FUN_00fd8a88(&local_20,param_2,0);
          goto LAB_00dae700;
        }
      }
      if (local_30 != (void *)0x0) {
        operator_delete__(local_30);
      }
      goto LAB_00dae604;
    }
    if (bVar10 != 0x4f) goto LAB_00dae7f4;
    lVar9 = param_1[-3];
    if ((((lVar9 != 0) && (*(char *)(lVar9 + 0x10) == '\0')) &&
        ((*(byte *)(lVar9 + 0x21) >> 5 & 1) != 0)) && (*(int *)(lVar9 + 0x24) == 0x52)) {
      uVar7 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      uVar8 = param_1[uVar7 * -3];
      bVar10 = *(byte *)(uVar8 + 0x10);
      if (bVar10 == 0x59) {
        FUN_00e7d608(*(undefined8 *)(uVar8 + 0x28));
        uVar8 = FUN_00e7d0bc();
        bVar10 = *(byte *)(uVar8 + 0x10);
        uVar7 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      }
      if (bVar10 < 0x18) {
        uVar12 = 0;
      }
      else if (bVar10 == 0x4f) {
        uVar12 = uVar8 & 0xfffffffffffffff8;
      }
      else {
        uVar12 = 0;
        if (bVar10 == 0x1d) {
          uVar12 = uVar8 & 0xfffffffffffffff8;
        }
      }
      lVar9 = param_1[uVar7 * -3 + 6];
      if (*(uint *)(lVar9 + 0x20) < 0x41) {
        uVar7 = *(ulong *)(lVar9 + 0x18);
      }
      else {
        uVar7 = **(ulong **)(lVar9 + 0x18);
      }
      uVar3 = FUN_00daedc8(*(undefined8 *)
                            (uVar12 + ((ulong)*(uint *)(uVar12 + 0x14) & 0xfffffff) * -0x18 +
                            (uVar7 & 0xffffffff) * 0x18),param_2,param_3,param_4,param_5,param_6,
                           param_7);
      goto LAB_00dae604;
    }
LAB_00dae5e4:
    if (((bVar10 == 0x4f) || (bVar10 == 0x1d)) && (lVar9 = FUN_00e43014(param_1), lVar9 != 0))
    goto LAB_00dae844;
  }
  uVar3 = 0;
  goto LAB_00dae604;
switchD_00dae820_caseD_1:
  uVar13 = 0x10;
LAB_00dae86c:
  uVar13 = (int)param_5 * uVar13 + 7 & 0xfffffff8;
  local_58 = uVar13;
  if (uVar13 < 0x41) {
    local_60 = (void *)0x0;
    uVar7 = FUN_00f0e5ec(param_1,param_4);
    uVar7 = uVar7 & 0xffffffff;
    local_48 = uVar13;
LAB_00daec98:
    local_50 = (ulong *)(0xffffffffffffffffU >> (-local_48 & 0x3f) & uVar7);
  }
  else {
    FUN_00fd8a88(&local_60,0,0);
    uVar13 = local_58;
    uVar7 = FUN_00f0e5ec(param_1,param_4);
    local_48 = uVar13;
    uVar7 = uVar7 & 0xffffffff;
    if (uVar13 < 0x41) goto LAB_00daec98;
    FUN_00fd8a88(&local_50,uVar7,0);
  }
  uVar13 = local_48;
  if (local_48 < 0x41) {
    bVar2 = local_50 == (ulong *)0x0;
  }
  else {
    uVar5 = FUN_00fd9f6c(&local_50);
    bVar2 = uVar13 == uVar5;
  }
  if (bVar2) {
    lVar9 = **(long **)(*param_1 + 0x10);
    bVar10 = *(byte *)(lVar9 + 8);
    if (((byte)(bVar10 - 1) < 6) ||
       (uVar5 = (uint)bVar10, bVar10 == 0xf || (uVar5 & 0xfffffffd) == 9)) {
LAB_00daea50:
      uVar7 = FUN_00ea1a00(param_4,lVar9);
      if (local_48 < 0x41) {
        local_50 = (ulong *)(uVar7 & 0xffffffff & 0xffffffffffffffffU >> (-local_48 & 0x3f));
      }
      else {
        *local_50 = uVar7 & 0xffffffff;
        memset(local_50 + 1,0,(ulong)((int)((ulong)local_48 + 0x3f >> 6) * 8 - 8));
      }
      goto LAB_00daea9c;
    }
    if ((uVar5 - 0xd < 2) || (uVar5 == 0x10)) {
      cVar4 = FUN_00f05638(lVar9,0);
      if (cVar4 != '\0') goto LAB_00daea50;
      uVar3 = false;
      uVar13 = local_48;
    }
    else {
      uVar3 = false;
    }
  }
  else {
LAB_00daea9c:
    local_38 = local_58;
    if (local_58 < 0x41) {
      local_40 = (void *)((ulong)param_2 & 0xffffffffffffffffU >> (-local_58 & 0x3f));
    }
    else {
      FUN_00fd8a88(&local_40,(ulong)param_2,0);
    }
    iVar6 = FUN_00fd9598(&local_50,&local_40);
    if (-1 < iVar6) {
      local_28 = local_38;
      if (local_38 < 0x41) {
        local_30 = local_40;
      }
      else {
        FUN_00fd8bd8(&local_30,&local_40);
      }
      FUN_00fd91b4(&local_30,1);
      uVar13 = local_28;
      local_18 = local_28;
      local_20 = local_30;
      local_28 = 0;
      if (uVar13 < 0x41) {
        local_10 = (void *)((ulong)local_30 & (ulong)local_60);
LAB_00daeb24:
        uVar3 = local_10 == (void *)0x0;
        local_20 = local_10;
      }
      else {
        FUN_00fd925c(&local_20,&local_60);
        uVar13 = local_18;
        pvVar1 = local_20;
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        if (uVar13 < 0x41) goto LAB_00daeb24;
        uVar5 = FUN_00fd9f6c(&local_10);
        uVar3 = uVar5 == uVar13;
        if (((pvVar1 != (void *)0x0) && (operator_delete__(pvVar1), 0x40 < local_18)) &&
           (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    uVar13 = local_48;
  }
  if ((0x40 < uVar13) && (local_50 != (ulong *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
LAB_00dae604:
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  return uVar3;
}

