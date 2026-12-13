// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00fd12c8。
// rea decompile_all
// name: FUN_00d77ab0
// address: 0xd77ab0
// body: available
// range: 0xd77ab0-0xd77bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00d77ab0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  float fVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 uStack_21;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  
  if (*(char *)(*param_1 + 8) == '\x02') {
    lVar1 = FUN_00fcdc28();
    if (param_1[4] == lVar1) {
      param_1 = (long *)(param_1[5] + 8);
    }
    else {
      param_1 = param_1 + 4;
    }
    fVar4 = (float)FUN_00fd12c8(param_1);
    dVar5 = (double)fVar4;
  }
  else {
    if (*(char *)(*param_1 + 8) == '\x03') {
      lVar1 = FUN_00fcdc28();
      if (param_1[4] == lVar1) {
        auVar6 = FUN_00fd130c(param_1[5] + 8);
      }
      else {
        auVar6 = FUN_00fd130c(param_1 + 4);
      }
      return auVar6;
    }
    lVar1 = FUN_00fcdc28();
    if (param_1[4] == lVar1) {
      FUN_00fd3790(&local_18,param_1 + 4);
    }
    else {
      FUN_00fce17c();
    }
    uVar2 = FUN_00fcdbf8();
    FUN_00fd6248(auStack_20,uVar2,0,&uStack_21);
    plVar3 = &local_18;
    if (local_18 == lVar1) {
      plVar3 = (long *)(local_10 + 8);
    }
    dVar5 = (double)FUN_00fd130c(plVar3);
    FUN_005deeac(&local_18);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}

