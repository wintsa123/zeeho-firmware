// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd3790。
// rea decompile_all
// name: FUN_0062107c
// address: 0x62107c
// body: available
// range: 0x62107c-0x62118b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 (*) [12] FUN_0062107c(undefined1 (*param_1) [12],undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [12];
  undefined1 local_31;
  long local_30;
  undefined4 local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if ((*(short *)(param_3 + 0x18) != 0xb) && (*(short *)(param_3 + 0x18) != 0x22)) {
    param_1[1][4] = 0;
    return param_1;
  }
  lVar3 = *(long *)(param_3 + 0x50);
  lVar1 = FUN_00fcdc28();
  if (*(long *)(lVar3 + 0x20) == lVar1) {
    FUN_00fd3790(auStack_18,lVar3 + 0x20);
  }
  else {
    FUN_00fce17c();
  }
  local_31 = 0;
  uVar2 = FUN_00fcdbec();
  FUN_00fd6248(auStack_20,uVar2,3,&local_31);
  local_30 = *(long *)(param_3 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_3 + 0x3c);
  auVar4 = FUN_007e3b60(param_2,auStack_20,&local_30,9,0,1);
  *param_1 = auVar4;
  param_1[1][4] = 1;
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30,local_30);
  }
  FUN_005deeac(auStack_18);
  return param_1;
}

