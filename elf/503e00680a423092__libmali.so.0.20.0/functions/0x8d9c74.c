// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_008d9c74
// address: 0x8d9c74
// body: available
// range: 0x8d9c74-0x8da09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008d9c74(long *param_1,long *param_2,int param_3,undefined8 param_4,undefined8 param_5,
            long param_6,byte param_7,long *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [12];
  undefined8 local_f60;
  undefined8 uStack_f58;
  void *local_f50;
  undefined8 *local_f48;
  undefined8 *local_f40;
  undefined1 local_f38 [2] [16];
  undefined8 local_f18;
  long local_f10;
  uint local_f08;
  undefined4 uStack_f04;
  undefined8 local_f00;
  byte local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  long local_ef0;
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
  
  local_f50 = (void *)0x0;
  local_f48 = (undefined8 *)0x0;
  local_f40 = (undefined8 *)0x0;
  local_f60 = param_4;
  uStack_f58 = param_5;
  FUN_007fd544(&local_f50,4);
  lVar8 = 0;
  local_f18 = 0;
  bStack_ef7 = bStack_ef7 & 0xfc;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  do {
    local_f10 = *(long *)(param_6 + lVar8);
    local_f08 = *(uint *)(param_6 + lVar8 + 8);
    local_ee8 = *(ulong *)(*(long *)(local_f10 + 0x28) + (ulong)local_f08 * 0x10 + 8);
    local_ef0 = CONCAT71(local_ef0._1_7_,
                         *(undefined1 *)(*(long *)(local_f10 + 0x28) + (ulong)local_f08 * 0x10));
    local_f00 = FUN_00b44b98(&local_ef0,*(undefined8 *)(*param_2 + 0x30));
    local_ef8 = local_ef8 & 0xfc | param_7 & 1 | (byte)(((param_7 ^ 1) & 1) << 1);
    if (local_f48 == local_f40) {
      FUN_0065de10(&local_f50,&local_f18);
    }
    else {
      if (local_f48 != (undefined8 *)0x0) {
        *local_f48 = local_f18;
        local_f48[1] = local_f10;
        local_f48[2] = CONCAT44(uStack_f04,local_f08);
        local_f48[3] = local_f00;
        local_f48[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
      }
      local_f48 = local_f48 + 5;
    }
    lVar8 = lVar8 + 0x10;
  } while (lVar8 != 0x40);
  lVar8 = *param_2;
  uVar7 = *(undefined8 *)(*param_1 + ((long)param_3 + 0x2998) * 8);
  uVar4 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
  iVar3 = FUN_00e9f3a8(uVar4,0);
  uVar2 = iVar3 * 8;
  if (uVar2 == 0x10) {
    uVar4 = 4;
    goto LAB_008d9df0;
  }
  if (uVar2 < 0x11) {
    uVar4 = 2;
    if ((uVar2 == 1) || (uVar4 = 3, uVar2 == 8)) goto LAB_008d9df0;
  }
  else {
    if (uVar2 == 0x40) {
      uVar4 = 6;
      goto LAB_008d9df0;
    }
    uVar4 = 7;
    if ((uVar2 == 0x80) || (uVar4 = 5, uVar2 == 0x20)) goto LAB_008d9df0;
  }
  uVar4 = 0;
LAB_008d9df0:
  auVar9 = FUN_007d9a0c(lVar8,uVar7,uVar4,0);
  uVar4 = FUN_00b44b98(&local_f60,*(undefined8 *)(*param_2 + 0x30));
  lVar8 = *param_2;
  local_e80 = auStack_e70;
  local_870 = auStack_860;
  local_660 = auStack_650;
  local_50 = auStack_40;
  local_ef0 = 0;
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
  local_ea0 = lVar8;
  if ((param_8 == &local_e98) || (local_e98 = *param_8, local_e98 == 0)) {
    pvVar5 = (void *)0x0;
  }
  else {
    FUN_00ef4498(&local_e98,local_e98,2);
    lVar8 = *param_2;
    pvVar5 = local_eb8;
  }
  local_eb8 = local_f50;
  local_e90 = (undefined4)param_8[1];
  local_ef0 = lVar8 + 0x58;
  local_ee8 = local_ee8 & 0xffffffff00000000;
  uVar1 = *(undefined4 *)(*param_1 + ((long)param_3 + 0x58b4) * 4);
  local_ed4 = (int)((long)local_f48 - (long)local_f50 >> 3) * -0x33333333;
  local_f50 = (void *)0x0;
  local_eb0 = local_f48;
  local_f48 = (undefined8 *)0x0;
  local_ea8 = local_f40;
  local_f40 = (undefined8 *)0x0;
  local_ee0 = uVar4;
  local_ed0 = uVar1;
  local_ec8 = auVar9;
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  pcVar6 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar6 != (code *)&LAB_0062af2c) {
    (*pcVar6)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),uVar1,&local_eb8)
    ;
  }
  local_ed8 = local_ed8 & 0xfc | param_7 & 1 | (byte)(((param_7 ^ 1) & 1) << 1);
  local_ed6 = 1;
  FUN_00800000(local_f38,*param_1,&local_ef0);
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
  return local_f38[0];
}

