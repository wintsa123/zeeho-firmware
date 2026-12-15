// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_00cbef0c
// address: 0xcbef0c
// body: available
// range: 0xcbef0c-0xcbf553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00cbef0c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined8 **ppuVar2;
  long **pplVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  undefined8 **ppuVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long **local_68;
  long local_58;
  undefined8 local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  long local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 **local_20;
  undefined4 local_18;
  undefined4 local_14;
  long *local_10;
  long lStack_8;
  
  if ((int)(uint)*(byte *)(*param_4 + 0x39) >> 6 == 0) {
    return (long *)0x0;
  }
  uVar11 = FUN_00e7d0b0(param_3[1]);
  lVar16 = *param_4;
  iVar15 = (int)(uint)*(byte *)(lVar16 + 0x39) >> 6;
  if (iVar15 == 0) {
    local_50 = 0;
    local_58 = 0;
  }
  else if (iVar15 == 3) {
    local_50 = DAT_013f75a0;
    local_58 = DAT_013f7598;
  }
  else {
    uVar10 = *(uint *)(lVar16 + 0x80);
    lVar16 = *(long *)(lVar16 + 0x70);
    if (uVar10 == 0) {
LAB_00cbf494:
      lVar21 = lVar16 + (ulong)uVar10 * 0x10;
    }
    else {
      uVar17 = (ulong)(uVar10 - 1 & 0x2163);
      lVar21 = lVar16 + uVar17 * 0x10;
      iVar15 = *(int *)(lVar16 + uVar17 * 0x10);
      if (iVar15 != 0xe7) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar4 = (int)uVar17 + iVar15;
            iVar15 = iVar15 + 1;
            uVar17 = (ulong)(uVar4 & uVar10 - 1);
            lVar21 = lVar16 + uVar17 * 0x10;
            iVar5 = *(int *)(lVar16 + uVar17 * 0x10);
            if (iVar5 == 0xe7) goto LAB_00cbef98;
          } while (iVar5 != -1);
        }
        goto LAB_00cbf494;
      }
    }
LAB_00cbef98:
    local_50 = *(undefined8 *)(*(long *)(lVar21 + 8) + -0x18);
    local_58 = *(long *)(lVar21 + 8);
  }
  uVar12 = FUN_00f04f3c(param_3[3]);
  local_38 = (long *)FUN_00f04f3c(param_3[3]);
  uVar8 = local_50;
  lVar16 = local_58;
  local_30 = *param_2;
  local_14 = 2;
  local_18 = 2;
  local_20 = &local_10;
  local_10 = local_38;
  lStack_8 = local_30;
  uVar12 = FUN_00f07558(uVar12,&local_10,2,0);
  local_38._0_5_ = (uint5)(uint)local_38;
  plVar13 = (long *)FUN_00efd52c(uVar11,lVar16,uVar8,uVar12,0,&local_38);
  if (local_20 != &local_10) {
    free(local_20);
  }
  if ((*(char *)(*param_2 + 8) == '\x0f') &&
     (lVar16 = FUN_00efd80c(uVar11,local_58,local_50), lVar16 != 0)) {
    FUN_00cb7aa0(lVar16,param_4);
  }
  lVar16 = FUN_00f04f3c(param_3[3]);
  local_27 = 1;
  local_38 = (long *)0x12a7680;
  local_28 = 3;
  if (*param_1 != lVar16) {
    if (*(byte *)(param_1 + 2) < 0x11) {
      param_1 = (long *)FUN_00e9addc(param_1,lVar16,1);
    }
    else {
      local_10 = (long *)CONCAT62(local_10._2_6_,0x101);
      param_1 = (long *)FUN_00ed5990(param_1,lVar16,1,&local_20,0);
      plVar20 = (long *)param_3[2];
      if (param_3[1] != 0) {
        FUN_00e7cee0(param_3[1] + 0x28,param_1);
        if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0xcbf518);
          _DAT_00000008 = plVar20;
          (*pcVar9)();
        }
        lVar16 = *plVar20;
        param_1[4] = (long)plVar20;
        param_1[3] = lVar16;
        *(long **)(lVar16 + 8) = param_1 + 3;
        *plVar20 = (long)(param_1 + 3);
      }
      FUN_00f115ec(param_1,&local_38,1);
      local_48 = (long *)*param_3;
      if (local_48 != (long *)0x0) {
        pplVar3 = (long **)(param_1 + 6);
        FUN_00ef4498(&local_48,local_48,2);
        if (pplVar3 == &local_48) {
          if (local_48 != (long *)0x0) {
            FUN_00ef1b74(&local_48);
          }
        }
        else {
          if (param_1[6] != 0) {
            FUN_00ef1b74(pplVar3);
          }
          param_1[6] = (long)local_48;
          if (local_48 != (long *)0x0) {
            FUN_00ef4ba0(&local_48,local_48,pplVar3);
          }
        }
      }
    }
  }
  local_68 = &local_48;
  local_28 = 5;
  local_38 = &local_58;
  local_27 = 1;
  lVar21 = param_3[7];
  lVar22 = param_3[6];
  lVar16 = lVar22 + lVar21 * 0x20;
  lVar23 = **(long **)(*plVar13 + 0x10);
  local_10 = (long *)CONCAT62(local_10._2_6_,0x101);
  local_48 = param_1;
  local_40 = param_2;
  if (lVar16 == lVar22) {
    plVar14 = (long *)FUN_00f0bc48(0x48,3,(int)lVar21 << 4);
    plVar20 = plVar14 + -9;
    iVar15 = 3;
    uVar11 = **(undefined8 **)(lVar23 + 0x10);
  }
  else {
    iVar15 = 0;
    lVar19 = lVar22;
    do {
      lVar1 = lVar19 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar16 != lVar1);
    plVar14 = (long *)FUN_00f0bc48(0x48,iVar15 + 3,(int)lVar21 << 4);
    uVar17 = 0;
    uVar11 = **(undefined8 **)(lVar23 + 0x10);
    lVar19 = lVar22;
    do {
      lVar1 = lVar19 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
      lVar19 = lVar1;
    } while (lVar16 != lVar1);
    iVar15 = 0;
    plVar20 = plVar14 + (uVar17 + 2) * -3 + -3;
    lVar19 = lVar22;
    do {
      lVar1 = lVar19 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
      lVar19 = lVar1;
    } while (lVar16 != lVar1);
    iVar15 = iVar15 + 3;
    lVar16 = lVar22;
  }
  FUN_00ecda34(plVar14,uVar11,0x37,plVar20,iVar15,0);
  plVar14[7] = 0;
  FUN_00ed19b4(plVar14,lVar23,plVar13,local_68,2,lVar16,lVar21,&local_20);
  bVar6 = *(byte *)(plVar14 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 != 5) goto LAB_00cbf20c;
    uVar10 = (uint)*(ushort *)((long)plVar14 + 0x12);
  }
  else {
    uVar10 = bVar6 - 0x18;
  }
  if (uVar10 != 0x35) {
    if ((0x34 < uVar10) && (uVar10 - 0x3c < 3)) goto LAB_00cbf20c;
    cVar7 = *(char *)(*plVar14 + 8);
    if (cVar7 == '\x10') {
      cVar7 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
    }
    if (5 < (byte)(cVar7 - 1U)) goto LAB_00cbf20c;
  }
  lVar16 = param_3[5];
  if (param_3[4] != 0) {
    FUN_00efbf54(plVar14,3);
  }
  FUN_00ecdf6c(plVar14,(int)lVar16);
LAB_00cbf20c:
  plVar20 = (long *)param_3[2];
  if (param_3[1] != 0) {
    FUN_00e7cee0(param_3[1] + 0x28,plVar14);
    lVar16 = *plVar20;
    plVar14[4] = (long)plVar20;
    plVar14[3] = lVar16;
    *(long **)(lVar16 + 8) = plVar14 + 3;
    *plVar20 = (long)(plVar14 + 3);
  }
  FUN_00f115ec(plVar14,&local_38,1);
  ppuVar18 = (undefined8 **)*param_3;
  if (ppuVar18 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar14 + 6);
    local_20 = ppuVar18;
    FUN_00ef4498(&local_20,ppuVar18,2);
    if ((undefined8 ***)ppuVar2 == &local_20) {
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else {
      if (plVar14[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar14[6] = (long)local_20;
      if (local_20 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_20,local_20,ppuVar2);
      }
    }
  }
  lVar16 = FUN_00f0cba0(plVar13);
  if (*(char *)(lVar16 + 0x10) == '\0') {
    *(ushort *)((long)plVar14 + 0x12) =
         *(ushort *)((long)plVar14 + 0x12) & 3 | (*(ushort *)(lVar16 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar14 + 0x12) & 0x8000;
    return plVar14;
  }
  return plVar14;
}

