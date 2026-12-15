// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0xb6 处的操作。
// rea decompile_all
// name: FUN_007f940c
// address: 0x7f940c
// body: available
// range: 0x7f940c-0x7f954f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f940c(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  long local_10;
  undefined4 local_8;
  
  FUN_00ec7548(*(undefined8 *)param_1[0x54]);
  iVar1 = FUN_00d89610();
  if (iVar1 - 7U < 2) {
    lVar2 = *(long *)(param_1[0x54] + 0x298);
  }
  else {
    lVar2 = *(long *)(param_1[0x54] + 0x298);
    *(undefined1 *)(lVar2 + 0xb6) = 1;
  }
  if (iVar1 - 9U < 2) {
    *(undefined1 *)(lVar2 + 0xb7) = 1;
  }
  else if (iVar1 == 0xc) {
    return;
  }
  local_8 = (undefined4)param_1[0x3f];
  lVar2 = *param_1;
  local_10 = 0;
  lVar3 = param_1[0x41];
  if ((lVar2 != 0) && (&local_10 != (long *)(lVar2 + 0x30))) {
    local_10 = *(long *)(lVar2 + 0x30);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
  }
  auVar4 = FUN_007f9298(param_1);
  auVar5 = FUN_007df47c(lVar3,0xd5,&local_10,1,0,auVar4._0_8_,auVar4._8_8_,0);
  if (auVar5._0_8_ == 0) {
    *(undefined8 *)(lVar3 + 0xa8) = 0;
    *(int *)(lVar3 + 0xb0) = auVar5._8_4_;
  }
  else {
    FUN_007d286c(auVar5._0_8_,lVar3,0);
    *(undefined1 (*) [12])(lVar3 + 0xa8) = auVar5;
    FUN_007d2870(lVar3,0);
  }
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return;
}

