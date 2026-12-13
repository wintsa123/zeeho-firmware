// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_008f08dc
// address: 0x8f08dc
// body: available
// range: 0x8f08dc-0x8f0d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008f08dc(undefined8 param_1,long *param_2,int param_3,long param_4,byte param_5)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  void *pvVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined1 auVar13 [12];
  long local_f40;
  undefined4 local_f38;
  void *local_f30;
  undefined8 *local_f28;
  undefined8 *local_f20;
  undefined8 local_f18;
  undefined8 local_f10;
  undefined4 local_f08;
  undefined4 uStack_f04;
  undefined8 local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  undefined8 local_ef0;
  ulong local_ee8;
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
  
  puVar8 = *(undefined8 **)(param_4 + 0x20);
  uVar3 = *(ushort *)(param_4 + 0x38);
  uVar6 = *puVar8;
  bStack_ef7 = bStack_ef7 & 0xfc;
  uVar2 = *(undefined4 *)(puVar8 + 1);
  local_f30 = (void *)0x0;
  local_f28 = (undefined8 *)0x0;
  local_f20 = (undefined8 *)0x0;
  local_f18 = 0;
  local_f10 = 0;
  local_f08 = 0;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  if (uVar3 != 1) {
    uVar12 = 1;
    while( true ) {
      local_ee8 = *(undefined8 *)
                   (*(long *)(puVar8[uVar12 * 5] + 0x28) +
                    (ulong)*(uint *)(puVar8 + uVar12 * 5 + 1) * 0x10 + 8);
      local_ef0 = CONCAT71(local_ef0._1_7_,
                           *(undefined1 *)
                            (*(long *)(puVar8[uVar12 * 5] + 0x28) +
                            (ulong)*(uint *)(puVar8 + uVar12 * 5 + 1) * 0x10));
      local_f00 = FUN_00b44b98(&local_ef0,*(undefined8 *)(param_2[1] + 0x30));
      local_f10 = *(undefined8 *)(*(long *)(param_4 + 0x20) + uVar12 * 0x28);
      local_ef8 = local_ef8 & 0xfc | param_5 & 1 | (byte)(((param_5 ^ 1) & 1) << 1);
      local_f08 = *(undefined4 *)(*(long *)(param_4 + 0x20) + uVar12 * 0x28 + 8);
      if (local_f28 == local_f20) {
        FUN_0065de10(&local_f30,&local_f18);
      }
      else {
        if (local_f28 != (undefined8 *)0x0) {
          *local_f28 = local_f18;
          local_f28[1] = local_f10;
          local_f28[2] = CONCAT44(uStack_f04,local_f08);
          local_f28[3] = local_f00;
          local_f28[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
        }
        local_f28 = local_f28 + 5;
      }
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      if (uVar3 == uVar1) break;
      puVar8 = *(undefined8 **)(param_4 + 0x20);
    }
  }
  lVar10 = param_2[1];
  uVar11 = *(undefined8 *)(*param_2 + ((long)param_3 + 0x2998) * 8);
  uVar7 = FUN_00a4f330(*(undefined8 *)(lVar10 + 0x20));
  iVar5 = FUN_00e9f3a8(uVar7,0);
  uVar1 = iVar5 * 8;
  if (uVar1 == 0x10) {
    uVar7 = 4;
    goto LAB_008f0aa0;
  }
  if (uVar1 < 0x11) {
    uVar7 = 2;
    if ((uVar1 == 1) || (uVar7 = 3, uVar1 == 8)) goto LAB_008f0aa0;
  }
  else {
    if (uVar1 == 0x40) {
      uVar7 = 6;
      goto LAB_008f0aa0;
    }
    uVar7 = 7;
    if ((uVar1 == 0x80) || (uVar7 = 5, uVar1 == 0x20)) goto LAB_008f0aa0;
  }
  uVar7 = 0;
LAB_008f0aa0:
  auVar13 = FUN_007d9a0c(lVar10,uVar11,uVar7,0);
  local_ee8 = *(ulong *)(*(undefined1 **)(param_4 + 0x28) + 8);
  local_ef0 = CONCAT71(local_ef0._1_7_,**(undefined1 **)(param_4 + 0x28));
  uVar7 = FUN_00b44b98(&local_ef0,*(undefined8 *)(param_2[1] + 0x30));
  local_ef0 = 0;
  local_ea0 = param_2[1];
  local_f40 = *(long *)(param_4 + 0x40);
  local_e80 = auStack_e70;
  local_870 = auStack_860;
  local_660 = auStack_650;
  local_50 = auStack_40;
  local_ee8 = local_ee8 & 0xffffffff00000000;
  local_ee0 = 0;
  local_ed8 = 0x20;
  local_ed7 = 0;
  local_ed6 = 0;
  local_ed4 = 0xffffffff;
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
  local_e74 = 0x20;
  local_868 = 0;
  local_864 = 0x20;
  local_658 = 0;
  local_654 = 0x20;
  local_48 = 0;
  local_44 = 4;
  if (local_f40 == 0) {
    local_f38 = *(undefined4 *)(param_4 + 0x3c);
  }
  else {
    FUN_00ef4498(&local_f40,local_f40,2);
    local_f38 = *(undefined4 *)(param_4 + 0x3c);
    if (local_e98 != 0) {
      FUN_00ef1b74(&local_e98);
    }
  }
  local_e98 = local_f40;
  if (local_f40 != 0) {
    FUN_00ef4498(&local_e98,local_f40,2);
  }
  pvVar4 = local_eb8;
  local_e90 = local_f38;
  local_ee8 = CONCAT44(local_ee8._4_4_,uVar2);
  uVar2 = *(undefined4 *)(*param_2 + ((long)param_3 + 0x58b4) * 4);
  local_ed4 = (int)((long)local_f28 - (long)local_f30 >> 3) * -0x33333333;
  local_eb8 = local_f30;
  local_f30 = (void *)0x0;
  local_eb0 = local_f28;
  local_f28 = (undefined8 *)0x0;
  local_ea8 = local_f20;
  local_f20 = (undefined8 *)0x0;
  local_ef0 = uVar6;
  local_ee0 = uVar7;
  local_ed0 = uVar2;
  local_ec8 = auVar13;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  pcVar9 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar9 != (code *)&LAB_0062af2c) {
    (*pcVar9)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar2,&local_eb8)
    ;
  }
  local_ed8 = local_ed8 & 0xfc | param_5 & 1 | (byte)(((param_5 ^ 1) & 1) << 1);
  if (local_f40 != 0) {
    FUN_00ef1b74(&local_f40);
  }
  FUN_00800000(param_1,*param_2,&local_ef0);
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
  if (local_f30 != (void *)0x0) {
    operator_delete(local_f30);
  }
  return param_1;
}

