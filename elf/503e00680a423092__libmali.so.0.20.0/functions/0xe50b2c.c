// 功能：功能未能确认；函数体调用了 FUN_00e50a14、FUN_007c4658。
// rea decompile_all
// name: FUN_00e50b2c
// address: 0xe50b2c
// body: available
// range: 0xe50b2c-0xe50c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e50b2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  char cVar1;
  undefined8 uVar2;
  ulong local_40;
  uint local_38;
  undefined1 auStack_30 [8];
  int local_28;
  undefined1 auStack_20 [8];
  int local_18;
  undefined1 auStack_10 [8];
  int local_8;
  
  FUN_00e50a14(&local_40,param_1,param_3,0);
  if (0x40 < local_38) {
    local_40 = *(ulong *)(local_40 + (ulong)(local_38 - 1 >> 6) * 8);
  }
  if (((local_40 & 1L << (ulong)(local_38 - 1 & 0x3f)) == 0) &&
     (cVar1 = FUN_007c4658(auStack_30,local_28 + -1), cVar1 == '\0')) {
    uVar2 = 1;
    goto LAB_00e50bc0;
  }
  FUN_00e50a14(auStack_20,param_2,param_3,0,param_4,param_5,param_6,0,param_7);
  cVar1 = FUN_007c4658(auStack_30,local_28 + -1);
  if ((cVar1 == '\0') || (cVar1 = FUN_007c4658(auStack_10,local_8 + -1), cVar1 == '\0')) {
    cVar1 = FUN_007c4658(&local_40,local_38 - 1);
    if (cVar1 != '\0') {
      uVar2 = 2;
      cVar1 = FUN_007c4658(auStack_20,local_18 + -1);
      if (cVar1 != '\0') goto LAB_00e50c44;
    }
    uVar2 = 1;
    FUN_007a2304(auStack_20);
  }
  else {
    uVar2 = 0;
LAB_00e50c44:
    FUN_007a2304(auStack_20);
  }
LAB_00e50bc0:
  FUN_007a2304(&local_40);
  return uVar2;
}

