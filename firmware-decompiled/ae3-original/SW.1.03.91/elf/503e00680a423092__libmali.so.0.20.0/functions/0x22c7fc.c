// 功能：功能未能确认；函数体调用了 FUN_00f2c0fc、FUN_00f32804。
// rea decompile_all
// name: FUN_0022c7fc
// address: 0x22c7fc
// body: available
// range: 0x22c7fc-0x22c8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022c7fc(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  char *local_18 [2];
  undefined4 local_8;
  
  local_20 = &DAT_0140e830;
  cVar1 = FUN_00f2c0fc();
  if (cVar1 == '\0') {
    cVar1 = FUN_00f32804(param_1,&local_20);
    if (cVar1 == '\0') {
      uVar3 = FUN_00f6d34c(*(undefined8 *)(param_1 + 0xb8));
      FUN_00f67d4c(local_18,uVar3,local_20,*(undefined8 *)(local_20 + -0x18));
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x1a8))(*(long **)(param_1 + 0xc0),local_8,4);
      uVar2 = 0;
      goto LAB_0022c878;
    }
  }
  local_18[0] = " in \'.cv_string\' directive";
  local_8 = CONCAT22(local_8._2_2_,0x100);
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar2 = FUN_00f50088(param_1,local_18);
LAB_0022c878:
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_20 + -0x18,auStack_28);
  }
  return uVar2;
}

