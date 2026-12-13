// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e02120
// address: 0xe02120
// body: available
// range: 0xe02120-0xe0230f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e02120(undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4,
            undefined8 param_5,long param_6)

{
  undefined1 uVar1;
  void *local_a8;
  uint local_a0;
  void *local_98;
  uint local_90;
  char local_88;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  void *local_40;
  uint local_38;
  undefined1 auStack_20 [32];
  
  uVar1 = 0;
  FUN_00e01e6c(&local_98,param_1,param_3,param_5);
  if (local_88 != '\0') {
    local_38 = *(uint *)(*(long *)(param_6 + 0x20) + 0x20);
    if (local_38 < 0x41) {
      local_40 = *(void **)(*(long *)(param_6 + 0x20) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_40);
    }
    FUN_00e866b0(auStack_20,&local_40);
    FUN_00e8774c(auStack_80,param_2,auStack_20);
    FUN_00bd430c(auStack_20);
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    local_38 = local_90;
    if (local_90 < 0x41) {
      local_40 = local_98;
    }
    else {
      FUN_00fd8bd8(&local_40,&local_98);
    }
    FUN_00e866b0(auStack_20,&local_40);
    FUN_00e8a5f8(auStack_60,auStack_80,auStack_20);
    FUN_00bd430c(auStack_20);
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
    }
    local_a0 = *(uint *)(*(long *)(param_4 + 0x20) + 0x20);
    if (local_a0 < 0x41) {
      local_a8 = *(void **)(*(long *)(param_4 + 0x20) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_a8);
    }
    FUN_00e866b0(auStack_20,&local_a8);
    FUN_00e8bcd0(&local_40,param_2,auStack_20);
    FUN_00bd430c(auStack_20);
    if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
      operator_delete__(local_a8);
    }
    uVar1 = FUN_00e88444(&local_40,auStack_60);
    FUN_00bd430c(&local_40);
    FUN_00bd430c(auStack_60);
    FUN_00bd430c(auStack_80);
    if (((local_88 != '\0') && (0x40 < local_90)) && (local_98 != (void *)0x0)) {
      operator_delete__(local_98);
    }
  }
  return uVar1;
}

