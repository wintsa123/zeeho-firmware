// 功能：功能未能确认；检查 bVar5 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cbff44
// address: 0xcbff44
// body: available
// range: 0xcbff44-0xcc04a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cbff44(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4,
                   undefined8 param_5,long *param_6)

{
  long lVar1;
  uint5 *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  undefined8 local_a0;
  undefined1 auStack_68 [16];
  undefined1 local_58;
  undefined1 local_57;
  uint5 local_50;
  undefined3 uStack_4b;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  long *local_30;
  undefined1 *local_28;
  long local_20;
  long *local_18;
  undefined8 local_10;
  long lStack_8;
  
  if ((*(byte *)(*param_6 + 0x3f) >> 4 & 3) == 0) {
    return (long *)0x0;
  }
  uVar8 = FUN_00e7d0b0(param_4[1]);
  uVar9 = FUN_00e7ced4(param_4[1]);
  lVar16 = *param_6;
  bVar5 = *(byte *)(lVar16 + 0x3f) >> 4;
  if ((bVar5 & 3) == 0) {
    local_a0 = 0;
    lVar16 = 0;
  }
  else if ((bVar5 & 3) == 3) {
    local_a0 = DAT_013f7710;
    lVar16 = DAT_013f7708;
  }
  else {
    uVar7 = *(uint *)(lVar16 + 0x80);
    lVar16 = *(long *)(lVar16 + 0x70);
    if (uVar7 == 0) {
LAB_00cc0420:
      lVar11 = lVar16 + (ulong)uVar7 * 0x10;
    }
    else {
      uVar17 = (ulong)(uVar7 - 1 & 0x24b6);
      lVar11 = lVar16 + uVar17 * 0x10;
      iVar15 = *(int *)(lVar16 + uVar17 * 0x10);
      if (iVar15 != 0xfe) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar3 = (int)uVar17 + iVar15;
            iVar15 = iVar15 + 1;
            uVar17 = (ulong)(uVar3 & uVar7 - 1);
            lVar11 = lVar16 + uVar17 * 0x10;
            iVar4 = *(int *)(lVar16 + uVar17 * 0x10);
            if (iVar4 == 0xfe) goto LAB_00cbffe8;
          } while (iVar4 != -1);
        }
        goto LAB_00cc0420;
      }
    }
LAB_00cbffe8:
    local_a0 = *(undefined8 *)(*(long *)(lVar11 + 8) + -0x18);
    lVar16 = *(long *)(lVar11 + 8);
  }
  uVar10 = FUN_00ea1af4(param_5,uVar9,0);
  lVar11 = FUN_00f09ad4(param_4[3],0);
  uVar12 = FUN_00ea1af4(param_5,uVar9,0);
  local_40 = FUN_00ea1af4(param_5,uVar9,0);
  local_38 = *param_3;
  local_28 = &DAT_400000004;
  _local_50 = lVar11;
  local_48 = uVar12;
  local_30 = &local_20;
  local_20 = lVar11;
  local_18 = (long *)uVar12;
  local_10 = local_40;
  lStack_8 = local_38;
  uVar10 = FUN_00f07558(uVar10,&local_20,4,0);
  local_50 = (uint5)(uint)local_50;
  plVar13 = (long *)FUN_00efd52c(uVar8,lVar16,local_a0,uVar10,0,&local_50);
  if (local_30 != &local_20) {
    free(local_30);
  }
  if ((*(char *)(*param_3 + 8) == '\x0f') &&
     (lVar16 = FUN_00efd80c(uVar8,lVar16,local_a0), lVar16 != 0)) {
    FUN_00cb7aa0(lVar16,param_6);
  }
  local_30 = (long *)FUN_00cbac7c(param_1,param_4);
  local_28 = (undefined1 *)param_2;
  uVar8 = FUN_00ea1af4(param_5,uVar9,0);
  local_20 = FUN_00e9566c(uVar8,1,0);
  local_58 = 1;
  local_57 = 1;
  lVar21 = param_4[7];
  lVar11 = param_4[6];
  lVar16 = lVar11 + lVar21 * 0x20;
  lVar20 = **(long **)(*plVar13 + 0x10);
  local_40 = CONCAT62(local_40._2_6_,0x101);
  local_18 = param_3;
  if (lVar16 == lVar11) {
    plVar14 = (long *)FUN_00f0bc48(0x48,5,(int)lVar21 << 4);
    plVar19 = plVar14 + -0xf;
    iVar15 = 5;
    uVar8 = **(undefined8 **)(lVar20 + 0x10);
  }
  else {
    iVar15 = 0;
    lVar18 = lVar11;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar16 != lVar1);
    plVar14 = (long *)FUN_00f0bc48(0x48,iVar15 + 5,(int)lVar21 << 4);
    uVar17 = 0;
    uVar8 = **(undefined8 **)(lVar20 + 0x10);
    lVar18 = lVar11;
    do {
      lVar1 = lVar18 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3));
      lVar18 = lVar1;
    } while (lVar16 != lVar1);
    iVar15 = 0;
    plVar19 = plVar14 + (uVar17 + 4) * -3 + -3;
    lVar18 = lVar11;
    do {
      lVar1 = lVar18 + 0x20;
      iVar15 = iVar15 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
      lVar18 = lVar1;
    } while (lVar16 != lVar1);
    iVar15 = iVar15 + 5;
    lVar16 = lVar11;
  }
  FUN_00ecda34(plVar14,uVar8,0x37,plVar19,iVar15,0);
  plVar14[7] = 0;
  FUN_00ed19b4(plVar14,lVar20,plVar13,&local_30,4,lVar16,lVar21,&local_50);
  bVar5 = *(byte *)(plVar14 + 2);
  if (bVar5 < 0x18) {
    if (bVar5 != 5) goto LAB_00cc0268;
    uVar7 = (uint)*(ushort *)((long)plVar14 + 0x12);
  }
  else {
    uVar7 = bVar5 - 0x18;
  }
  if (uVar7 != 0x35) {
    if ((0x34 < uVar7) && (uVar7 - 0x3c < 3)) goto LAB_00cc0268;
    cVar6 = *(char *)(*plVar14 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
    }
    if (5 < (byte)(cVar6 - 1U)) goto LAB_00cc0268;
  }
  lVar16 = param_4[5];
  if (param_4[4] != 0) {
    FUN_00efbf54(plVar14,3);
  }
  FUN_00ecdf6c(plVar14,(int)lVar16);
LAB_00cc0268:
  plVar19 = (long *)param_4[2];
  if (param_4[1] != 0) {
    FUN_00e7cee0(param_4[1] + 0x28,plVar14);
    lVar16 = *plVar19;
    plVar14[4] = (long)plVar19;
    plVar14[3] = lVar16;
    *(long **)(lVar16 + 8) = plVar14 + 3;
    *plVar19 = (long)(plVar14 + 3);
  }
  FUN_00f115ec(plVar14,auStack_68,1);
  lVar16 = *param_4;
  if (lVar16 != 0) {
    puVar2 = (uint5 *)(plVar14 + 6);
    _local_50 = lVar16;
    FUN_00ef4498(&local_50,lVar16,2);
    if (puVar2 == &local_50) {
      if (_local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
    }
    else {
      if (plVar14[6] != 0) {
        FUN_00ef1b74(puVar2);
      }
      plVar14[6] = _local_50;
      if (_local_50 != 0) {
        FUN_00ef4ba0(&local_50,_local_50,puVar2);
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

