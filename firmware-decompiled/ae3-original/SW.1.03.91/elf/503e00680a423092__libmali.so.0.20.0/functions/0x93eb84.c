// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_0093b584。
// rea decompile_all
// name: FUN_0093eb84
// address: 0x93eb84
// body: available
// range: 0x93eb84-0x93ed07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093eb84(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined1 uVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  undefined8 in_x7;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  local_10 = *(long *)(param_2 + 0x40);
  local_20 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2);
  local_18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  auVar9 = FUN_0093b584(param_1,param_2,param_3);
  uVar5 = auVar9._8_8_;
  lVar4 = auVar9._0_8_;
  lVar2 = (uVar5 & 0xffffffff) * 0x10;
  pcVar6 = *(code **)(*(long *)*param_1 + 0x388);
  if ((pcVar6 == (code *)&LAB_0062b138) ||
     (cVar3 = (*pcVar6)((long *)*param_1,CONCAT71(uStack_1f,local_20),local_18,
                        *(undefined1 *)(*(long *)(lVar4 + 0x28) + lVar2),
                        *(undefined8 *)(*(long *)(lVar4 + 0x28) + lVar2 + 8)), cVar3 == '\0')) {
    uVar7 = param_1[1];
    auVar9 = FUN_0062f260(&local_20);
    auVar9 = FUN_007e51ac(uVar7,lVar4,param_3 & 0xffffffff00000000 | uVar5 & 0xffffffff,&local_10,
                          auVar9._0_8_,auVar9._8_8_);
  }
  else {
    uVar8 = param_1[1];
    uVar1 = *(undefined1 *)(*(long *)(lVar4 + 0x28) + lVar2);
    uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0x28) + lVar2 + 8);
    auVar9 = FUN_007dcf54(uVar8,CONCAT71(uStack_1f,local_20),local_18);
    auVar9 = FUN_007e3d8c(uVar8,0xa2,&local_10,uVar1,uVar7,lVar4,
                          param_3 & 0xffffffff00000000 | uVar5 & 0xffffffff,in_x7,auVar9,0);
  }
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar9;
}

