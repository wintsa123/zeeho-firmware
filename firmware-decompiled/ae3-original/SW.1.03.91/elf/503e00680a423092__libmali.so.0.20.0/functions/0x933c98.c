// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_00933c98
// address: 0x933c98
// body: available
// range: 0x933c98-0x933e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00933c98(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 in_x7;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  long local_28;
  undefined4 local_20;
  char local_18;
  undefined7 uStack_17;
  undefined8 local_10;
  undefined8 local_8;
  
  local_28 = *(long *)(param_2 + 0x40);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  cVar1 = (char)local_10;
  local_18 = (char)local_10;
  local_10 = local_8;
  if (cVar1 == '\0') {
    iVar2 = FUN_00b44b5c(&local_18);
  }
  else {
    iVar2 = FUN_005c814c(&local_18);
  }
  uVar4 = *param_1;
  uVar3 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  auVar5 = FUN_00b2af30(uVar4,CONCAT71(uStack_17,local_18),local_10,uVar3,1);
  auVar6 = FUN_007d7788(param_1[1],0xa9,&local_28,CONCAT71(uStack_17,local_18),local_10);
  *param_3 = auVar6;
  uVar3 = param_1[1];
  auVar5 = FUN_007e2ee4(uVar3,iVar2 + -1,&local_28,auVar5._0_8_,auVar5._8_8_,0,0);
  auVar6 = FUN_007e3d8c(uVar3,0x87,&local_28,CONCAT71(uStack_17,local_18),local_10,
                        *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),in_x7,auVar5,0);
  *param_4 = auVar6;
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return;
}

