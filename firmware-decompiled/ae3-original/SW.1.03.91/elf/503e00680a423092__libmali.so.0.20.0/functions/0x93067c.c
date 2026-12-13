// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0093067c
// address: 0x93067c
// body: available
// range: 0x93067c-0x93110b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0093067c(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  uint uVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar24;
  uint6 uVar25;
  char local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  lVar10 = *(long *)(param_2 + 0x20);
  lVar16 = *(long *)(lVar10 + 0x28);
  uVar1 = *(uint *)(lVar10 + 0x30);
  uVar12 = *(ulong *)(lVar10 + 0x30);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  lVar10 = (ulong)uVar1 * 0x10;
  local_40 = local_8;
  local_48 = (char)local_10;
  uVar17 = *(undefined8 *)(*(long *)(lVar16 + 0x28) + lVar10 + 8);
  uVar2 = *(undefined1 *)(*(long *)(lVar16 + 0x28) + lVar10);
  if ((char)local_10 == '\0') {
    iVar4 = FUN_00b44b5c(&local_48);
  }
  else {
    iVar4 = FUN_005c814c(&local_48);
  }
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar13 = uVar12 & 0xffffffff00000000 | (ulong)uVar1;
  local_10 = 0;
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_28,&local_18);
  auVar19 = FUN_007e2ee4(param_1[1],iVar4,&local_38,uVar2,uVar17,0,0);
  uVar6 = auVar19._0_8_;
  auVar20 = FUN_007e3d8c(param_1[1],0x36,&local_38,uVar2,uVar17,lVar16,uVar13);
  auVar21 = FUN_007e3d8c(param_1[1],0x36,&local_38,uVar2,uVar17,uVar6,auVar19._8_8_);
  uVar15 = auVar21._0_8_;
  plVar9 = (long *)*param_1;
  lVar10 = param_1[1];
  pcVar11 = *(code **)(*plVar9 + 0x118);
  uVar5 = FUN_00a4f330(*(undefined8 *)(lVar10 + 0x20));
  auVar22 = (*pcVar11)(plVar9,uVar5,*(undefined8 *)(param_1[1] + 0x30),uVar2,uVar17);
  auVar23 = FUN_007c7c78(lVar10,0xc);
  uVar12 = auVar23._0_8_;
  auVar19 = FUN_007e15d4(lVar10,0x97,&local_38,auVar22._0_8_ & 0xff,auVar22._8_8_,lVar16,uVar13,
                         lVar10,auVar19,auVar23,0);
  uVar7 = auVar19._8_8_;
  uVar5 = auVar19._0_8_;
  uVar24 = (undefined4)((ulong)uVar6 >> 0x20);
  plVar9 = (long *)*param_1;
  pcVar11 = *(code **)(*plVar9 + 0x118);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  auVar19 = (*pcVar11)(plVar9,uVar6,*(undefined8 *)(param_1[1] + 0x30),uVar2,uVar17);
  uVar6 = param_1[1];
  auVar22 = FUN_007e2ee4(uVar6,0,&local_38,uVar2,uVar17,0,0);
  auVar19 = FUN_0062f480(uVar6,&local_38,auVar19._0_8_,auVar19._8_8_,lVar16,uVar13,auVar22._0_8_,
                         auVar22._8_8_,CONCAT44(uVar24,0x11));
  uVar8 = auVar19._8_8_;
  uVar6 = auVar19._0_8_;
  sVar3 = *(short *)(param_2 + 0x18);
  uVar25 = (uint6)(uVar12 >> 0x10);
  if (sVar3 == 0x87) {
    uVar12 = (ulong)uVar25 << 0x10;
    auVar19 = FUN_007e3d8c(param_1[1],0x87,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),0x87,lVar16,uVar13,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(param_1[1],0x88,&local_38,CONCAT71(uStack_47,local_48),local_40,local_28,
                           CONCAT44(uStack_1c,local_20));
    uVar14 = param_1[1];
    uVar12 = uVar12 & 0xffffffffffff0000;
    FUN_007e3d8c(uVar14,0x86,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                 CONCAT44(uStack_c,local_10),uVar15,auVar21,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar21 = FUN_007e3d8c(uVar14,0x83,&local_38,CONCAT71(uStack_47,local_48),local_40,auVar22._0_8_
                           ,auVar22._8_8_);
    uVar15 = param_1[1];
    auVar22 = FUN_007e2ee4(uVar15,iVar4 + -1,&local_38,uVar2,uVar17,0,0);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(uVar15,0x87,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),0x87,auVar22,uVar12);
    auVar20 = FUN_007e3d8c(param_1[1],0x87,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),0x87,auVar20,uVar12 & 0xffffffffffff0000);
    uVar17 = param_1[1];
    auVar20 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar21._0_8_,auVar21._8_8_ & 0xffffffff,auVar20._0_8_,
                           auVar20._8_8_ & 0xffffffff);
    auVar18 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar6,uVar8,
                           local_28,CONCAT44(uStack_1c,local_20),auVar20);
    *param_3 = auVar18;
    auVar18 = FUN_0084797c(param_1[1],&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar19._0_8_,auVar19._8_8_ & 0xffffffff,auVar22._0_8_,
                           auVar22._8_8_ & 0xffffffff);
    *param_4 = auVar18;
  }
  else if (sVar3 == 0x88) {
    uVar12 = (ulong)uVar25 << 0x10;
    auVar19 = FUN_007e3d8c(param_1[1],0x88,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),0x88,lVar16,uVar13,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(param_1[1],0x88,&local_38,CONCAT71(uStack_47,local_48),local_40,local_28,
                           CONCAT44(uStack_1c,local_20),0x88,lVar16,uVar13,uVar12);
    uVar17 = param_1[1];
    uVar12 = uVar12 & 0xffffffffffff0000;
    FUN_007e3d8c(uVar17,0x86,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                 CONCAT44(uStack_c,local_10),uVar15,auVar21,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar21 = FUN_007e3d8c(uVar17,0x83,&local_38,CONCAT71(uStack_47,local_48),local_40,auVar22._0_8_
                           ,auVar22._8_8_);
    auVar22 = FUN_007e2ee4(param_1[1],0,&local_38,CONCAT71(uStack_47,local_48),local_40,0,0);
    auVar20 = FUN_007e3d8c(param_1[1],0x88,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),0x88,auVar20,uVar12 & 0xffffffffffff0000);
    uVar17 = param_1[1];
    auVar20 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar21._0_8_,auVar21._8_8_ & 0xffffffff,auVar20._0_8_,
                           auVar20._8_8_ & 0xffffffff);
    auVar18 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar6,uVar8,
                           local_28,CONCAT44(uStack_1c,local_20),auVar20);
    *param_3 = auVar18;
    auVar18 = FUN_0084797c(param_1[1],&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar19._0_8_,auVar19._8_8_ & 0xffffffff,auVar22._0_8_,
                           auVar22._8_8_ & 0xffffffff);
    *param_4 = auVar18;
  }
  else {
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar19 = FUN_007e3d8c(param_1[1],0x86,&local_38,CONCAT71(uStack_47,local_48),local_40,local_28,
                           CONCAT44(uStack_1c,local_20),sVar3,lVar16,uVar13,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(param_1[1],0x86,&local_38,CONCAT71(uStack_47,local_48),local_40,local_18,
                           CONCAT44(uStack_c,local_10),auVar19._0_8_,lVar16,uVar13,uVar12);
    uVar17 = param_1[1];
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar21 = FUN_007e3d8c(uVar17,0x88,&local_38,CONCAT71(uStack_47,local_48),local_40,local_28,
                           CONCAT44(uStack_1c,local_20),uVar15,auVar21,uVar12);
    uVar12 = uVar12 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(uVar17,0x83,&local_38,CONCAT71(uStack_47,local_48),local_40,auVar22._0_8_
                           ,auVar22._8_8_);
    auVar21 = FUN_007e2ee4(param_1[1],0,&local_38,CONCAT71(uStack_47,local_48),local_40,0,0,
                           auVar22._0_8_,auVar21,uVar12);
    auVar20 = FUN_007e3d8c(param_1[1],0x86,&local_38,CONCAT71(uStack_47,local_48),local_40,local_28,
                           CONCAT44(uStack_1c,local_20),auVar21._0_8_,auVar20,
                           uVar12 & 0xffffffffffff0000);
    auVar18 = FUN_0084797c(param_1[1],&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar19._0_8_,auVar19._8_8_ & 0xffffffff,auVar21._0_8_,
                           auVar21._8_8_ & 0xffffffff);
    *param_3 = auVar18;
    uVar17 = param_1[1];
    auVar19 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar5,uVar7,
                           auVar22._0_8_,auVar22._8_8_ & 0xffffffff,auVar20._0_8_,
                           auVar20._8_8_ & 0xffffffff);
    auVar18 = FUN_0084797c(uVar17,&local_38,CONCAT71(uStack_47,local_48),local_40,uVar6,uVar8,
                           local_18,CONCAT44(uStack_c,local_10),auVar19);
    *param_4 = auVar18;
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return 1;
}

