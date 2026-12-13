// 功能：功能未能确认；检查条件 param_5[4] != 0。
// rea decompile_all
// name: FUN_00cbc5a0
// address: 0xcbc5a0
// body: available
// range: 0xcbc5a0-0xcbca63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbc5a0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                   long *param_5,undefined8 param_6,long *param_7)

{
  long lVar1;
  uint5 *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 local_70;
  undefined1 auStack_68 [16];
  undefined1 local_58;
  undefined1 local_57;
  uint5 local_50;
  undefined3 uStack_4b;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_30;
  undefined1 *local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(*param_7 + 0x17) >> 4 & 3) == 0) {
    return (long *)0x0;
  }
  puVar6 = (undefined8 *)FUN_00e7d0b0(param_5[1]);
  local_70 = 0;
  local_30 = (long *)CONCAT44(local_30._4_4_,0x1e);
  local_70 = FUN_00e7b680(*puVar6,0xffffffff,&local_30,1);
  uVar7 = FUN_00e7ced4(param_5[1]);
  uVar8 = FUN_00e7bea0(*puVar6,&local_70,1);
  uVar9 = FUN_00f09ad4(param_5[3],0);
  lVar10 = FUN_00f09ad4(param_5[3],0);
  uVar11 = FUN_00f09ad4(param_5[3],0);
  uVar12 = FUN_00ea1af4(param_6,uVar7,0);
  local_38 = FUN_00ea1af4(param_6,uVar7,0);
  local_28 = &DAT_400000004;
  _local_50 = lVar10;
  local_48 = uVar11;
  local_40 = uVar12;
  local_30 = &local_20;
  local_20 = lVar10;
  local_18 = uVar11;
  local_10 = uVar12;
  uStack_8 = local_38;
  uVar7 = FUN_00f07558(uVar9,&local_20,4,0);
  local_50 = (uint5)(uint)local_50;
  plVar13 = (long *)FUN_00efd52c(puVar6,"__memcpy_chk",0xc,uVar7,uVar8,&local_50);
  if (local_30 != &local_20) {
    free(local_30);
  }
  plVar14 = (long *)FUN_00cbac7c(param_1,param_5);
  local_28 = (undefined1 *)FUN_00cbac7c(param_2,param_5);
  local_58 = 1;
  local_57 = 1;
  lVar21 = param_5[7];
  lVar19 = param_5[6];
  lVar10 = lVar19 + lVar21 * 0x20;
  lVar20 = **(long **)(*plVar13 + 0x10);
  local_40 = CONCAT62(local_40._2_6_,0x101);
  local_30 = plVar14;
  local_20 = param_3;
  local_18 = param_4;
  if (lVar10 == lVar19) {
    plVar15 = (long *)FUN_00f0bc48(0x48,5,(int)lVar21 << 4);
    plVar14 = plVar15 + -0xf;
    iVar16 = 5;
    uVar7 = **(undefined8 **)(lVar20 + 0x10);
  }
  else {
    iVar16 = 0;
    lVar17 = lVar19;
    do {
      lVar1 = lVar17 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
      lVar17 = lVar1;
    } while (lVar10 != lVar1);
    plVar15 = (long *)FUN_00f0bc48(0x48,iVar16 + 5,(int)lVar21 << 4);
    uVar18 = 0;
    uVar7 = **(undefined8 **)(lVar20 + 0x10);
    lVar17 = lVar19;
    do {
      lVar1 = lVar17 + 0x20;
      uVar18 = (ulong)(uint)((int)uVar18 +
                            (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3));
      lVar17 = lVar1;
    } while (lVar10 != lVar1);
    iVar16 = 0;
    plVar14 = plVar15 + (uVar18 + 4) * -3 + -3;
    lVar17 = lVar19;
    do {
      lVar1 = lVar17 + 0x20;
      iVar16 = iVar16 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
      lVar17 = lVar1;
    } while (lVar10 != lVar1);
    iVar16 = iVar16 + 5;
    lVar10 = lVar19;
  }
  FUN_00ecda34(plVar15,uVar7,0x37,plVar14,iVar16,0);
  plVar15[7] = 0;
  FUN_00ed19b4(plVar15,lVar20,plVar13,&local_30,4,lVar10,lVar21,&local_50);
  bVar3 = *(byte *)(plVar15 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_00cbc88c;
    uVar5 = (uint)*(ushort *)((long)plVar15 + 0x12);
  }
  else {
    uVar5 = bVar3 - 0x18;
  }
  if (uVar5 != 0x35) {
    if ((0x34 < uVar5) && (uVar5 - 0x3c < 3)) goto LAB_00cbc88c;
    cVar4 = *(char *)(*plVar15 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_00cbc88c;
  }
  lVar10 = param_5[5];
  if (param_5[4] != 0) {
    FUN_00efbf54(plVar15,3);
  }
  FUN_00ecdf6c(plVar15,(int)lVar10);
LAB_00cbc88c:
  plVar14 = (long *)param_5[2];
  if (param_5[1] != 0) {
    FUN_00e7cee0(param_5[1] + 0x28,plVar15);
    lVar10 = *plVar14;
    plVar15[4] = (long)plVar14;
    plVar15[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar15 + 3;
    *plVar14 = (long)(plVar15 + 3);
  }
  FUN_00f115ec(plVar15,auStack_68,1);
  lVar10 = *param_5;
  if (lVar10 != 0) {
    puVar2 = (uint5 *)(plVar15 + 6);
    _local_50 = lVar10;
    FUN_00ef4498(&local_50,lVar10,2);
    if (puVar2 == &local_50) {
      if (_local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
    }
    else {
      if (plVar15[6] != 0) {
        FUN_00ef1b74(puVar2);
      }
      plVar15[6] = _local_50;
      if (_local_50 != 0) {
        FUN_00ef4ba0(&local_50,_local_50,puVar2);
      }
    }
  }
  lVar10 = FUN_00f0cba0(plVar13);
  if (*(char *)(lVar10 + 0x10) == '\0') {
    *(ushort *)((long)plVar15 + 0x12) =
         *(ushort *)((long)plVar15 + 0x12) & 3 | (*(ushort *)(lVar10 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar15 + 0x12) & 0x8000;
    return plVar15;
  }
  return plVar15;
}

