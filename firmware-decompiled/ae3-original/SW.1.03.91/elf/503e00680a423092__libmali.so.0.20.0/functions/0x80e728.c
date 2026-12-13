// 功能：功能未能确认；可见将 0 写入 lVar17 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_0080e728
// address: 0x80e728
// body: available
// range: 0x80e728-0x80ef57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080e728(long *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  code *pcVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_stack_ffffffffffffef98;
  undefined4 uVar21;
  undefined8 in_stack_ffffffffffffefa0;
  ulong uVar22;
  long *local_fa0;
  undefined8 uStack_f98;
  ulong local_f90;
  long local_f78;
  undefined4 local_f70;
  void *local_f68;
  long *local_f60;
  long *local_f58;
  long *local_f50;
  undefined8 uStack_f48;
  ulong local_f40;
  long local_f38;
  undefined4 local_f30;
  undefined4 uStack_f2c;
  long local_f28;
  undefined4 local_f20;
  long *local_f18;
  long local_f10;
  uint local_f08;
  uint uStack_f04;
  long local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  long local_ef0;
  ulong local_ee8;
  undefined8 local_ee0;
  undefined1 local_ed8;
  undefined1 local_ed7;
  undefined1 local_ed6;
  int local_ed4;
  uint local_ed0;
  undefined1 local_ec8 [12];
  void *local_eb8;
  long *local_eb0;
  long *local_ea8;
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
  
  uVar21 = (undefined4)((ulong)in_stack_ffffffffffffef98 >> 0x20);
  plVar14 = *(long **)(param_1[0x41] + 0x10);
  uVar10 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  iVar8 = FUN_00e9f3a8(uVar10,0);
  uVar4 = iVar8 * 8;
  if (uVar4 == 0x10) {
    uVar10 = 4;
  }
  else if (uVar4 < 0x11) {
    uVar10 = 2;
    if ((uVar4 != 1) && (uVar10 = 3, uVar4 != 8)) {
      uVar10 = 0;
    }
  }
  else if (uVar4 == 0x40) {
    uVar10 = 6;
  }
  else {
    uVar10 = 7;
    if ((uVar4 != 0x80) && (uVar10 = 5, uVar4 != 0x20)) {
      uVar10 = 0;
    }
  }
  local_f70 = (undefined4)param_1[0x3f];
  local_f78 = 0;
  uVar1 = *(undefined4 *)(*(long *)(*(long *)(param_3 + 0x38) + 0x38) + 0x44);
  if (*param_1 != 0) {
    FUN_007c4e20(&local_f78,*param_1 + 0x30);
  }
  auVar18 = FUN_007d9020(param_1[0x41],uVar1,uVar10,0,0);
  lVar17 = param_1[0x42];
  puVar15 = *(undefined8 **)(**(long **)(param_3 + 0x38) + 0x28);
  uVar11 = FUN_00f09ad4(*puVar15,0);
  uVar9 = FUN_00ea1aec(lVar17,uVar11);
  lVar17 = param_1[0x41];
  FUN_00a7a6c8(&local_f50,*(undefined8 *)(lVar17 + 0x20),uVar1,0);
  local_ef0 = 0;
  uVar22 = CONCAT62((int6)((ulong)in_stack_ffffffffffffefa0 >> 0x10),4);
  uVar11 = CONCAT44(uVar21,uVar9);
  local_ee8 = 0;
  local_ee0 = 0;
  local_fa0 = local_f50;
  uStack_f98 = uStack_f48;
  local_f90 = local_f40;
  auVar18 = FUN_007d7e08(lVar17,uVar10,0,&local_f78,lVar17 + 0x58,0,auVar18._0_8_,auVar18._8_8_,
                         &local_fa0,uVar11,uVar22,&local_ef0,0);
  uVar21 = (undefined4)((ulong)uVar11 >> 0x20);
  pcVar13 = *(code **)(*plVar14 + 0x240);
  if (pcVar13 == (code *)&LAB_0062b064) {
    lVar17 = (**(code **)(*plVar14 + 0x248))(plVar14,puVar15);
  }
  else {
    cVar7 = (*pcVar13)(plVar14);
    if (cVar7 != '\0') {
      auVar19 = (**(code **)(*plVar14 + 0x638))
                          (plVar14,param_1[0x41],auVar18._0_8_,auVar18._8_8_,&local_f78);
      auVar18._8_8_ = auVar18._8_8_ & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
      auVar18._0_8_ = auVar19._0_8_;
    }
    lVar17 = (**(code **)(*plVar14 + 0x248))(plVar14,puVar15);
  }
  lVar5 = auVar18._0_8_;
  if (lVar17 != 0) {
    lVar16 = *(long *)(lVar17 + 0x18);
    bStack_ef7 = bStack_ef7 & 0xfc;
    local_f18 = (long *)0x0;
    local_ef8 = 0;
    uStack_ef6 = 0;
    local_f08 = auVar18._8_4_;
    local_f58 = (long *)0x0;
    local_f60 = (long *)0x0;
    local_f68 = (void *)0x0;
    local_f00 = *(long *)(*(long *)(lVar16 + 0x10) + 8);
    local_ef0 = *(long *)(lVar17 + 0x70);
    local_f10 = lVar5;
    cVar7 = FUN_00e784cc(&local_ef0,1,0xc);
    if (cVar7 != '\0') {
      local_ef8 = local_ef8 | 4;
    }
    if (local_f60 == local_f58) {
      FUN_0065de10(&local_f68,&local_f18);
    }
    else {
      if (local_f60 != (long *)0x0) {
        *local_f60 = (long)local_f18;
        local_f60[1] = local_f10;
        local_f60[2] = CONCAT44(uStack_f04,local_f08);
        local_f60[3] = local_f00;
        local_f60[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
      }
      local_f60 = local_f60 + 5;
    }
    local_ea0 = param_1[0x41];
    local_e80 = auStack_e70;
    local_870 = auStack_860;
    local_ed8 = 0x20;
    local_e74 = 0x20;
    local_660 = auStack_650;
    local_864 = 0x20;
    local_654 = 0x20;
    local_50 = auStack_40;
    local_ef0 = 0;
    local_ee8 = local_ee8 & 0xffffffff00000000;
    local_ee0 = 0;
    local_ed7 = 0;
    local_ed6 = 0;
    local_ed0 = 0;
    local_ed4 = 0xffffffff;
    local_ec8._0_8_ = 0;
    local_ec8._8_4_ = 0;
    local_eb8 = (void *)0x0;
    local_eb0 = (long *)0x0;
    local_ea8 = (long *)0x0;
    local_e98 = 0;
    local_e90 = 0;
    local_e88 = 0;
    local_e78 = 0;
    local_868 = 0;
    local_658 = 0;
    local_48 = 0;
    local_f30 = (undefined4)param_1[0x3f];
    local_44 = 4;
    local_f38 = 0;
    if (*param_1 != 0) {
      FUN_007c4e20(&local_f38,*param_1 + 0x30);
    }
    FUN_007c4e20(&local_e98,&local_f38);
    local_ee8 = local_ee8 & 0xffffffff00000000;
    local_e90 = local_f30;
    local_ef0 = param_1[0x41] + 0x58;
    uVar3 = *(ushort *)(lVar17 + 0x12);
    uVar10 = **(undefined8 **)(lVar16 + 0x10);
    local_ec8 = FUN_0080cce4(param_1,lVar17);
    pvVar6 = local_eb8;
    local_ed0 = uVar3 >> 4 & 0x3ff;
    local_ed4 = (int)((long)local_f60 - (long)local_f68 >> 3) * -0x33333333;
    local_eb8 = local_f68;
    local_f68 = (void *)0x0;
    local_eb0 = local_f60;
    local_f60 = (long *)0x0;
    local_ea8 = local_f58;
    local_f58 = (long *)0x0;
    local_ee0 = uVar10;
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    if (local_f38 != 0) {
      FUN_00ef1b74(&local_f38);
    }
    FUN_00800000(&local_f38,plVar14,&local_ef0);
    lVar17 = param_1[0x41];
    if (local_f28 == 0) {
      *(undefined8 *)(lVar17 + 0xa8) = 0;
      *(undefined4 *)(lVar17 + 0xb0) = local_f20;
    }
    else {
      FUN_007d286c(local_f28,lVar17,0);
      *(long *)(lVar17 + 0xa8) = local_f28;
      *(undefined4 *)(lVar17 + 0xb0) = local_f20;
      FUN_007d2870(lVar17,0);
    }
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
    if (local_f68 != (void *)0x0) {
      operator_delete(local_f68);
    }
    goto LAB_0080ebb8;
  }
  local_f30 = 0;
  local_f38 = param_1[0x41] + 0x58;
  lVar17 = *plVar14;
  if (*(code **)(lVar17 + 0x630) == (code *)&LAB_0062b2cc) {
LAB_0080eca0:
    plVar12 = (long *)(**(code **)(lVar17 + 0x238))(plVar14,puVar15);
    auVar19 = FUN_0080cce4(param_1,plVar12);
    uVar4 = local_f08;
    local_f10 = 0;
    local_f08 = local_f08 & 0xffffff00;
    if (plVar12 == (long *)0x0) {
      uStack_f04 = 0;
    }
    else {
      lVar17 = *plVar12;
      if (*(char *)(lVar17 + 8) == '\x10') {
        lVar17 = **(long **)(lVar17 + 0x10);
      }
      uStack_f04 = *(uint *)(lVar17 + 8) >> 8;
    }
    local_f90 = CONCAT44(uStack_f04,uVar4) & 0xffffffffffffff00;
    local_ef0 = 0;
    local_ee8 = 0;
    local_ee0 = 0;
    uVar22 = CONCAT62((int6)(uVar22 >> 0x10),4);
    uStack_f98 = 0;
    local_fa0 = plVar12;
    local_f18 = plVar12;
    auVar19 = FUN_007d7e08(param_1[0x41],uVar10,0,&local_f78,local_f38,
                           CONCAT44(uStack_f2c,local_f30),auVar19._0_8_,auVar19._8_8_,&local_fa0,
                           CONCAT44(uVar21,uVar9),uVar22,&local_ef0,0);
  }
  else {
    cVar7 = (**(code **)(lVar17 + 0x630))(plVar14);
    if (cVar7 == '\0') {
      lVar17 = *plVar14;
      goto LAB_0080eca0;
    }
    auVar19 = FUN_007f2628(param_1[0x41],&local_f78,&local_f38);
  }
  lVar16 = *(long *)(auVar19._0_8_ + 0x28);
  lVar17 = (auVar19._8_8_ & 0xffffffff) * 0x10;
  uVar2 = *(undefined1 *)(lVar16 + lVar17);
  uVar11 = *(undefined8 *)(lVar16 + lVar17 + 8);
  lVar17 = lVar5;
  auVar18 = FUN_007e3d8c(param_1[0x41],0x36,&local_f78,uVar2,uVar11,auVar19._0_8_,
                         auVar19._8_8_ & 0xffffffff,uVar11,auVar18,uVar22 & 0xffffffffffff0000);
  uVar21 = (undefined4)((ulong)lVar17 >> 0x20);
  pcVar13 = *(code **)(*plVar14 + 0x118);
  uVar10 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  lVar16 = *(long *)(auVar18._0_8_ + 0x28);
  lVar17 = (auVar18._8_8_ & 0xffffffff) * 0x10;
  auVar19 = (*pcVar13)(plVar14,uVar10,*(undefined8 *)(param_1[0x41] + 0x30),
                       *(undefined1 *)(lVar16 + lVar17),*(undefined8 *)(lVar16 + lVar17 + 8));
  lVar17 = param_1[0x41];
  auVar20 = FUN_007e2ee4(lVar17,0,&local_f78,uVar2,uVar11,0,0);
  FUN_0062f480(lVar17,&local_f78,auVar19._0_8_,auVar19._8_8_,auVar18._0_8_,auVar18._8_8_,
               auVar20._0_8_,auVar20._8_8_,CONCAT44(uVar21,0x16));
  puVar15 = *(undefined8 **)(lVar5 + 0x20);
  lVar17 = param_1[0x41];
  FUN_007c7ad0(lVar17,*(undefined8 *)(param_2 + 0x10));
  auVar18 = FUN_007e15d4(lVar17,0xd0,&local_f78,1,0,*puVar15,puVar15[1]);
  lVar17 = param_1[0x41];
  FUN_007c7ad0(lVar17,*(undefined8 *)(param_2 + 8));
  auVar18 = FUN_007e3d8c(lVar17,0xcd,&local_f78,1,0,auVar18._0_8_,auVar18._8_8_);
  FUN_007f329c(param_1[0x41],auVar18._0_8_,auVar18._8_8_);
LAB_0080ebb8:
  if (local_f78 != 0) {
    FUN_00ef1b74(&local_f78);
  }
  return;
}

