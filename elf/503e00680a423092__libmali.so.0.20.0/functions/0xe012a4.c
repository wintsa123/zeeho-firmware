// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e012a4
// address: 0xe012a4
// body: available
// range: 0xe012a4-0xe0145b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e012a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  long local_50;
  void *local_48;
  uint local_40;
  void *local_38;
  uint local_30;
  long local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  FUN_00de7758(&local_50,param_6,param_3);
  if (local_50 == 0) {
    FUN_00e86600(param_1,param_6,1);
  }
  else {
    FUN_00de7758(&local_28,param_6,param_4);
    if ((local_28 == 0) || (local_28 != local_50)) {
      FUN_00e86600(param_1,param_6,1);
    }
    else {
      uVar1 = FUN_00de9a6c(param_2,&local_48);
      uVar2 = FUN_00de9a6c(param_2,&local_20);
      uVar3 = FUN_00de9a6c(param_2,&local_38);
      uVar4 = FUN_00de9a6c(param_2,&local_10);
      FUN_00e00f78(auStack_90,param_2,uVar1,uVar2,param_5,param_6);
      FUN_00e00f78(auStack_70,param_2,uVar3,uVar4,param_5,param_6);
      FUN_00e88d44(param_1,auStack_90,auStack_70);
      FUN_00bd430c(auStack_70);
      FUN_00bd430c(auStack_90);
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
  }
  if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
    operator_delete__(local_48);
  }
  return param_1;
}

