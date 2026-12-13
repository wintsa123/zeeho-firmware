// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00b0d808
// address: 0xb0d808
// body: available
// range: 0xb0d808-0xb0df53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00b0d808(long param_1)

{
  long lVar1;
  undefined8 ***pppuVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  void *pvVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  long local_b0;
  undefined8 *local_a8;
  undefined8 local_98;
  undefined *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 ***local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined8 ***local_60;
  undefined8 ***local_58;
  undefined8 **local_50;
  undefined8 ***local_48;
  void *local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  uVar7 = FUN_00ec4f80(*(undefined8 *)(param_1 + 0x58));
  local_48 = (undefined8 ***)0x129c3e0;
  uVar17 = *(undefined8 *)(param_1 + 0x58);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  pvVar8 = operator_new(0x40);
  FUN_00e7e364(pvVar8,uVar7,&local_48,uVar17,0);
  local_30 = FUN_00e7ced4(pvVar8);
  local_38 = (long *)((long)pvVar8 + 0x28);
  local_48 = (undefined8 ***)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = pvVar8;
  uVar17 = FUN_00efcf20(*(undefined8 *)(param_1 + 0x58));
  FUN_00eb16e8(&local_60,0,0,uVar17,0,0);
  if (local_48 != (undefined8 ***)0x0) {
    FUN_00ef1b74(&local_48);
  }
  local_48 = local_60;
  if (local_60 != (undefined8 ***)0x0) {
    FUN_00ef4ba0(&local_60,local_60,&local_48);
  }
  if (*(int *)(param_1 + 0x4c) == 0xd) {
    uVar18 = *(undefined8 *)(param_1 + 0x60);
    uVar17 = FUN_00f04e94(uVar7);
    local_78[0] = (undefined8 ***)FUN_00f09ad4(uVar7,0);
    local_58 = (undefined8 ***)0x100000001;
    local_60 = &local_50;
    local_50 = local_78[0];
    uVar7 = FUN_00f07558(uVar17,&local_50,1,0);
    local_78[0]._0_5_ = (uint5)(uint)local_78[0];
    plVar9 = (long *)FUN_00efd52c(uVar18,"__stack_smash_handler",0x15,uVar7,0,local_78);
    if (local_60 != &local_50) {
      free(local_60);
    }
    auVar20 = FUN_00f0c9c8(*(undefined8 *)(param_1 + 0x58));
    local_90[0] = &DAT_0129c410;
    local_7f = 1;
    local_80 = 3;
    lVar12 = FUN_00ec981c(&local_48,auVar20._0_8_,auVar20._8_8_,local_90,0);
    uVar7 = FUN_00f04f3c(local_30);
    local_60 = (undefined8 ***)FUN_00e9566c(uVar7,0,0);
    local_78[0]._0_5_ = (uint5)(uint)local_78[0];
    local_58 = local_60;
    local_98 = FUN_00e9b3a8(*(undefined8 *)(lVar12 + 0x18),lVar12,&local_60,2,1,local_78,0);
    lVar16 = local_10;
    lVar13 = local_18;
    local_68 = 1;
    local_67 = 1;
    lVar12 = local_18 + local_10 * 0x20;
    lVar19 = **(long **)(*plVar9 + 0x10);
    local_50 = (undefined8 **)CONCAT62(local_50._2_6_,0x101);
    if (lVar12 == local_18) {
      plVar10 = (long *)FUN_00f0bc48(0x48,2,(int)local_10 << 4);
      plVar15 = plVar10 + -6;
      iVar11 = 2;
      uVar7 = **(undefined8 **)(lVar19 + 0x10);
      local_b0 = lVar12;
    }
    else {
      iVar11 = 0;
      lVar14 = local_18;
      do {
        lVar1 = lVar14 + 0x20;
        iVar11 = iVar11 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
        lVar14 = lVar1;
      } while (lVar12 != lVar1);
      local_b0 = local_18;
      plVar10 = (long *)FUN_00f0bc48(0x48,iVar11 + 2,(int)local_10 << 4);
      uVar6 = 0;
      uVar7 = **(undefined8 **)(lVar19 + 0x10);
      lVar14 = lVar13;
      do {
        lVar1 = lVar14 + 0x20;
        uVar6 = uVar6 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
        lVar14 = lVar1;
      } while (lVar12 != lVar1);
      iVar11 = 0;
      plVar15 = plVar10 + ((ulong)uVar6 + 1) * -3 + -3;
      do {
        lVar14 = lVar13 + 0x20;
        iVar11 = iVar11 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
        lVar13 = lVar14;
      } while (lVar12 != lVar14);
      iVar11 = iVar11 + 2;
    }
    local_a8 = &local_98;
    FUN_00ecda34(plVar10,uVar7,0x37,plVar15,iVar11,0);
    plVar10[7] = 0;
    uVar7 = 1;
  }
  else {
    uVar17 = *(undefined8 *)(param_1 + 0x60);
    uVar7 = FUN_00f04e94(uVar7);
    local_58 = (undefined8 ***)0x0;
    local_60 = &local_50;
    uVar7 = FUN_00f07558(uVar7,&local_50,0,0);
    local_78[0]._0_5_ = (uint5)(uint)local_78[0];
    plVar9 = (long *)FUN_00efd52c(uVar17,"__stack_chk_fail",0x10,uVar7,0,local_78);
    if (local_60 != &local_50) {
      free(local_60);
    }
    lVar16 = local_10;
    lVar13 = local_18;
    local_68 = 1;
    local_67 = 1;
    lVar12 = local_18 + local_10 * 0x20;
    lVar19 = **(long **)(*plVar9 + 0x10);
    local_50 = (undefined8 **)CONCAT62(local_50._2_6_,0x101);
    if (lVar12 == local_18) {
      plVar10 = (long *)FUN_00f0bc48(0x48,1,(int)local_10 << 4);
      plVar15 = plVar10 + -3;
      iVar11 = 1;
      uVar7 = **(undefined8 **)(lVar19 + 0x10);
      local_b0 = lVar12;
    }
    else {
      iVar11 = 0;
      lVar14 = local_18;
      do {
        lVar1 = lVar14 + 0x20;
        iVar11 = iVar11 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
        lVar14 = lVar1;
      } while (lVar12 != lVar1);
      local_b0 = local_18;
      plVar10 = (long *)FUN_00f0bc48(0x48,iVar11 + 1,(int)local_10 << 4);
      uVar6 = 0;
      uVar7 = **(undefined8 **)(lVar19 + 0x10);
      lVar14 = lVar13;
      do {
        lVar1 = lVar14 + 0x20;
        uVar6 = uVar6 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
        lVar14 = lVar1;
      } while (lVar12 != lVar1);
      iVar11 = 0;
      plVar15 = plVar10 + (ulong)uVar6 * -3 + -3;
      do {
        lVar14 = lVar13 + 0x20;
        iVar11 = iVar11 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
        lVar13 = lVar14;
      } while (lVar12 != lVar14);
      iVar11 = iVar11 + 1;
    }
    FUN_00ecda34(plVar10,uVar7,0x37,plVar15,iVar11,0);
    plVar10[7] = 0;
    local_a8 = (undefined8 *)0x0;
    uVar7 = 0;
  }
  FUN_00ed19b4(plVar10,lVar19,plVar9,local_a8,uVar7,local_b0,lVar16,&local_60);
  uVar5 = local_20;
  bVar3 = *(byte *)(plVar10 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_00b0daa8;
    uVar6 = (uint)*(ushort *)((long)plVar10 + 0x12);
  }
  else {
    uVar6 = bVar3 - 0x18;
  }
  if (uVar6 != 0x35) {
    if ((0x34 < uVar6) && (uVar6 - 0x3c < 3)) goto LAB_00b0daa8;
    cVar4 = *(char *)(*plVar10 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar10 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_00b0daa8;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar10,3);
  }
  FUN_00ecdf6c(plVar10,uVar5);
LAB_00b0daa8:
  plVar9 = local_38;
  if (local_40 != (void *)0x0) {
    FUN_00e7cee0((long)local_40 + 0x28,plVar10);
    lVar12 = *plVar9;
    plVar10[4] = (long)plVar9;
    plVar10[3] = lVar12;
    *(long **)(lVar12 + 8) = plVar10 + 3;
    *plVar9 = (long)(plVar10 + 3);
  }
  FUN_00f115ec(plVar10,local_78,1);
  if (local_48 != (undefined8 ***)0x0) {
    local_60 = local_48;
    pppuVar2 = (undefined8 ***)(plVar10 + 6);
    FUN_00ef4498(&local_60,local_48,2);
    if ((undefined8 ****)pppuVar2 == &local_60) {
      if (local_60 != (undefined8 ***)0x0) {
        FUN_00ef1b74(&local_60);
      }
    }
    else {
      if (plVar10[6] != 0) {
        FUN_00ef1b74(pppuVar2);
      }
      plVar10[6] = (long)local_60;
      if (local_60 != (undefined8 ***)0x0) {
        FUN_00ef4ba0(&local_60,local_60,pppuVar2);
      }
    }
  }
  lVar12 = FUN_00f0bbf8(0x38,0);
  FUN_00ed2550(lVar12,local_30,0);
  plVar9 = local_38;
  local_50 = (undefined8 **)CONCAT62(local_50._2_6_,0x101);
  if (local_40 == (void *)0x0) {
    FUN_00f115ec(lVar12,&local_60,1);
    local_78[0] = local_48;
  }
  else {
    FUN_00e7cee0((long)local_40 + 0x28,lVar12);
    lVar13 = *plVar9;
    *(long *)(lVar12 + 0x18) = lVar13;
    *(long **)(lVar12 + 0x20) = plVar9;
    *(long *)(lVar13 + 8) = lVar12 + 0x18;
    *plVar9 = lVar12 + 0x18;
    FUN_00f115ec(lVar12,&local_60,1);
    local_78[0] = local_48;
  }
  if (local_78[0] != (undefined8 ***)0x0) {
    pppuVar2 = (undefined8 ***)(lVar12 + 0x30);
    local_48 = local_78[0];
    FUN_00ef4498(local_78,local_78[0],2);
    if ((undefined8 ****)pppuVar2 == local_78) {
      if (local_78[0] != (undefined8 ***)0x0) {
        FUN_00ef1b74(local_78);
      }
    }
    else {
      if (*(long *)(lVar12 + 0x30) != 0) {
        FUN_00ef1b74(pppuVar2);
      }
      *(undefined8 ****)(lVar12 + 0x30) = local_78[0];
      if (local_78[0] != (undefined8 ***)0x0) {
        FUN_00ef4ba0(local_78,local_78[0],pppuVar2);
      }
    }
    if (local_48 != (undefined8 ***)0x0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return pvVar8;
}

