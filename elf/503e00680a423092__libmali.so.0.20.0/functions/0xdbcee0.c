// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbcee0
// address: 0xdbcee0
// body: available
// range: 0xdbcee0-0xdbd043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00dbcee0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 local_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined8 *local_b8;
  uint local_b0;
  void *local_a8;
  uint local_a0;
  void *local_98;
  uint local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  void *local_70;
  uint local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  FUN_00f0e9b0();
  local_c8 = (undefined1)param_5;
  uStack_c7 = (undefined1)((ulong)param_5 >> 8);
  uStack_c6 = (undefined1)((ulong)param_5 >> 0x10);
  local_68 = 1;
  local_60 = auStack_40;
  local_78 = local_c8;
  local_77 = uStack_c7;
  local_76 = uStack_c6;
  local_70 = (void *)0x0;
  local_4c = 0;
  local_50 = 8;
  local_48 = 0;
  local_88 = param_3;
  local_80 = param_4;
  local_58 = local_60;
  FUN_00dbcb20(&local_a8,&local_88,param_1);
  if (local_a0 < 2) {
    uVar1 = 0;
  }
  else {
    if (local_90 < 2) {
      uVar1 = 0;
      goto LAB_00dbcfbc;
    }
    FUN_00dbaab0(&local_b8,&local_a8);
    if (local_b0 < 0x41) {
      *param_2 = local_b8;
    }
    else {
      *param_2 = *local_b8;
      operator_delete__(local_b8);
    }
    uVar1 = 1;
  }
  if ((0x40 < local_90) && (local_98 != (void *)0x0)) {
    operator_delete__(local_98);
  }
LAB_00dbcfbc:
  if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
    operator_delete__(local_a8);
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  return uVar1;
}

