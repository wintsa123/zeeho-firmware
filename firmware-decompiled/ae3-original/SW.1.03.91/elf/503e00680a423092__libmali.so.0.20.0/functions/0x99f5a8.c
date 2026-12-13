// 功能：功能未能确认；函数体调用了 FUN_00982608、FUN_00ef0c6c。
// rea decompile_all
// name: FUN_0099f5a8
// address: 0x99f5a8
// body: available
// range: 0x99f5a8-0x99f68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099f5a8(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  lVar1 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
  lVar2 = *(long *)(lVar1 + 0x30);
  if (lVar2 == 0) {
    uVar4 = *(undefined8 *)(lVar1 + 8);
  }
  else {
    uVar4 = *(undefined8 *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 8);
  }
  if (*(int *)(*(long *)(param_1 + 0x50) + 0x24) == 2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0') {
      FUN_00982608(param_1,param_2,param_3,*(long *)(param_1 + 0x158) == 0);
      lVar1 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10);
      goto joined_r0x0099f670;
    }
  }
  FUN_00982608(param_1,param_2,param_3,uVar3);
  lVar1 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10);
joined_r0x0099f670:
  if (lVar1 == 0) {
    auVar5 = ZEXT816(0);
  }
  else {
    auVar5 = FUN_00ef0c6c();
  }
  FUN_0099e8e8(param_1,auVar5._0_8_,auVar5._8_8_,param_3,uVar4);
  return;
}

