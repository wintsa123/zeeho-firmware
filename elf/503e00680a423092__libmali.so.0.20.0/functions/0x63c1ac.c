// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00a4f330。
// rea decompile_all
// name: FUN_0063c1ac
// address: 0x63c1ac
// body: available
// range: 0x63c1ac-0x63c3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0063c1ac(long *param_1,long param_2,ulong param_3,long param_4,char param_5,undefined8 param_6,
            undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong in_stack_ffffffffffffff30;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  if (*(char *)(param_1[0x2d4b] + 0x3db) == '\0') {
    local_20 = *(long *)(param_2 + 0x40);
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    lVar8 = (param_3 & 0xffffffff) * 0x10;
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    uVar4 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8);
    uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8);
    pcVar11 = *(code **)(*param_1 + 0x118);
    uVar7 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
    auVar12 = (*pcVar11)(param_1,uVar7,*(undefined8 *)(param_4 + 0x30),uVar4,uVar10);
    lVar8 = *(long *)(param_2 + 0x20);
    uVar7 = *(undefined8 *)(lVar8 + 0x50);
    uVar2 = *(undefined8 *)(lVar8 + 0x58);
    uVar1 = *(undefined8 *)(lVar8 + 0x28);
    uVar3 = *(undefined8 *)(lVar8 + 0x30);
    uVar6 = 0x15;
    if (param_5 == '\0') {
      uVar6 = 0xd;
    }
    in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffffffffff0000;
    auVar13 = FUN_007e3d8c(param_4,0x36,&local_20,uVar4,uVar10,uVar1,uVar3,param_8,uVar7,uVar2,
                           in_stack_ffffffffffffff30);
    auVar14 = FUN_007e3d8c(param_4,0x36,&local_20,uVar4,uVar10,uVar7,uVar2,param_8,uVar1,uVar3,
                           in_stack_ffffffffffffff30 & 0xffffffffffff0000);
    auVar15 = FUN_007c7c78(param_4,uVar6);
    auVar12 = FUN_007e15d4(param_4,0x97,&local_20,auVar12._0_8_,auVar12._8_8_,uVar1,uVar3,param_8,
                           uVar7,uVar2,auVar15,0);
    lVar8 = (auVar12._8_8_ & 0xffffffff) * 0x10;
    lVar9 = *(long *)(auVar12._0_8_ + 0x28);
    local_10[0] = *(char *)(lVar9 + lVar8);
    local_8 = *(undefined8 *)(lVar9 + lVar8 + 8);
    if (local_10[0] == '\0') {
      cVar5 = FUN_00b44b3c(local_10);
    }
    else {
      cVar5 = (byte)(local_10[0] - 0xeU) < 0x69;
    }
    uVar6 = 0x95;
    if (cVar5 == '\0') {
      uVar6 = 0x94;
    }
    auVar12 = FUN_007e15d4(param_4,uVar6,&local_20,uVar4,uVar10,auVar12._0_8_,
                           auVar12._8_8_ & 0xffffffff,param_8,auVar14,auVar13,0);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
  }
  else {
    auVar12 = ZEXT816(0);
  }
  return auVar12;
}

