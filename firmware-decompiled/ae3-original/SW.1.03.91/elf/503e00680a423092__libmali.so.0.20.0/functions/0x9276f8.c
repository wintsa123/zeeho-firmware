// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00926c90。
// rea decompile_all
// name: FUN_009276f8
// address: 0x9276f8
// body: available
// range: 0x9276f8-0x927cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009276f8(long *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined2 uVar20;
  long local_70;
  int local_64;
  long local_38;
  undefined4 local_30;
  char local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  char local_18;
  undefined7 uStack_17;
  undefined8 local_10;
  
  lVar12 = (param_3 & 0xffffffff) * 0x10;
  bVar2 = *(byte *)(*(long *)(param_2 + 0x28) + lVar12);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar2,
               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar12 + 8));
  if (((bVar2 == (byte)local_10) && (bVar2 != 0)) &&
     (*(long *)(*param_1 + ((long)(int)(uint)bVar2 + 0xe) * 8) != 0)) {
    auVar16._8_8_ = param_3 & 0xffffffff;
    auVar16._0_8_ = param_2;
    return auVar16;
  }
  auVar16 = FUN_00926c90(param_1,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar16._8_8_ = auVar16._8_8_;
  auVar17 = FUN_008eec90(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  lVar11 = *(long *)(auVar16._0_8_ + 0x28);
  lVar12 = (auVar16._8_8_ & 0xffffffff) * 0x10;
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  lVar9 = *(long *)(auVar17._0_8_ + 0x28);
  lVar13 = (auVar17._8_8_ & 0xffffffff) * 0x10;
  local_28 = *(char *)(lVar11 + lVar12);
  local_20 = *(undefined8 *)(lVar11 + lVar12 + 8);
  cVar3 = *(char *)(lVar9 + lVar13);
  local_10 = *(undefined8 *)(lVar9 + lVar13 + 8);
  local_18 = cVar3;
  if (local_28 == '\0') {
    local_64 = FUN_00b44b5c();
  }
  else {
    local_64 = FUN_005c814c(&local_28);
  }
  if (cVar3 == '\0') {
    iVar5 = FUN_00b44b5c();
  }
  else {
    iVar5 = FUN_005c814c(&local_18);
  }
  auVar18 = FUN_007e2ee4(param_1[1],1,&local_38,CONCAT71(uStack_17,local_18),local_10,0,0);
  lVar13 = param_1[1];
  lVar12 = *param_1;
  uVar7 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
  auVar19 = FUN_00b2af30(lVar12,CONCAT71(uStack_17,local_18),local_10,uVar7,1);
  FUN_007e2ee4(lVar13,iVar5 + -1,&local_38,auVar19._0_8_,auVar19._8_8_,0,0);
  auVar18 = FUN_007e3d8c(lVar13,0x86,&local_38,CONCAT71(uStack_17,local_18),local_10,auVar18._0_8_,
                         auVar18._8_8_);
  auVar17 = FUN_007e3d8c(param_1[1],0x82,&local_38,CONCAT71(uStack_17,local_18),local_10,
                         auVar17._0_8_,auVar17._8_8_,param_1[1],auVar18,0);
  uVar8 = auVar17._8_8_;
  local_70 = auVar17._0_8_;
  uVar14 = uVar8 & 0xffffffff;
  uVar1 = auVar18._8_8_ & 0xffffffff00000000;
  uVar15 = uVar1 | uVar8 & 0xffffffff;
  if (local_18 == '\0') {
    iVar5 = FUN_00b44b5c(&local_18);
  }
  else {
    iVar5 = FUN_005c814c(&local_18);
  }
  if (local_28 == '\0') {
    iVar6 = FUN_00b44b5c(&local_28);
  }
  else {
    iVar6 = FUN_005c814c(&local_28);
  }
  iVar5 = iVar5 - iVar6;
  if (iVar5 < 1) {
    if (iVar5 != 0) {
      auVar17 = FUN_007df47c(param_1[1],0x9e,&local_38,CONCAT71(uStack_27,local_28),local_20,
                             local_70,uVar15,0);
      lVar13 = *(long *)(auVar17._0_8_ + 0x28);
      lVar12 = (auVar17._8_8_ & 0xffffffff) * 0x10;
      lVar9 = param_1[1];
      uVar15 = uVar1 | auVar17._8_8_ & 0xffffffff;
      lVar11 = *param_1;
      uVar4 = *(undefined1 *)(lVar13 + lVar12);
      uVar10 = *(undefined8 *)(lVar13 + lVar12 + 8);
      uVar7 = FUN_00a4f330(*(undefined8 *)(lVar9 + 0x20));
      auVar18 = FUN_00b2af30(lVar11,uVar4,uVar10,uVar7,1);
      FUN_007e2ee4(lVar9,(long)-iVar5,&local_38,auVar18._0_8_,auVar18._8_8_,0,0);
      auVar17 = FUN_007e3d8c(lVar9,0x86,&local_38,CONCAT71(uStack_27,local_28),local_20,
                             auVar17._0_8_,uVar15);
      local_70 = auVar17._0_8_;
      uVar14 = auVar17._8_8_ & 0xffffffff;
    }
  }
  else {
    lVar12 = (uVar8 & 0xffffffff) * 0x10;
    lVar13 = param_1[1];
    lVar9 = *param_1;
    uVar4 = *(undefined1 *)(*(long *)(local_70 + 0x28) + lVar12);
    uVar10 = *(undefined8 *)(*(long *)(local_70 + 0x28) + lVar12 + 8);
    uVar7 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
    auVar17 = FUN_00b2af30(lVar9,uVar4,uVar10,uVar7,1);
    auVar17 = FUN_007e2ee4(lVar13,(long)iVar5,&local_38,auVar17._0_8_,auVar17._8_8_,0,0);
    uVar20 = 0;
    auVar18 = FUN_007e3d8c(lVar13,0x88,&local_38,CONCAT71(uStack_17,local_18),local_10,local_70,
                           uVar15);
    uVar15 = uVar1 | auVar18._8_8_ & 0xffffffff;
    auVar17 = FUN_007df47c(param_1[1],0x9f,&local_38,CONCAT71(uStack_27,local_28),local_20,
                           auVar18._0_8_,uVar15,0,auVar17,uVar20);
    local_70 = auVar17._0_8_;
    uVar14 = auVar17._8_8_ & 0xffffffff;
  }
  auVar17 = FUN_007e2ee4(param_1[1],1,&local_38,CONCAT71(uStack_27,local_28),local_20,0,0);
  lVar12 = param_1[1];
  lVar13 = *param_1;
  uVar7 = FUN_00a4f330(*(undefined8 *)(lVar12 + 0x20));
  auVar18 = FUN_00b2af30(lVar13,CONCAT71(uStack_27,local_28),local_20,uVar7,1);
  FUN_007e2ee4(lVar12,local_64 + -1,&local_38,auVar18._0_8_,auVar18._8_8_,0,0);
  auVar17 = FUN_007e3d8c(lVar12,0x86,&local_38,CONCAT71(uStack_27,local_28),local_20,auVar17._0_8_,
                         auVar17._8_8_);
  lVar12 = param_1[1];
  FUN_007e2ee4(lVar12,1,&local_38,CONCAT71(uStack_27,local_28),local_20,0,0);
  auVar18 = FUN_007e3d8c(lVar12,0x36,&local_38,CONCAT71(uStack_27,local_28),local_20,auVar17._0_8_,
                         auVar17._8_8_);
  auVar16 = FUN_007e3d8c(param_1[1],0x82,&local_38,CONCAT71(uStack_27,local_28),local_20,
                         auVar16._0_8_,auVar16._8_8_,auVar18._0_8_,auVar18._0_8_,
                         auVar17._8_8_ & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff,0);
  auVar16 = FUN_007e3d8c(param_1[1],0x83,&local_38,CONCAT71(uStack_27,local_28),local_20,
                         auVar16._0_8_,
                         auVar16._8_8_ & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,param_1[1],
                         local_70,uVar15 & 0xffffffff00000000 | uVar14,0);
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar16;
}

