// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_007f6f58
// address: 0x7f6f58
// body: available
// range: 0x7f6f58-0x7f7083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007f6f58(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  long local_10;
  undefined4 local_8;
  
  if ((int)param_1[0xb] == 0) {
    return *(undefined1 (*) [16])(param_1[0x41] + 0xa8);
  }
  if ((int)param_1[0xb] == 1) {
    uVar3 = ((long *)param_1[10])[1];
    lVar1 = *(long *)param_1[10];
    FUN_007f329c(param_1[0x41],lVar1,uVar3);
    *(undefined4 *)(param_1 + 0xb) = 0;
  }
  else {
    local_8 = (undefined4)param_1[0x3f];
    lVar1 = *param_1;
    local_10 = 0;
    lVar2 = param_1[0x41];
    if ((lVar1 != 0) && (&local_10 != (long *)(lVar1 + 0x30))) {
      local_10 = *(long *)(lVar1 + 0x30);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
    }
    auVar4 = FUN_007ec3a8(lVar2,&local_10,param_1 + 10);
    lVar1 = auVar4._0_8_;
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    *(undefined4 *)(param_1 + 0xb) = 0;
    lVar2 = param_1[0x41];
    if (lVar1 == 0) {
      *(undefined8 *)(lVar2 + 0xa8) = 0;
      *(int *)(lVar2 + 0xb0) = auVar4._8_4_;
    }
    else {
      FUN_007d286c(lVar1,lVar2,0);
      *(long *)(lVar2 + 0xa8) = lVar1;
      *(int *)(lVar2 + 0xb0) = auVar4._8_4_;
      FUN_007d2870(lVar2,0);
    }
    uVar3 = auVar4._8_8_ & 0xffffffff;
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = lVar1;
  return auVar4;
}

