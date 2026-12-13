// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_008612a8
// address: 0x8612a8
// body: available
// range: 0x8612a8-0x861737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00861728) */

undefined1  [16] FUN_008612a8(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  int *piVar11;
  code *pcVar12;
  undefined1 auVar13 [12];
  long local_f68;
  long local_f60;
  undefined4 local_f58;
  void *local_f50;
  undefined8 *local_f48;
  undefined8 *local_f40;
  undefined1 local_f38 [2] [16];
  undefined8 local_f18;
  undefined1 local_f10 [12];
  undefined4 uStack_f04;
  undefined8 local_f00;
  undefined1 local_ef8;
  byte bStack_ef7;
  undefined2 uStack_ef6;
  undefined4 uStack_ef4;
  char *local_ef0;
  undefined1 (*local_ee8) [16];
  undefined8 local_ee0;
  undefined1 local_ed8;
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
  
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
  iVar5 = FUN_00e9f3a8(uVar6,0);
  uVar1 = iVar5 * 8;
  if (uVar1 == 0x10) {
    uVar6 = 4;
  }
  else if (uVar1 < 0x11) {
    uVar6 = 2;
    if ((uVar1 != 1) && (uVar6 = 3, uVar1 != 8)) {
      uVar6 = 0;
    }
  }
  else if (uVar1 == 0x40) {
    uVar6 = 6;
  }
  else {
    uVar6 = 7;
    if ((uVar1 != 0x80) && (uVar6 = 5, uVar1 != 0x20)) {
      uVar6 = 0;
    }
  }
  uVar7 = FUN_00f09ad4(*(undefined8 *)(param_3 + 0x30),0);
  local_f60 = *(long *)(param_2 + 0x40);
  if (local_f60 != 0) {
    FUN_00ef4498(&local_f60,local_f60,2);
  }
  local_f58 = *(undefined4 *)(param_2 + 0x3c);
  bStack_ef7 = bStack_ef7 & 0xfc;
  local_f50 = (void *)0x0;
  local_f48 = (undefined8 *)0x0;
  local_f40 = (undefined8 *)0x0;
  local_f18 = 0;
  local_f10._0_8_ = 0;
  local_f10._8_4_ = 0;
  local_f00 = 0;
  local_ef8 = 0;
  uStack_ef6 = 0;
  local_f38[0] = FUN_00f0c9c8(*(undefined8 *)(param_2 + 0x50));
  local_ef0 = "__emutls_v.";
  local_ee0 = CONCAT62(local_ee0._2_6_,0x503);
  local_ee8 = local_f38;
  FUN_01010fb4(&local_f68,&local_ef0);
  uVar8 = FUN_00efd874(*(undefined8 *)(*(long *)(param_2 + 0x50) + 0x28),local_f68,
                       *(undefined8 *)(local_f68 + -0x18),1);
  local_f10 = FUN_007d744c(param_3,uVar8,&local_f60,uVar6,0,0,0,0);
  local_f00 = uVar7;
  if (local_f48 == local_f40) {
    FUN_0065de10(&local_f50,&local_f18);
  }
  else {
    if (local_f48 != (undefined8 *)0x0) {
      *local_f48 = local_f18;
      local_f48[1] = local_f10._0_8_;
      local_f48[2] = CONCAT44(uStack_f04,local_f10._8_4_);
      local_f48[3] = uVar7;
      local_f48[4] = CONCAT44(uStack_ef4,CONCAT22(uStack_ef6,CONCAT11(bStack_ef7,local_ef8)));
    }
    local_f48 = local_f48 + 5;
  }
  auVar13 = FUN_007d9a0c(param_3,"__emutls_get_address",uVar6,0);
  local_e80 = auStack_e70;
  local_870 = auStack_860;
  local_660 = auStack_650;
  local_50 = auStack_40;
  local_ef0 = (char *)0x0;
  local_ee8 = (undefined1 (*) [16])((ulong)local_ee8 & 0xffffffff00000000);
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
  local_e98 = local_f60;
  local_ea0 = param_3;
  if (local_f60 == 0) {
    pvVar10 = (void *)0x0;
  }
  else {
    FUN_00ef4498(&local_e98,local_f60,2);
    pvVar10 = local_eb8;
  }
  local_ef0 = (char *)(param_3 + 0x58);
  local_e90 = local_f58;
  local_ed4 = (int)((long)local_f48 - (long)local_f50 >> 3) * -0x33333333;
  local_ee8 = (undefined1 (*) [16])((ulong)local_ee8 & 0xffffffff00000000);
  local_ed0 = 0;
  local_eb8 = local_f50;
  local_f50 = (void *)0x0;
  local_eb0 = local_f48;
  local_f48 = (undefined8 *)0x0;
  local_ea8 = local_f40;
  local_f40 = (undefined8 *)0x0;
  local_ee0 = uVar7;
  local_ec8 = auVar13;
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  pcVar12 = *(code **)**(undefined8 **)(local_ea0 + 0x10);
  if (pcVar12 != (code *)&LAB_0062af2c) {
    (*pcVar12)(*(undefined8 **)(local_ea0 + 0x10),*(undefined8 *)(local_ea0 + 0x20),0,&local_eb8);
  }
  FUN_00800000(local_f38,param_1,&local_ef0);
  auVar4 = local_f38[0];
  lVar9 = *(long *)(*(long *)(param_3 + 0x20) + 0x38);
  *(undefined1 *)(lVar9 + 0x40) = 1;
  *(undefined1 *)(lVar9 + 0x41) = 1;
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
  if ((allocator *)(local_f68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_f68 + -8);
    do {
      iVar5 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_f68 + -0x18));
    }
  }
  if (local_f50 != (void *)0x0) {
    operator_delete(local_f50);
  }
  if (local_f60 != 0) {
    FUN_00ef1b74(&local_f60);
  }
  return auVar4;
}

