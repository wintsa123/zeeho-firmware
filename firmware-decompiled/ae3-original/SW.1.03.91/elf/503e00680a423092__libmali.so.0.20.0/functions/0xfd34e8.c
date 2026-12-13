// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd34e8
// address: 0xfd34e8
// body: available
// range: 0xfd34e8-0xfd363f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd34e8(long param_1,long *param_2,undefined *param_3)

{
  long local_70;
  void *local_68;
  undefined2 local_60;
  byte local_5e;
  undefined *local_58 [3];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [18];
  byte local_6;
  
  local_70 = *param_2;
  local_68 = (void *)param_2[1];
  local_60 = (undefined2)param_2[2];
  local_5e = local_5e & 0xf0 |
             *(byte *)((long)param_2 + 0x12) & 7 | (*(byte *)((long)param_2 + 0x12) >> 3 & 1) << 3;
  *param_2 = (long)&DAT_0130b6c0;
  if (param_3 == &DAT_0130b6a0) {
    local_58[0] = &DAT_0130b6c0;
    FUN_00fcdf0c(local_58,&local_70);
    FUN_00fd34e8(auStack_40,local_58,local_70);
    FUN_00fcdc3c(auStack_18,&LAB_0130b6d0);
    local_6 = local_6 & 0xf0 | 3;
    if (param_1 + 8 != 0) {
      FUN_00fd33e8(param_1 + 8,&DAT_0130b6a0,auStack_40,auStack_20);
    }
    FUN_005deeac(auStack_18);
    FUN_005deeac(auStack_38);
    if (0x7f < *(int *)(local_58[0] + 4) + 0x40U) {
      FUN_00fccb98(local_58);
    }
  }
  else if (param_1 + 8 != 0) {
    *(undefined **)(param_1 + 8) = &DAT_0130b6c0;
    FUN_00fcdf0c(param_1 + 8,&local_70);
  }
  if ((*(int *)(local_70 + 4) + 0x40U < 0x80) || (local_68 == (void *)0x0)) {
    return;
  }
  operator_delete__(local_68);
  return;
}

