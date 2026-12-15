// 功能：功能未能确认；函数体调用了 FUN_0062f260、FUN_00fd1d68。
// rea decompile_all
// name: FUN_007e3bb4
// address: 0x7e3bb4
// body: available
// range: 0x7e3bb4-0x7e3c73 inclusive
// range: 0x7e3cb8-0x7e3cdb inclusive
// range: 0x7e3d0c-0x7e3d8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e3bb4(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined1 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_38 [16];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  local_50 = param_4;
  uStack_48 = param_5;
  auVar3 = FUN_0062f260(&local_50);
  if (auVar3[0] == '\t') {
    FUN_00fd1d68((float)param_1,local_38);
    uVar2 = FUN_00fcdbec();
  }
  else {
    if (auVar3[0] != '\n') {
      FUN_00fd1da8(param_1,local_38);
      uVar2 = FUN_00fcdbf8();
      FUN_00fd5fac(auStack_18,local_38,uVar2);
      FUN_00fce240(local_38);
      local_38 = auVar3;
      uVar1 = FUN_0062f260(local_38);
                    /* WARNING: Could not recover jumptable at 0x007e3c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar3 = (*(code *)(&UNK_007e3c74 + (long)(char)(&DAT_01284dcc)[(uVar1 & 0xff) - 8] * 4))();
      return auVar3;
    }
    FUN_00fd1da8(param_1,local_38);
    uVar2 = FUN_00fcdbf8();
  }
  FUN_00fd5fac(auStack_18,local_38,uVar2);
  FUN_00fce240(local_38);
  auVar3 = FUN_007e3b60(param_2,auStack_20,param_3,local_50,uStack_48,param_6);
  FUN_005deeac(auStack_18);
  return auVar3;
}

