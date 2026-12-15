// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007d007c
// address: 0x7d007c
// body: available
// range: 0x7d007c-0x7d0243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_007d007c(undefined8 param_1,long param_2,ulong param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_20 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar1);
  local_18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8);
  local_30 = FUN_0062f260(&local_20);
  if (local_30[0] == '\0') {
    uVar3 = FUN_00b44b5c(local_30);
    local_30._8_4_ = uVar3;
  }
  else {
    uVar3 = FUN_005c814c(local_30);
    local_30._8_4_ = uVar3;
  }
  if (uVar3 < 0x41) {
    local_30._0_8_ = (void *)0x0;
  }
  else {
    FUN_00fd8a88(local_30,0,0);
  }
  uVar4 = 1L << (uVar3 - 1 & 0x3f);
  if ((uint)local_30._8_4_ < 0x41) {
    local_30._0_8_ = local_30._0_8_ | uVar4;
  }
  else {
    uVar3 = uVar3 - 1 >> 6;
    *(ulong *)(local_30._0_8_ + (ulong)uVar3 * 8) =
         *(ulong *)(local_30._0_8_ + (ulong)uVar3 * 8) | uVar4;
  }
  FUN_007cf3b4(&local_20,param_1,param_2,param_3,param_4);
  if ((uint)local_30._8_4_ < 0x41) {
    uVar2 = (local_30._0_8_ & (CONCAT71(uStack_1f,local_20) ^ 0xffffffffffffffff)) == 0;
  }
  else {
    uVar2 = FUN_00fda2c8(local_30,&local_20);
  }
  if ((local_8 < 0x41) || (local_10 == (void *)0x0)) {
  }
  else {
    operator_delete__(local_10);
  }
  if (((uint)local_18 < 0x41) || ((void *)CONCAT71(uStack_1f,local_20) == (void *)0x0)) {
  }
  else {
    operator_delete__((void *)CONCAT71(uStack_1f,local_20));
  }
  if (((uint)local_30._8_4_ < 0x41) || ((void *)local_30._0_8_ == (void *)0x0)) {
    return uVar2;
  }
  operator_delete__((void *)local_30._0_8_);
  return uVar2;
}

