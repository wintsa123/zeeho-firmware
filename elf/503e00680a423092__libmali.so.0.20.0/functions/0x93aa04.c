// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_0093aa04
// address: 0x93aa04
// body: available
// range: 0x93aa04-0x93b583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0093aa04(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 in_stack_ffffffffffffef00;
  undefined4 uVar24;
  undefined8 in_stack_ffffffffffffef08;
  uint uVar26;
  ulong uVar25;
  undefined2 uVar27;
  int local_101c;
  uint local_1008;
  undefined8 local_1000;
  undefined8 uStack_ff8;
  ulong local_ff0;
  undefined1 local_fe0 [16];
  undefined1 local_fd0 [16];
  undefined1 local_fc0 [16];
  char local_fb0;
  undefined7 uStack_faf;
  undefined8 local_fa8;
  long local_fa0;
  undefined4 local_f98;
  undefined1 local_f90;
  undefined7 uStack_f8f;
  undefined8 local_f88;
  void *local_f80;
  undefined8 *local_f78;
  undefined8 *local_f70;
  undefined8 local_f68;
  undefined8 local_f60;
  uint local_f58;
  undefined4 uStack_f54;
  undefined8 local_f50;
  undefined8 local_f48;
  undefined8 local_f40;
  long local_f38;
  uint local_f30;
  undefined4 uStack_f2c;
  undefined8 local_f28;
  undefined8 uStack_f20;
  undefined8 local_f18;
  undefined8 local_f10;
  uint local_f08;
  undefined4 uStack_f04;
  undefined8 local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  undefined8 local_ef0;
  undefined8 local_ee8;
  undefined8 local_ee0;
  byte local_ed8;
  undefined1 local_ed7;
  undefined1 local_ed6;
  int local_ed4;
  undefined4 local_ed0;
  undefined1 local_ec8 [12];
  void *local_eb8;
  undefined8 *local_eb0;
  undefined8 *local_ea8;
  long local_ea0;
  long local_e98;
  undefined4 local_e90;
  undefined8 local_e88;
  undefined1 *local_e80;
  undefined4 local_e78;
  undefined4 local_e74;
  undefined1 auStack_e70 [1536];
  undefined1 *local_870;
  undefined4 local_868;
  undefined4 local_864;
  undefined1 auStack_860 [512];
  undefined1 *local_660;
  undefined4 local_658;
  undefined4 local_654;
  undefined1 auStack_650 [1536];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar26 = (uint)((ulong)in_stack_ffffffffffffef08 >> 0x20);
  uVar24 = (undefined4)((ulong)in_stack_ffffffffffffef00 >> 0x20);
  local_fa0 = *(long *)(param_2 + 0x40);
  local_fb0 = **(char **)(param_2 + 0x28);
  local_fa8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_fa0 != 0) {
    FUN_00ef4498(&local_fa0,local_fa0,2);
  }
  local_f98 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(param_2 + 0x18) == 0x4c) {
    puVar11 = *(undefined8 **)(param_2 + 0x20);
    uVar8 = puVar11[5];
    uVar9 = puVar11[6];
    local_f50 = 0;
    local_f48 = (ulong)local_f48._4_4_ << 0x20;
    local_f38 = 0;
    local_f30 = 0;
    local_f18 = 0;
    local_f10 = (ulong)local_f10._4_4_ << 0x20;
    local_ef0 = 0;
    local_ee8 = (ulong)local_ee8._4_4_ << 0x20;
    FUN_008f05cc(param_1,*puVar11,puVar11[1],&local_f38,&local_f50);
    FUN_008f05cc(param_1,uVar8,uVar9,&local_ef0,&local_f18);
    uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
    uVar4 = *(undefined1 *)(*(long *)(local_f38 + 0x28) + (ulong)local_f30 * 0x10);
    uVar18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
    uVar8 = *(undefined8 *)(*(long *)(local_f38 + 0x28) + (ulong)local_f30 * 0x10 + 8);
    auVar21 = FUN_007d44b0(param_1[1],uVar4,uVar8,uVar3,uVar18);
    auVar22 = FUN_007d44b0(param_1[1],CONCAT71(uStack_faf,local_fb0),local_fa8,uVar3,uVar18);
    auVar23 = FUN_007e2ee4(param_1[1],0,&local_fa0,uVar4,uVar8,0,0);
    uVar12 = auVar23._8_8_;
    uVar8 = auVar23._0_8_;
    auVar23 = FUN_0062f480(param_1[1],&local_fa0,uVar3,uVar18,local_f50,local_f48,uVar8,uVar12,
                           CONCAT44(uVar24,0x16));
    lVar17 = param_1[1];
    FUN_0062f480(lVar17,&local_fa0,uVar3,uVar18,local_f18,local_f10,uVar8,uVar12,0x16);
    auVar23 = FUN_007e3d8c(lVar17,0x82,&local_fa0,uVar3,uVar18,auVar23._0_8_,auVar23._8_8_);
    uVar25 = auVar23._8_8_;
    uVar9 = FUN_007e8370(param_1[1],0x4c,&local_fa0,auVar21._0_8_,auVar21._8_8_,local_f50,local_f48)
    ;
    local_fc0 = FUN_007e3d8c(param_1[1],0x83,&local_fa0,uVar3,uVar18,auVar23._0_8_,uVar25,
                             auVar23._0_8_,uVar9,1,0);
    uVar13 = local_fc0._8_8_;
    uVar10 = local_fc0._0_8_;
    auVar23 = FUN_007e3d8c(param_1[1],0x33,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,uVar8
                           ,uVar12,uVar10,uVar9,0,0);
    uVar9 = FUN_007e8370(param_1[1],0x4c,&local_fa0,auVar21._0_8_,auVar21._8_8_,local_f18,local_f10)
    ;
    local_fd0 = FUN_007e3d8c(param_1[1],0x83,&local_fa0,uVar3,uVar18,uVar10,
                             uVar25 & 0xffffffff00000000 | uVar13 & 0xffffffff);
    uVar13 = local_fd0._8_8_;
    uVar10 = local_fd0._0_8_;
    FUN_007e3d8c(param_1[1],0x33,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,uVar8,uVar12,
                 uVar10,uVar9,0,0);
    auVar21 = FUN_007df47c(param_1[1],0x9d,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,
                           local_f38,CONCAT44(uStack_f2c,local_f30),0);
    lVar17 = param_1[1];
    FUN_007df47c(lVar17,0x9d,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,local_ef0,local_ee8
                 ,0);
    auVar21 = FUN_007e3d8c(lVar17,0x37,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,
                           auVar21._0_8_,auVar21._8_8_);
    uVar27 = 0;
    auVar23 = FUN_007e3d8c(param_1[1],0x35,&local_fa0,CONCAT71(uStack_faf,local_fb0),local_fa8,
                           auVar23._0_8_,auVar23._8_8_);
    auVar21 = FUN_007e8370(param_1[1],0x48,&local_fa0,auVar22._0_8_,auVar22._8_8_,auVar21._0_8_,
                           auVar21._8_8_,param_1[1],auVar23,uVar27);
    local_fe0 = FUN_007e3d8c(param_1[1],0x83,&local_fa0,uVar3,uVar18,uVar10,
                             uVar25 & 0xffffffff00000000 | uVar13 & 0xffffffff);
    uVar13 = local_fe0._8_8_;
    uVar8 = local_fe0._0_8_;
    FUN_008f05cc(param_1,auVar21._0_8_,auVar21._8_8_,param_3,param_4);
    FUN_008f5d78(param_1,param_2,1,uVar8,uVar25 & 0xffffffff00000000 | uVar13 & 0xffffffff);
    goto joined_r0x0093b534;
  }
  uVar8 = FUN_00b44b98(&local_fb0,*(undefined8 *)(param_1[1] + 0x30));
  uVar9 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  iVar7 = FUN_00e9f3a8(uVar9,0);
  uVar5 = iVar7 * 8;
  if (uVar5 == 0x10) {
    local_f90 = 4;
  }
  else if (uVar5 < 0x11) {
    local_f90 = 2;
    if ((uVar5 != 1) && (local_f90 = 3, uVar5 != 8)) {
LAB_0093aad4:
      local_f90 = 0;
    }
  }
  else if (uVar5 == 0x40) {
    local_f90 = 6;
  }
  else {
    local_f90 = 7;
    if ((uVar5 != 0x80) && (local_f90 = 5, uVar5 != 0x20)) goto LAB_0093aad4;
  }
  local_f88 = 0;
  uVar9 = FUN_00b44b98(&local_f90,*(undefined8 *)(param_1[1] + 0x30));
  if (local_fb0 == '\x05') {
    local_101c = 0x11;
  }
  else if (local_fb0 == '\x06') {
    local_101c = 0x12;
  }
  else {
    local_101c = 0x1d6;
    if (local_fb0 == '\a') {
      local_101c = 0x13;
    }
  }
  puVar11 = &local_1000;
  auVar21 = FUN_007d91b0(param_1[1],CONCAT71(uStack_f8f,local_f90),local_f88,1);
  lVar17 = auVar21._0_8_;
  lVar16 = param_1[1];
  auVar22 = FUN_007e2ee4(lVar16,0,&local_fa0,CONCAT71(uStack_f8f,local_f90),local_f88,0,0);
  local_f18 = 0;
  local_f10 = 0;
  local_f08 = local_f08 & 0xffffff00;
  uStack_f04 = 0;
  local_ff0 = (ulong)local_f08;
  uVar25 = (ulong)uVar26 << 0x20;
  local_ef0 = 0;
  local_ee8 = 0;
  local_ee0 = 0;
  local_1000 = 0;
  uStack_ff8 = 0;
  auVar19 = FUN_007d8368(lVar16,lVar16 + 0x58,0,&local_fa0,auVar22._0_8_,auVar22._8_8_,lVar17,
                         auVar21._8_8_,puVar11,uVar25,0,&local_ef0);
  plVar14 = *(long **)(param_2 + 0x20);
  plVar1 = plVar14 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  local_f80 = (void *)0x0;
  bStack_ef7 = bStack_ef7 & 0xfc;
  local_f78 = (undefined8 *)0x0;
  local_f70 = (undefined8 *)0x0;
  local_f18 = 0;
  local_f10 = 0;
  local_f08 = 0;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  if (plVar1 != plVar14) {
    do {
      local_ee8 = *(ulong *)(*(long *)(*plVar14 + 0x28) + (ulong)*(uint *)(plVar14 + 1) * 0x10 + 8);
      local_ef0 = CONCAT71(local_ef0._1_7_,
                           *(undefined1 *)
                            (*(long *)(*plVar14 + 0x28) + (ulong)*(uint *)(plVar14 + 1) * 0x10));
      local_f00 = FUN_00b44b98(&local_ef0,*(undefined8 *)(param_1[1] + 0x30));
      local_f10 = *plVar14;
      local_f08 = (uint)plVar14[1];
      bVar2 = local_ef8 & 0xfd | 1;
      if (local_f78 == local_f70) {
        local_ef8 = bVar2;
        FUN_0065de10(&local_f80,&local_f18);
      }
      else {
        if (local_f78 != (undefined8 *)0x0) {
          *local_f78 = local_f18;
          local_f78[1] = local_f10;
          local_f78[2] = CONCAT44(uStack_f04,local_f08);
          local_f78[3] = local_f00;
          local_f78[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8))) &
                         0xfffffffffffffffd | 1;
        }
        local_f78 = local_f78 + 5;
        local_ef8 = bVar2;
      }
      plVar14 = plVar14 + 5;
    } while (plVar1 != plVar14);
  }
  local_1008 = auVar21._8_4_;
  local_f08 = local_1008;
  local_f10 = lVar17;
  local_f00 = thunk_FUN_00f09308(uVar9,0);
  bVar2 = local_ef8 & 0xfd | 1;
  if (local_f78 == local_f70) {
    local_ef8 = bVar2;
    FUN_0065de10(&local_f80,&local_f18);
  }
  else {
    if (local_f78 != (undefined8 *)0x0) {
      *local_f78 = local_f18;
      local_f78[1] = local_f10;
      local_f78[2] = CONCAT44(uStack_f04,local_f08);
      local_f78[3] = local_f00;
      local_f78[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8))) &
                     0xfffffffffffffffd | 1;
    }
    local_f78 = local_f78 + 5;
    local_ef8 = bVar2;
  }
  auVar20 = FUN_007d9a0c(param_1[1],*(undefined8 *)(*param_1 + ((long)local_101c + 0x2998) * 8),
                         CONCAT71(uStack_f8f,local_f90),local_f88);
  local_ea0 = param_1[1];
  local_e80 = auStack_e70;
  local_870 = auStack_860;
  local_660 = auStack_650;
  local_50 = auStack_40;
  local_ed8 = 0x20;
  local_ed4 = 0xffffffff;
  local_e74 = 0x20;
  local_864 = 0x20;
  local_654 = 0x20;
  local_e98 = local_fa0;
  local_44 = 4;
  local_ef0 = 0;
  local_ee8 = local_ee8 & 0xffffffff00000000;
  local_ee0 = 0;
  local_ed7 = 0;
  local_ed6 = 0;
  local_ed0 = 0;
  local_ec8._0_8_ = 0;
  local_ec8._8_4_ = 0;
  local_eb8 = (void *)0x0;
  local_eb0 = (undefined8 *)0x0;
  local_ea8 = (undefined8 *)0x0;
  local_e90 = 0;
  local_e88 = 0;
  local_e78 = 0;
  local_868 = 0;
  local_658 = 0;
  local_48 = 0;
  FUN_00620e6c(&local_e98);
  pvVar6 = local_eb8;
  local_eb8 = local_f80;
  local_e90 = local_f98;
  local_ee8 = CONCAT44(local_ee8._4_4_,auVar19._8_4_);
  uVar24 = *(undefined4 *)(*param_1 + ((long)local_101c + 0x58b4) * 4);
  local_ed4 = (int)((long)local_f78 - (long)local_f80 >> 3) * -0x33333333;
  local_f80 = (void *)0x0;
  local_eb0 = local_f78;
  local_f78 = (undefined8 *)0x0;
  local_ea8 = local_f70;
  local_f70 = (undefined8 *)0x0;
  local_ef0 = auVar19._0_8_;
  local_ee0 = uVar8;
  local_ed0 = uVar24;
  local_ec8 = auVar20;
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pcVar15 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar15 != (code *)&LAB_0062af2c) {
    (*pcVar15)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar24,
               &local_eb8);
  }
  local_ed8 = local_ed8 | 1;
  FUN_00800000(&local_f38,*param_1,&local_ef0);
  FUN_008f05cc(param_1,local_f38,CONCAT44(uStack_f2c,local_f30),param_3,param_4);
  local_f68 = 0;
  local_f60 = 0;
  local_f58 = local_f58 & 0xffffff00;
  uStack_f54 = 0;
  local_f50 = 0;
  local_f48 = 0;
  local_ff0 = (ulong)local_f58;
  local_f40 = 0;
  local_1000 = 0;
  uStack_ff8 = 0;
  auVar21 = FUN_007d7e08(param_1[1],CONCAT71(uStack_f8f,local_f90),local_f88,&local_fa0,local_f28,
                         uStack_f20,lVar17,auVar21._8_8_,puVar11,uVar25 & 0xffffffff00000000,0,
                         &local_f50,0);
  uVar24 = (undefined4)((ulong)puVar11 >> 0x20);
  lVar17 = param_1[1];
  uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
  uVar8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
  auVar22 = FUN_007e2ee4(lVar17,0,&local_fa0,CONCAT71(uStack_f8f,local_f90),local_f88,0,0);
  auVar21 = FUN_0062f480(lVar17,&local_fa0,uVar3,uVar8,auVar21._0_8_,auVar21._8_8_,auVar22._0_8_,
                         auVar22._8_8_,CONCAT44(uVar24,0x16));
  FUN_008f5d78(param_1,param_2,1,auVar21._0_8_,auVar21._8_8_);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_660 != auStack_650) {
    free(local_660);
  }
  if (local_870 != auStack_860) {
    free(local_870);
  }
  if (local_e80 != auStack_e70) {
    free(local_e80);
  }
  if (local_e98 != 0) {
    FUN_00ef1b74(&local_e98);
  }
  if (local_eb8 != (void *)0x0) {
    operator_delete(local_eb8);
  }
  if (local_f80 != (void *)0x0) {
    operator_delete(local_f80);
  }
joined_r0x0093b534:
  if (local_fa0 != 0) {
    FUN_00ef1b74(&local_fa0);
  }
  return;
}

