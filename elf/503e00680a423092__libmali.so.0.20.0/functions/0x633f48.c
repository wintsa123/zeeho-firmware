// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007df47c。
// rea decompile_all
// name: FUN_00633f48
// address: 0x633f48
// body: available
// range: 0x633f48-0x6340cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00633f48(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [12];
  long local_10;
  undefined4 local_8;
  
  lVar1 = **(long **)(param_2 + 0x20);
  lVar3 = (*(long **)(param_2 + 0x20))[1];
  uVar2 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if ((**(char **)(lVar1 + 0x28) != '\b') || (**(char **)(param_2 + 0x28) != '\t')) {
    return 0;
  }
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(lVar1 + 0x18) == 0x127) {
    auVar4 = FUN_007df47c(param_1,0x128,&local_10,9,uVar2,**(undefined8 **)(lVar1 + 0x20),
                          (*(undefined8 **)(lVar1 + 0x20))[1],0);
    *param_3 = auVar4;
  }
  else if (*(short *)(lVar1 + 0x18) == 0x125) {
    auVar4 = FUN_007df47c(param_1,0x129,&local_10,9,uVar2,**(undefined8 **)(lVar1 + 0x20),
                          (*(undefined8 **)(lVar1 + 0x20))[1],0);
    *param_3 = auVar4;
  }
  else {
    auVar4 = FUN_007df47c(param_1,0x129,&local_10,9,uVar2,lVar1,lVar3,0);
    *param_3 = auVar4;
  }
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return 1;
}

