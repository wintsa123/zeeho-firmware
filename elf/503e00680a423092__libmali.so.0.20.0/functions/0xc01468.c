// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c01468
// address: 0xc01468
// body: available
// range: 0xc01468-0xc0154f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c01468(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  void *local_28;
  uint local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  uVar3 = *param_1;
  lVar1 = param_1[0xe];
  lVar2 = param_1[5];
  uVar4 = param_1[4];
  local_20 = FUN_00e9f634(uVar3,param_3);
  if (local_20 < 0x41) {
    local_28 = (void *)(0xffffffffffffffffU >> (-local_20 & 0x3f) & lVar1 - lVar2);
  }
  else {
    FUN_00fd8a88(&local_28,lVar1 - lVar2,0);
  }
  local_8 = 1;
  uStack_7 = 1;
  local_50 = local_18;
  uStack_48 = uStack_10;
  local_40 = CONCAT62(uStack_6,0x101);
  uVar3 = FUN_00c00884(param_2,uVar3,uVar4,&local_28,param_3,&local_50);
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
  return uVar3;
}

