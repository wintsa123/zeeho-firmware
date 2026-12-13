// 功能：功能未能确认；函数体调用了 FUN_008f88a8、FUN_00b44b50。
// rea decompile_all
// name: FUN_00908448
// address: 0x908448
// body: available
// range: 0x908448-0x9089eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00908448(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  byte bVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 in_stack_fffffffffffffe78;
  ulong uVar22;
  ulong in_stack_fffffffffffffe80;
  ulong local_e0;
  long local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined1 local_78 [16];
  long local_68;
  undefined4 local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  uint local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  long local_30;
  ulong local_28;
  undefined8 local_20;
  undefined1 local_18 [16];
  undefined8 local_8;
  
  uVar5 = (uint)((ulong)in_stack_fffffffffffffe78 >> 0x20);
  plVar8 = *(long **)(param_2 + 0x20);
  lVar18 = *plVar8;
  uVar16 = (ulong)*(uint *)(plVar8 + 1);
  lVar10 = plVar8[5];
  uVar14 = plVar8[1];
  uVar11 = plVar8[6];
  uVar15 = (ulong)*(uint *)(plVar8 + 6);
  local_78[0] = *(undefined1 *)(*(long *)(lVar18 + 0x28) + uVar16 * 0x10);
  local_78._8_8_ = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar16 * 0x10 + 8);
  if ((*(short *)(lVar10 + 0x18) == 10) || (*(short *)(lVar10 + 0x18) == 0x21)) {
    lVar7 = *(long *)(lVar10 + 0x50);
    if (*(uint *)(lVar7 + 0x20) < 0x41) {
      uVar13 = *(ulong *)(lVar7 + 0x18);
    }
    else {
      uVar13 = **(ulong **)(lVar7 + 0x18);
    }
    local_48 = 0;
    local_40 = 0;
    local_30 = 0;
    local_28 = local_28 & 0xffffffff00000000;
    FUN_008f88a8(param_1,lVar18,uVar14 & 0xffffffff00000000 | uVar16,&local_48,&local_30);
    cVar3 = *(char *)(*(long *)(local_48 + 0x28) + (ulong)local_40 * 0x10);
    local_18._8_8_ = *(undefined8 *)(*(long *)(local_48 + 0x28) + (ulong)local_40 * 0x10 + 8);
    local_18[0] = cVar3;
    if (cVar3 == '\0') {
      uVar14 = FUN_00b44b50(local_18);
    }
    else {
      uVar14 = FUN_005c80c4(local_18);
    }
    if (uVar13 < (uVar14 & 0xffffffff)) {
      uVar11 = FUN_007db84c(param_1[1],param_2,local_48,CONCAT44(uStack_3c,local_40),lVar10,
                            uVar11 & 0xffffffff00000000 | uVar15);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar11;
      return auVar2;
    }
    local_18._0_8_ = *(long *)(param_2 + 0x40);
    uVar17 = param_1[1];
    if (local_18._0_8_ != 0) {
      FUN_00ef4498(local_18,local_18._0_8_,2);
    }
    local_18._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar20 = FUN_007e2ee4(uVar17,uVar13 - (uVar14 & 0xffffffff),local_18,
                           *(undefined1 *)(*(long *)(lVar10 + 0x28) + uVar15 * 0x10),
                           *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar15 * 0x10 + 8),0,0);
    uVar11 = FUN_007db84c(uVar17,param_2,local_30,local_28,auVar20._0_8_,auVar20._8_8_);
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar11;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar11;
    if (local_18._0_8_ == 0) {
      return auVar20;
    }
    FUN_00ef1b74(local_18);
    return auVar21;
  }
  cVar3 = FUN_008f7c30(param_1,param_2,**(undefined1 **)(param_2 + 0x28),
                       *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),1);
  if (cVar3 != '\0') {
    return ZEXT816(0);
  }
  local_68 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_68);
  local_60 = *(undefined4 *)(param_2 + 0x3c);
  auVar19 = FUN_0062f34c(local_78);
  bVar9 = auVar19[0];
  local_18 = FUN_0062f260(local_78);
  if (local_18[0] == '\0') {
    uVar4 = FUN_00b44b5c(local_18);
  }
  else {
    uVar4 = FUN_005c814c(local_18);
  }
  if (uVar4 < 8) {
    uVar13 = auVar19._0_8_ & 0xffffffffffffff00 | 3;
    uVar14 = uVar14 & 0xffffffff00000000 | uVar16;
    uVar17 = *(undefined8 *)(param_1[1] + 0x30);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar13;
    uVar6 = FUN_0062f3e0(local_78);
    bVar9 = 3;
    local_78 = FUN_00901bb4(uVar17,uVar13,0,uVar6);
    auVar20 = FUN_007df47c(param_1[1],0x9e,&local_68,local_78._0_8_,local_78._8_8_,lVar18,uVar14,0);
    lVar18 = auVar20._0_8_;
    uVar16 = auVar20._8_8_ & 0xffffffff;
  }
  local_e0 = auVar19._8_8_;
  auVar20 = FUN_007d91b0(param_1[1],local_78._0_8_,local_78._8_8_,1);
  uVar13 = auVar20._8_8_;
  lVar7 = auVar20._0_8_;
  uVar12 = auVar19._0_8_ & 0xffffffffffffff00 | (ulong)bVar9;
  FUN_00a7a6c8(&local_48,*(undefined8 *)(param_1[1] + 0x20),*(undefined4 *)(lVar7 + 0x4c),0);
  local_18._0_8_ = 0;
  in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffffffff0000;
  uVar22 = (ulong)uVar5 << 0x20;
  local_a0 = local_48;
  local_90 = local_38;
  local_18._8_8_ = 0;
  local_8 = 0;
  auVar20 = FUN_007d8368(param_1[1],param_1[1] + 0x58,0,&local_68,lVar18,
                         uVar14 & 0xffffffff00000000 | uVar16,lVar7,uVar13,&local_a0,uVar22,
                         in_stack_fffffffffffffe80,local_18);
  auVar21 = FUN_0085bea0(*param_1,param_1[1],lVar7,uVar13,local_78._0_8_,local_78._8_8_,lVar10,
                         uVar11 & 0xffffffff00000000 | uVar15);
  uVar14 = uVar13 & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff;
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar11 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_50 = local_e0;
  local_18[0] = bVar1;
  local_58 = uVar12;
  local_18._8_8_ = uVar11;
  if (bVar1 == bVar9) {
    if ((bVar1 == 0) && (uVar11 != local_e0)) goto LAB_009087e0;
  }
  else {
    if (bVar1 == 0) {
LAB_009087e0:
      uVar5 = FUN_00b44b5c(local_18);
    }
    else {
      uVar5 = FUN_005c814c(local_18);
    }
    if (bVar9 == 0) {
      uVar4 = FUN_00b44b5c(&local_58);
    }
    else {
      uVar4 = FUN_005c814c(&local_58);
    }
    if (uVar5 < uVar4) {
      lVar18 = param_1[1];
      FUN_00a7a7d0(&local_30,*(undefined8 *)(lVar18 + 0x20));
      local_a0 = local_30;
      uStack_98 = local_28;
      local_90 = local_20;
      local_18._0_8_ = 0;
      local_18._8_8_ = 0;
      local_8 = 0;
      auVar20 = FUN_007d7e08(lVar18,uVar12,local_e0,&local_68,auVar20._0_8_,auVar20._8_8_,
                             auVar21._0_8_,uVar14,&local_a0,uVar22 & 0xffffffff00000000,
                             in_stack_fffffffffffffe80 & 0xffffffffffff0000,local_18,0);
      auVar20 = FUN_007e06b4(param_1[1],auVar20._0_8_,auVar20._8_8_,&local_68,
                             **(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
      goto LAB_00908898;
    }
  }
  lVar18 = param_1[1];
  FUN_00a7a7d0(local_18,*(undefined8 *)(lVar18 + 0x20));
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_a0 = local_18._0_8_;
  uStack_98 = local_18._8_8_;
  local_90 = local_8;
  auVar20 = FUN_007d7f2c(lVar18,1,&local_68,bVar1,uVar11,auVar20._0_8_,auVar20._8_8_,local_8,
                         auVar21._0_8_,uVar14,&local_a0,uVar12,local_e0,0,0,&local_30);
LAB_00908898:
  if (local_68 != 0) {
    FUN_00ef1b74(&local_68);
  }
  return auVar20;
}

