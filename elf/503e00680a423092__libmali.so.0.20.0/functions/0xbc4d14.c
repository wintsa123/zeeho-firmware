// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00bc4d14
// address: 0xbc4d14
// body: available
// range: 0xbc4d14-0xbc4fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc4d14(long param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  byte bVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  lVar14 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  local_18 = lVar14;
  if (*(byte *)(lVar14 + 0x10) == 0xd) {
    uVar7 = *(uint *)(lVar14 + 0x20);
    if (uVar7 < 0x41) {
      bVar3 = *(long *)(lVar14 + 0x18) == 0;
    }
    else {
      uVar5 = FUN_00fd9f6c(lVar14 + 0x18);
      bVar3 = uVar7 == uVar5;
    }
    if (bVar3) {
      FUN_00f0e9b0(lVar14);
      uVar10 = FUN_00f04f24();
      uVar8 = FUN_00e939c8();
      thunk_FUN_00f09308(uVar10,0);
      uVar10 = FUN_00e98624();
      uVar9 = FUN_00f0bbf8(0x40,2);
      FUN_00ed2c70(uVar9,uVar8,uVar10,param_2);
    }
    local_10 = param_2;
    FUN_00bbd3d4(param_1 + 0x60,param_2);
    uVar7 = *(uint *)(param_1 + 0x238);
    if (*(uint *)(param_1 + 0x23c) <= uVar7) {
      FUN_00ffe354(param_1 + 0x230,param_1 + 0x240,0,8);
      uVar7 = *(uint *)(param_1 + 0x238);
    }
    *(long *)(*(long *)(param_1 + 0x230) + (ulong)uVar7 * 8) = local_10;
    *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1;
    return 0;
  }
  if (*(byte *)(lVar14 + 0x10) < 0x11) {
    return 0;
  }
  FUN_00f0e9b0(lVar14);
  uVar10 = FUN_00e956f8();
  lVar14 = FUN_00e7d0bc(*(undefined8 *)(param_2 + 0x28));
  if (lVar14 == 0) {
    bVar13 = 0;
    puVar11 = (undefined8 *)FUN_00bc4a50(param_1 + 0x198,&local_18);
    *puVar11 = uVar10;
    bVar4 = *(byte *)(local_18 + 0x10);
    if (bVar4 < 0x18) {
      return 0;
    }
  }
  else {
    iVar6 = FUN_00ecef9c();
    bVar13 = 0;
    if (iVar6 != 0) {
      iVar15 = 0;
      do {
        iVar1 = iVar15 + 1;
        local_8 = FUN_00ecf01c(lVar14,iVar15);
        local_10 = *(long *)(param_2 + 0x28);
        bVar4 = FUN_00bc2e28(param_1,local_18,uVar10,&local_10,0);
        bVar13 = bVar13 | bVar4;
        iVar15 = iVar1;
      } while (iVar1 != iVar6);
    }
    puVar11 = (undefined8 *)FUN_00bc4a50(param_1 + 0x198,&local_18);
    *puVar11 = uVar10;
    bVar4 = *(byte *)(local_18 + 0x10);
    if (bVar4 < 0x18) {
      return bVar13;
    }
  }
  lVar14 = local_18;
  if ((1 < (byte)(bVar4 + 0xb4)) ||
     ((uVar2 = *(ushort *)(local_18 + 0x12) & 0x7fff, uVar2 != 0x20 && uVar2 != 1 &&
      ((uVar2 != 9 || (uVar7 = FUN_00ecdfec(local_18), (uVar7 >> 1 & 1) == 0)))))) {
    return bVar13;
  }
  lVar16 = *(long *)(lVar14 + -0x30);
  local_10 = *(long *)(lVar14 + -0x18);
  if (*(byte *)(lVar16 + 0x10) < 0x11) {
    lVar14 = lVar16;
    if (*(byte *)(local_10 + 0x10) < 0x11) {
      return bVar13;
    }
  }
  else {
    if (0x10 < *(byte *)(local_10 + 0x10)) {
      return bVar13;
    }
    lVar14 = local_10;
    local_10 = lVar16;
  }
  plVar12 = (long *)FUN_00bc4a50(param_1 + 0x198,&local_10);
  *plVar12 = lVar14;
  return bVar13;
}

