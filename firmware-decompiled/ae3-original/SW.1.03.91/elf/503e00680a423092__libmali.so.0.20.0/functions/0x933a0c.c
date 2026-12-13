// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_00933a0c
// address: 0x933a0c
// body: available
// range: 0x933a0c-0x933c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00933a0c(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  ulong uVar14;
  undefined2 uVar15;
  long local_20;
  undefined4 local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               param_3,param_4);
  plVar7 = (long *)*param_1;
  lVar6 = *(long *)(*(long *)*param_3 + 0x28);
  lVar4 = (ulong)*(uint *)(*param_3 + 8) * 0x10;
  local_10 = *(char *)(lVar6 + lVar4);
  uVar5 = *(undefined8 *)(lVar6 + lVar4 + 8);
  uVar9 = CONCAT71(uStack_f,local_10);
  pcVar8 = *(code **)(*plVar7 + 0x118);
  local_8 = uVar5;
  uVar3 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  uVar1 = (*pcVar8)(plVar7,uVar3,*(undefined8 *)(param_1[1] + 0x30),uVar9,uVar5);
  uVar5 = param_1[1];
  auVar10 = FUN_007e2ee4(uVar5,0,&local_20,CONCAT71(uStack_f,local_10),local_8,0,0);
  uVar9 = *(undefined8 *)*param_3;
  uVar3 = *(undefined8 *)(*param_3 + 8);
  auVar11 = FUN_007c7c78(uVar5,0x16);
  uVar15 = 0;
  auVar12 = FUN_007e15d4(uVar5,0x97,&local_20,uVar1,extraout_x1,uVar9,uVar3);
  uVar14 = auVar11._0_8_;
  auVar10 = FUN_007df47c(param_1[1],0x92,&local_20,CONCAT71(uStack_f,local_10),local_8,
                         *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0,auVar10,auVar11,
                         uVar15);
  auVar11 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_20,
                         CONCAT71(uStack_f,local_10),local_8,*(undefined8 *)*param_4,
                         *(undefined8 *)(*param_4 + 8),0);
  uVar9 = param_1[1];
  if (local_10 == '\0') {
    uVar2 = FUN_00b44b5c(&local_10);
  }
  else {
    uVar2 = FUN_005c814c(&local_10);
  }
  FUN_007e2ee4(uVar9,uVar2,&local_20,CONCAT71(uStack_f,local_10),local_8,0,0);
  uVar14 = uVar14 & 0xffffffffffff0000;
  auVar11 = FUN_007e3d8c(uVar9,0x35,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar11._0_8_,
                         auVar11._8_8_);
  auVar13 = FUN_0084797c(uVar9,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar12._0_8_,
                         auVar12._8_8_,auVar10._0_8_,auVar10._8_8_,auVar11,uVar14);
  *param_3 = auVar13;
  auVar13 = FUN_007e2ee4(param_1[1],0,&local_20,CONCAT71(uStack_f,local_10),local_8,0,0);
  *param_4 = auVar13;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

