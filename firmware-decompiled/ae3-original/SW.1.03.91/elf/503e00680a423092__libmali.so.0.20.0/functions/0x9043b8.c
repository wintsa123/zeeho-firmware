// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_009043b8
// address: 0x9043b8
// body: available
// range: 0x9043b8-0x904953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009043b8(undefined8 *param_1,long param_2,long *param_3,undefined1 (*param_4) [12])

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined4 extraout_var;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined8 in_stack_fffffffffffffe78;
  uint uVar24;
  ulong uVar23;
  undefined4 uVar25;
  ulong in_stack_fffffffffffffe80;
  char *local_d8;
  undefined4 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined1 local_70 [16];
  long local_58;
  undefined4 local_50;
  char local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar24 = (uint)((ulong)in_stack_fffffffffffffe78 >> 0x20);
  plVar6 = *(long **)(param_2 + 0x20);
  local_58 = *(long *)(param_2 + 0x40);
  lVar15 = plVar6[5];
  lVar17 = *plVar6;
  uVar18 = plVar6[1];
  uVar4 = *(uint *)(plVar6 + 1);
  uVar19 = plVar6[6];
  uVar1 = *(uint *)(plVar6 + 6);
  lVar16 = plVar6[0xb];
  lVar7 = plVar6[10];
  if (local_58 != 0) {
    FUN_00ef4498(&local_58,local_58,2);
  }
  uVar18 = uVar18 & 0xffffffff00000000 | (ulong)uVar4;
  local_50 = *(undefined4 *)(param_2 + 0x3c);
  lVar8 = (ulong)uVar4 * 0x10;
  FUN_008f88a8(param_1,lVar17,uVar18,param_3,param_4);
  local_48 = *(char *)(*(long *)(lVar17 + 0x28) + lVar8);
  local_40 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar8 + 8);
  if (local_48 == '\0') {
    uVar4 = FUN_00b44b50();
  }
  else {
    uVar4 = FUN_005c80c4();
  }
  local_d8 = &local_48;
  lVar12 = *(long *)(lVar15 + 0x28);
  lVar8 = (ulong)uVar1 * 0x10;
  cVar2 = *(char *)(lVar12 + lVar8);
  local_18 = *(undefined8 *)(lVar12 + lVar8 + 8);
  local_20 = CONCAT71(local_20._1_7_,cVar2);
  if (cVar2 == '\0') {
    uVar5 = FUN_00b44b50(&local_20);
  }
  else {
    uVar5 = FUN_005c80c4(&local_20);
  }
  if ((*(short *)(lVar7 + 0x18) == 10) || (*(short *)(lVar7 + 0x18) == 0x21)) {
    puVar14 = *(undefined8 **)(*(long *)(lVar7 + 0x50) + 0x18);
    if (*(uint *)(*(long *)(lVar7 + 0x50) + 0x20) < 0x41) {
      iVar11 = (int)puVar14;
    }
    else {
      iVar11 = (int)*puVar14;
    }
    if ((iVar11 == 0) && (uVar5 <= uVar4 >> 1)) {
      local_30 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      local_38 = CONCAT71(local_38._1_7_,**(undefined1 **)(param_2 + 0x28));
      FUN_007c9440(&local_20,param_1[1],&local_38);
      local_70 = FUN_007e15d4(param_1[1],0x78,&local_58,local_20,local_18,*param_3,param_3[1]);
      *param_3 = local_70._0_8_;
      *(undefined4 *)(param_3 + 1) = local_70._8_4_;
      goto joined_r0x00904914;
    }
  }
  auVar20 = FUN_007d91b0(param_1[1],CONCAT71(uStack_47,local_48),local_40,1);
  uVar13 = auVar20._8_8_;
  lVar8 = auVar20._0_8_;
  local_38 = 0;
  local_30 = 0;
  local_28 = local_28 & 0xffffff00;
  uStack_24 = 0;
  local_80 = (ulong)local_28;
  in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffffffff0000;
  uVar23 = (ulong)uVar24 << 0x20;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_90 = 0;
  uStack_88 = 0;
  auVar20 = FUN_007d8368(param_1[1],param_1[1] + 0x58,0,&local_58,lVar17,uVar18,lVar8,uVar13,
                         &local_90,uVar23,in_stack_fffffffffffffe80,&local_20);
  auVar21 = FUN_0085bea0(*param_1,param_1[1],lVar8,uVar13,CONCAT71(uStack_47,local_48),local_40,
                         lVar7,lVar16);
  uVar9 = FUN_00b44b98(local_d8,*(undefined8 *)(param_1[1] + 0x30));
  uVar10 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  uVar4 = FUN_00ea1aec(uVar10,uVar9);
  local_38 = 0;
  local_30 = 0;
  local_28 = local_28 & 0xffffff00;
  uStack_24 = 0;
  local_80 = (ulong)local_28;
  in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffffffff0000;
  uVar23 = uVar23 & 0xffffffff00000000;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_90 = 0;
  uStack_88 = 0;
  auVar21 = FUN_007d8368(param_1[1],auVar20._0_8_,auVar20._8_8_,&local_58,lVar15,
                         uVar19 & 0xffffffff00000000 | (ulong)uVar1,auVar21._0_8_,auVar21._8_8_,
                         &local_90,uVar23,in_stack_fffffffffffffe80,&local_20);
  uVar18 = auVar20._8_8_ & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_28 = local_28 & 0xffffff00;
  uStack_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_80 = (ulong)local_28;
  in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffffffff0000;
  local_10 = 0;
  local_90 = 0;
  uStack_88 = 0;
  auVar20 = FUN_007d7e08(param_1[1],
                         *(undefined1 *)
                          (*(long *)(*param_3 + 0x28) + (ulong)*(uint *)(param_3 + 1) * 0x10),
                         *(undefined8 *)
                          (*(long *)(*param_3 + 0x28) + (ulong)*(uint *)(param_3 + 1) * 0x10 + 8),
                         &local_58,auVar21._0_8_,uVar18,lVar8,uVar13,&local_90,
                         uVar23 & 0xffffffff00000000,in_stack_fffffffffffffe80,&local_20,0);
  local_a8 = auVar20._8_4_;
  *(undefined4 *)(param_3 + 1) = local_a8;
  *param_3 = auVar20._0_8_;
  lVar7 = (auVar20._8_8_ & 0xffffffff) * 0x10;
  lVar15 = *(long *)(auVar20._0_8_ + 0x28);
  cVar2 = *(char *)(lVar15 + lVar7);
  local_18 = *(undefined8 *)(lVar15 + lVar7 + 8);
  local_20 = CONCAT71(local_20._1_7_,cVar2);
  if (cVar2 == '\0') {
    uVar19 = FUN_00b44b5c(&local_20);
  }
  else {
    uVar19 = FUN_005c814c(&local_20);
  }
  uVar19 = uVar19 >> 3 & 0x1fffffff;
  lVar7 = (uVar13 & 0xffffffff) * 0x10;
  uVar10 = param_1[1];
  uVar3 = *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar7);
  uVar9 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar7 + 8);
  FUN_007e2ee4(uVar10,uVar19,&local_58,uVar3,uVar9,0,0);
  in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffffffff0000;
  uVar25 = extraout_var;
  auVar20 = FUN_007e3d8c(uVar10,0x35,&local_58,uVar3,uVar9,lVar8,uVar13);
  lVar7 = (ulong)*(uint *)(*param_4 + 8) * 0x10;
  lVar15 = *(long *)(*(long *)*param_4 + 0x28);
  uVar4 = (uint)uVar19 | uVar4;
  local_38 = 0;
  local_30 = 0;
  local_28 = local_28 & 0xffffff00;
  uStack_24 = 0;
  local_80 = (ulong)local_28;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_90 = 0;
  uStack_88 = 0;
  auVar22 = FUN_007d7e08(param_1[1],*(undefined1 *)(lVar15 + lVar7),
                         *(undefined8 *)(lVar15 + lVar7 + 8),&local_58,auVar21._0_8_,uVar18,
                         auVar20._0_8_,uVar13 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff,
                         &local_90,CONCAT44(uVar25,-uVar4 & uVar4),
                         in_stack_fffffffffffffe80 & 0xffffffffffff0000,&local_20,0);
  *param_4 = auVar22;
joined_r0x00904914:
  if (local_58 != 0) {
    FUN_00ef1b74(&local_58);
  }
  return;
}

