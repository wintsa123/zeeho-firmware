// 功能：功能未能确认；检查条件 param_4[4] != 0。
// rea decompile_all
// name: FUN_00cb76f0
// address: 0xcb76f0
// body: available
// range: 0xcb76f0-0xcb7a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cb76f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                   undefined8 param_5)

{
  long lVar1;
  undefined8 **ppuVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 **ppuVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined8 *local_8;
  
  local_48 = param_2;
  local_40 = param_3;
  local_38 = param_1;
  uVar8 = FUN_00e7d0b0(param_4[1]);
  uVar6 = local_40;
  uVar13 = local_48;
  local_30[0] = (undefined8 *)*local_38;
  local_c = 1;
  local_10 = 1;
  local_18 = &local_8;
  local_8 = local_30[0];
  uVar9 = FUN_00f07558(local_30[0],&local_8,1,0);
  local_30[0]._0_5_ = (uint5)(uint)local_30[0];
  plVar10 = (long *)FUN_00efd52c(uVar8,uVar13,uVar6,uVar9,0,local_30);
  if (local_18 != &local_8) {
    free(local_18);
  }
  local_20 = 5;
  local_30[0] = &local_48;
  local_1f = 1;
  lVar21 = param_4[7];
  lVar18 = param_4[6];
  lVar14 = lVar18 + lVar21 * 0x20;
  lVar20 = **(long **)(*plVar10 + 0x10);
  local_8 = (undefined8 *)CONCAT62(local_8._2_6_,0x101);
  if (lVar14 == lVar18) {
    plVar11 = (long *)FUN_00f0bc48(0x48,2,(int)lVar21 << 4);
    plVar19 = plVar11 + -6;
    iVar12 = 2;
    uVar13 = **(undefined8 **)(lVar20 + 0x10);
  }
  else {
    iVar12 = 0;
    lVar16 = lVar18;
    do {
      lVar1 = lVar16 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar14 != lVar1);
    plVar11 = (long *)FUN_00f0bc48(0x48,iVar12 + 2,(int)lVar21 << 4);
    uVar17 = 0;
    uVar13 = **(undefined8 **)(lVar20 + 0x10);
    lVar16 = lVar18;
    do {
      lVar1 = lVar16 + 0x20;
      uVar17 = (ulong)(uint)((int)uVar17 +
                            (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3));
      lVar16 = lVar1;
    } while (lVar14 != lVar1);
    iVar12 = 0;
    plVar19 = plVar11 + (uVar17 + 1) * -3 + -3;
    lVar16 = lVar18;
    do {
      lVar1 = lVar16 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar14 != lVar1);
    iVar12 = iVar12 + 2;
    lVar14 = lVar18;
  }
  FUN_00ecda34(plVar11,uVar13,0x37,plVar19,iVar12,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar20,plVar10,&local_38,1,lVar14,lVar21,&local_18);
  bVar4 = *(byte *)(plVar11 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 != 5) goto LAB_00cb7900;
    uVar7 = (uint)*(ushort *)((long)plVar11 + 0x12);
  }
  else {
    uVar7 = bVar4 - 0x18;
  }
  if (uVar7 != 0x35) {
    if ((0x34 < uVar7) && (uVar7 - 0x3c < 3)) goto LAB_00cb7900;
    cVar5 = *(char *)(*plVar11 + 8);
    if (cVar5 == '\x10') {
      cVar5 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
    }
    if (5 < (byte)(cVar5 - 1U)) goto LAB_00cb7900;
  }
  uVar3 = *(undefined4 *)(param_4 + 5);
  if (param_4[4] != 0) {
    FUN_00efbf54(plVar11,3);
  }
  FUN_00ecdf6c(plVar11,uVar3);
LAB_00cb7900:
  plVar19 = (long *)param_4[2];
  if (param_4[1] != 0) {
    FUN_00e7cee0(param_4[1] + 0x28,plVar11);
    lVar14 = *plVar19;
    plVar11[4] = (long)plVar19;
    plVar11[3] = lVar14;
    *(long **)(lVar14 + 8) = plVar11 + 3;
    *plVar19 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,local_30,1);
  ppuVar15 = (undefined8 **)*param_4;
  if (ppuVar15 != (undefined8 **)0x0) {
    ppuVar2 = (undefined8 **)(plVar11 + 6);
    local_18 = ppuVar15;
    FUN_00ef4498(&local_18,ppuVar15,2);
    if ((undefined8 ***)ppuVar2 == &local_18) {
      if (local_18 != (undefined8 **)0x0) {
        FUN_00ef1b74(&local_18);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(ppuVar2);
      }
      plVar11[6] = (long)local_18;
      if (local_18 != (undefined8 **)0x0) {
        FUN_00ef4ba0(&local_18,local_18,ppuVar2);
      }
    }
  }
  lVar14 = FUN_00e7bd34(param_5,param_4[3],0xffffffff,0x2f);
  plVar11[7] = lVar14;
  lVar14 = FUN_00f0cba0(plVar10);
  if (*(char *)(lVar14 + 0x10) == '\0') {
    *(ushort *)((long)plVar11 + 0x12) =
         *(ushort *)((long)plVar11 + 0x12) & 3 | (*(ushort *)(lVar14 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)((long)plVar11 + 0x12) & 0x8000;
  }
  return plVar11;
}

