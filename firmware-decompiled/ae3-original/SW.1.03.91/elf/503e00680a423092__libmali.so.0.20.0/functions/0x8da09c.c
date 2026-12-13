// 功能：功能未能确认；通过 *plVar11 + 0x2c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008da09c
// address: 0x8da09c
// body: available
// range: 0x8da09c-0x8da6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008da09c(long *param_1,long *param_2,int param_3,long param_4,byte param_5)

{
  long *plVar1;
  uint uVar2;
  void *pvVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  code *pcVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 local_f8c;
  undefined1 local_f70;
  undefined7 uStack_f6f;
  undefined8 local_f68;
  long local_f60;
  undefined4 local_f58;
  void *local_f50;
  undefined8 *local_f48;
  undefined8 *local_f40;
  long local_f38;
  undefined4 local_f30;
  undefined4 uStack_f2c;
  long local_f28;
  undefined8 local_f18;
  long local_f10;
  undefined4 local_f08;
  undefined4 uStack_f04;
  undefined8 local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  long local_ef0;
  ulong local_ee8;
  long local_ee0;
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
  
  uVar7 = (uint)param_5;
  plVar12 = *(long **)(param_4 + 0x20);
  bStack_ef7 = bStack_ef7 & 0xfc;
  local_f50 = (void *)0x0;
  local_f48 = (undefined8 *)0x0;
  plVar1 = plVar12 + (ulong)*(ushort *)(param_4 + 0x38) * 5;
  local_f40 = (undefined8 *)0x0;
  local_f18 = 0;
  local_f10 = 0;
  local_f08 = 0;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  if (plVar12 != plVar1) {
    do {
      while( true ) {
        local_ee8 = *(ulong *)(*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10 + 8
                              );
        local_ef0 = CONCAT71(local_ef0._1_7_,
                             *(undefined1 *)
                              (*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10));
        local_f00 = FUN_00b44b98(&local_ef0,*(undefined8 *)(*param_2 + 0x30));
        local_f10 = *plVar12;
        plVar11 = (long *)*param_1;
        local_f08 = (undefined4)plVar12[1];
        if (*(code **)(*plVar11 + 0x2c0) == (code *)&LAB_0062b098) break;
        bVar4 = (**(code **)(*plVar11 + 0x2c0))(plVar11,local_ef0,local_ee8,param_5);
        plVar11 = (long *)*param_1;
        local_ef8 = local_ef8 & 0xfe | bVar4 & 1;
        pcVar13 = *(code **)(*plVar11 + 0x2c0);
        if (pcVar13 == (code *)&LAB_0062b098) goto LAB_008da160;
LAB_008da250:
        bVar4 = (*pcVar13)(plVar11,local_ef0,local_ee8,param_5);
        local_ef8 = local_ef8 & 0xfc | local_ef8 & 1 | ((bVar4 ^ 1) & 1) << 1;
        if (local_f48 != local_f40) goto LAB_008da180;
LAB_008da288:
        plVar12 = plVar12 + 5;
        FUN_0065de10(&local_f50,&local_f18);
        if (plVar1 == plVar12) goto LAB_008da2a0;
      }
      local_ef8 = local_ef8 & 0xfe | param_5 & 1;
      pcVar13 = *(code **)(*plVar11 + 0x2c0);
      if (pcVar13 != (code *)&LAB_0062b098) goto LAB_008da250;
LAB_008da160:
      local_ef8 = local_ef8 & 0xfc | local_ef8 & 1 | (byte)(((uVar7 ^ 1) & 1) << 1);
      if (local_f48 == local_f40) goto LAB_008da288;
LAB_008da180:
      if (local_f48 != (undefined8 *)0x0) {
        *local_f48 = local_f18;
        local_f48[1] = local_f10;
        local_f48[2] = CONCAT44(uStack_f04,local_f08);
        local_f48[3] = local_f00;
        local_f48[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
      }
      plVar12 = plVar12 + 5;
      local_f48 = local_f48 + 5;
    } while (plVar1 != plVar12);
  }
LAB_008da2a0:
  lVar14 = *param_2;
  uVar15 = *(undefined8 *)(*param_1 + ((long)param_3 + 0x2998) * 8);
  uVar8 = FUN_00a4f330(*(undefined8 *)(lVar14 + 0x20));
  iVar6 = FUN_00e9f3a8(uVar8,0);
  uVar2 = iVar6 * 8;
  if (uVar2 == 0x10) {
    uVar8 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar8 = 2;
    if ((uVar2 != 1) && (uVar8 = 3, uVar2 != 8)) {
      uVar8 = 0;
    }
  }
  else if (uVar2 == 0x40) {
    uVar8 = 6;
  }
  else {
    uVar8 = 7;
    if ((uVar2 != 0x80) && (uVar8 = 5, uVar2 != 0x20)) {
      uVar8 = 0;
    }
  }
  auVar19 = FUN_007d9a0c(lVar14,uVar15,uVar8,0);
  local_f70 = **(undefined1 **)(param_4 + 0x28);
  local_f68 = *(undefined8 *)(*(undefined1 **)(param_4 + 0x28) + 8);
  lVar9 = FUN_00b44b98(&local_f70,*(undefined8 *)(*param_2 + 0x30));
  lVar10 = *param_2;
  local_f58 = 0;
  lVar14 = lVar10 + 0x58;
  lVar17 = **(long **)(lVar10 + 0x20);
  local_f60 = lVar14;
  cVar5 = FUN_00861158(*param_1,lVar10,param_4,&local_f60);
  if ((cVar5 == '\0') ||
     ((lVar10 = **(long **)(*(long *)(lVar17 + 0x18) + 0x10), lVar9 != lVar10 &&
      (*(char *)(lVar10 + 8) != '\0')))) {
    local_f8c = 0;
    uVar16 = 0;
  }
  else {
    local_f8c = 1;
    lVar14 = local_f60;
    uVar16 = local_f58;
  }
  local_ea0 = *param_2;
  local_e74 = 0x20;
  local_864 = 0x20;
  local_654 = 0x20;
  local_ed4 = 0xffffffff;
  local_870 = auStack_860;
  local_50 = auStack_40;
  local_ed8 = 0x20;
  local_e80 = auStack_e70;
  local_660 = auStack_650;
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
  local_e98 = 0;
  local_e90 = 0;
  local_e88 = 0;
  local_e78 = 0;
  local_868 = 0;
  local_658 = 0;
  local_48 = 0;
  pcVar13 = *(code **)(*(long *)*param_1 + 0x2c0);
  if (pcVar13 != (code *)&LAB_0062b098) {
    uVar7 = (*pcVar13)((long *)*param_1,CONCAT71(uStack_f6f,local_f70),local_f68,param_5);
    uVar7 = uVar7 & 0xff;
  }
  local_f38 = *(long *)(param_4 + 0x40);
  if (local_f38 != 0) {
    FUN_00ef4498(&local_f38,local_f38,2);
  }
  local_f30 = *(undefined4 *)(param_4 + 0x3c);
  if (local_e98 != 0) {
    FUN_00ef1b74(&local_e98);
  }
  local_e98 = local_f38;
  if (local_f38 != 0) {
    FUN_00ef4498(&local_e98,local_f38,2);
  }
  pvVar3 = local_eb8;
  local_e90 = local_f30;
  local_ee8 = CONCAT44(local_ee8._4_4_,uVar16);
  local_ed4 = (int)((long)local_f48 - (long)local_f50 >> 3) * -0x33333333;
  uVar16 = *(undefined4 *)(*param_1 + ((long)param_3 + 0x58b4) * 4);
  local_eb8 = local_f50;
  local_f50 = (void *)0x0;
  local_eb0 = local_f48;
  local_f48 = (undefined8 *)0x0;
  local_ea8 = local_f40;
  local_f40 = (undefined8 *)0x0;
  local_ef0 = lVar14;
  local_ee0 = lVar9;
  local_ed0 = uVar16;
  local_ec8 = auVar19;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pcVar13 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar13 != (code *)&LAB_0062af2c) {
    (*pcVar13)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar16,
               &local_eb8);
  }
  local_ed8 = local_ed8 & 0xfc | (byte)uVar7 & 1 | (byte)(((uVar7 ^ 1) & 1) << 1);
  local_ed7 = local_f8c;
  local_ed6 = 1;
  if (local_f38 != 0) {
    FUN_00ef1b74(&local_f38);
  }
  FUN_00800000(&local_f38,*param_1,&local_ef0);
  if (local_f28 == 0) {
    lVar14 = *(long *)(*param_2 + 0xa8);
    uVar8 = *(undefined8 *)(*param_2 + 0xb0);
  }
  else {
    uVar8 = CONCAT44(uStack_f2c,local_f30);
    lVar14 = local_f38;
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
  if (local_f50 != (void *)0x0) {
    operator_delete(local_f50);
  }
  auVar18._8_8_ = uVar8;
  auVar18._0_8_ = lVar14;
  return auVar18;
}

