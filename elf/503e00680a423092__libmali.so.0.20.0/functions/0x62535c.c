// 功能：功能未能确认；可见将 0xffffffff 写入 ppvVar1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0062535c
// address: 0x62535c
// body: available
// range: 0x62535c-0x6254f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006253b8) */

void FUN_0062535c(long param_1)

{
  void **ppvVar1;
  undefined **local_9998 [3];
  void *local_9980;
  undefined1 *local_9968;
  undefined1 auStack_9958 [264];
  uint local_9850;
  undefined4 local_984c;
  void *local_9848 [4864];
  void *local_48;
  undefined **local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_006fd614(local_9998,param_1,0);
  local_984c = 0;
  local_9998[0] = &PTR_FUN_01363ce0;
  local_9850 = (uint)((byte)local_9850 | 1);
  local_9850 = local_9850 & 1;
  for (ppvVar1 = local_9848; &local_48 != ppvVar1; ppvVar1 = ppvVar1 + 0x13) {
    if (ppvVar1 != (void **)0x0) {
      *ppvVar1 = (void *)0x0;
      *(undefined4 *)(ppvVar1 + 1) = 0xffffffff;
    }
  }
  local_48 = *(void **)(param_1 + 0x10);
  local_38 = *(undefined8 *)(param_1 + 0x280);
  *(undefined ****)(param_1 + 0x280) = &local_40;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_40 = &PTR_LAB_0139ea30;
  local_30 = param_1;
  local_28 = param_1;
  FUN_006fe950();
  local_9998[0] = &PTR_FUN_01363ce0;
  local_40 = &PTR_LAB_01384b30;
  *(undefined8 *)(local_30 + 0x280) = local_38;
  if ((local_9850 & 1) == 0) {
    operator_delete(local_9848[0]);
  }
  local_9998[0] = (undefined **)&DAT_0139e8c0;
  if (local_9968 != auStack_9958) {
    free(local_9968);
  }
  operator_delete(local_9980);
  return;
}

