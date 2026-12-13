// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0063b544
// address: 0x63b544
// body: available
// range: 0x63b544-0x63ba93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063b544(long *param_1,long param_2,ulong param_3,long param_4,char param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined2 uVar17;
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_1[0x2d4b] + 0x3e2) == '\0') {
    lVar6 = (param_3 & 0xffffffff) * 0x10;
    local_30 = *(char *)(*(long *)(param_2 + 0x28) + lVar6);
    local_28 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 + 8);
    lVar6 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x58) * 0x10;
    lVar7 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x28);
    uVar2 = *(undefined1 *)(lVar7 + lVar6);
    pcVar10 = *(code **)(*param_1 + 0x118);
    uVar11 = *(undefined8 *)(lVar7 + lVar6 + 8);
    uVar9 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
    auVar12 = (*pcVar10)(param_1,uVar9,*(undefined8 *)(param_4 + 0x30),uVar2,uVar11);
    if (local_30 == '\0') {
      iVar4 = FUN_00b44b5c(&local_30);
    }
    else {
      iVar4 = FUN_005c814c(&local_30);
    }
    local_20 = *(long *)(param_2 + 0x40);
    uVar5 = 0x87;
    if (param_5 == '\0') {
      uVar5 = 0x88;
    }
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    lVar6 = *(long *)(param_2 + 0x20);
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    uVar9 = *(undefined8 *)(lVar6 + 0x28);
    uVar1 = *(undefined8 *)(lVar6 + 0x30);
    FUN_007e2ee4(param_4,iVar4 + -1,&local_20,uVar2,uVar11,0,0);
    FUN_007e3d8c(param_4,0x82,&local_20,uVar2,uVar11,*(undefined8 *)(lVar6 + 0x50),
                 *(undefined8 *)(lVar6 + 0x58));
    lVar6 = *(long *)(param_2 + 0x20);
    FUN_007e2ee4(param_4,iVar4 + -1,&local_20,uVar2,uVar11,0,0);
    auVar13 = FUN_007e3d8c(param_4,0x82,&local_20,uVar2,uVar11,*(undefined8 *)(lVar6 + 0x78),
                           *(undefined8 *)(lVar6 + 0x80));
    auVar14 = FUN_007e2ee4(param_4,iVar4,&local_20,uVar2,uVar11,0,0);
    auVar15 = FUN_007e3d8c(param_4,0x35,&local_20,uVar2,uVar11,auVar13._0_8_,auVar13._8_8_);
    FUN_007e2ee4(param_4,0,&local_20,uVar2,uVar11,0,0);
    FUN_007c7c78(param_4,0x11);
    auVar13 = FUN_007e15d4(param_4,0x97,&local_20,auVar12._0_8_,auVar12._8_8_,auVar13._0_8_,
                           auVar13._8_8_);
    auVar16 = FUN_007c7c78(param_4,0x14);
    uVar17 = 0;
    auVar12 = FUN_007e15d4(param_4,0x97,&local_20,auVar12._0_8_,auVar12._8_8_,auVar15._0_8_,
                           auVar15._8_8_);
    uVar8 = auVar12._8_8_;
    FUN_007e3d8c(param_4,0x36,&local_20,uVar2,uVar11,auVar14._0_8_,auVar14._8_8_,auVar15._0_8_,
                 auVar15,auVar16._0_8_ & 0xffffffffffff0000,auVar16._8_8_,uVar17);
    FUN_007e3d8c(param_4,0x36,&local_20,uVar2,uVar11,auVar14._0_8_,auVar14._8_8_);
    auVar14 = FUN_007e3d8c(param_4,0x86,&local_20,CONCAT71(uStack_2f,local_30),local_28,uVar9,uVar1)
    ;
    auVar14 = FUN_007e3d8c(param_4,uVar5,&local_20,CONCAT71(uStack_2f,local_30),local_28,
                           auVar14._0_8_,auVar14._8_8_);
    auVar15 = FUN_007e3d8c(param_4,uVar5,&local_20,CONCAT71(uStack_2f,local_30),local_28,uVar9,uVar1
                          );
    uVar11 = local_28;
    uVar9 = CONCAT71(uStack_2f,local_30);
    lVar7 = *(long *)(auVar12._0_8_ + 0x28);
    lVar6 = (uVar8 & 0xffffffff) * 0x10;
    local_10[0] = *(char *)(lVar7 + lVar6);
    local_8 = *(undefined8 *)(lVar7 + lVar6 + 8);
    if (local_10[0] == '\0') {
      cVar3 = FUN_00b44b3c(local_10);
    }
    else {
      cVar3 = (byte)(local_10[0] - 0xeU) < 0x69;
    }
    uVar5 = 0x95;
    if (cVar3 == '\0') {
      uVar5 = 0x94;
    }
    FUN_007e15d4(param_4,uVar5,&local_20,uVar9,uVar11,auVar12._0_8_,uVar8 & 0xffffffff,uVar8,auVar14
                 ,auVar15,0);
    FUN_007e2ee4(param_4,0,&local_20,CONCAT71(uStack_2f,local_30),local_28,0,0);
    uVar11 = local_28;
    lVar7 = *(long *)(auVar13._0_8_ + 0x28);
    lVar6 = (auVar13._8_8_ & 0xffffffff) * 0x10;
    uVar9 = CONCAT71(uStack_2f,local_30);
    local_10[0] = *(char *)(lVar7 + lVar6);
    local_8 = *(undefined8 *)(lVar7 + lVar6 + 8);
    if (local_10[0] == '\0') {
      cVar3 = FUN_00b44b3c(local_10);
    }
    else {
      cVar3 = (byte)(local_10[0] - 0xeU) < 0x69;
    }
    uVar5 = 0x95;
    if (cVar3 == '\0') {
      uVar5 = 0x94;
    }
    auVar12 = FUN_007e15d4(param_4,uVar5,&local_20,uVar9,uVar11,auVar13._0_8_,
                           auVar13._8_8_ & 0xffffffff);
    uVar9 = auVar12._0_8_;
    uVar8 = auVar12._8_8_ & 0xffffffff;
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20,local_20);
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
  }
  auVar12._8_8_ = uVar8;
  auVar12._0_8_ = uVar9;
  return auVar12;
}

