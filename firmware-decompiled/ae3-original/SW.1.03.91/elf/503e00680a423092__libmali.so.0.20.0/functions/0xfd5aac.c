// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd5aac
// address: 0xfd5aac
// body: available
// range: 0xfd5aac-0xfd5bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00fd5aac(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  void *local_70;
  uint local_68;
  undefined *local_58 [3];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [18];
  byte local_26;
  void *local_20;
  uint local_18 [6];
  
  FUN_00fd4a20(&local_20);
  FUN_00fd17dc(local_58,&local_20);
  if ((0x40 < local_18[0]) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if (param_2 == 0) {
    if (local_58[0] == &DAT_0130b6a0) {
      uVar1 = FUN_00fd5aac(local_58,0);
    }
    else {
      uVar1 = FUN_00fd3640();
    }
  }
  else {
    FUN_00fcdc3c(auStack_38,&DAT_0130b740);
    local_26 = local_26 & 0xf0 | 3;
    if (local_58[0] == &DAT_0130b6a0) {
      uVar1 = FUN_00fd5aac(local_58,auStack_40);
    }
    else {
      uVar1 = FUN_00fd3640();
    }
    FUN_007c4da8(&local_70,auStack_40);
    FUN_00fd3310(local_18,&DAT_0130b6a0,&local_70);
    FUN_00c3b848(param_2 + 8,local_18);
    FUN_005deeac(local_18);
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
    FUN_005deeac(auStack_38);
  }
  FUN_005deeac(local_58);
  return uVar1;
}

