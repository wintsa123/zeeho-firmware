// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ea5438
// address: 0xea5438
// body: available
// range: 0xea5438-0xea54ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ea5438(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  void *__s2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  lVar2 = FUN_00efcf20(param_2);
  if (param_1 != lVar2) {
    auVar3 = FUN_0099ebec(param_1,3);
    __s2 = auVar3._0_8_;
    if (auVar3._8_8_ == 0) {
      auVar3 = FUN_0099ebec(param_1,2);
      lVar2 = auVar3._8_8_;
      __s2 = auVar3._0_8_;
      auVar3 = FUN_00f0c9c8(param_2);
      auVar4._8_8_ = lVar2;
      auVar4._0_8_ = auVar3._0_8_;
      if (lVar2 != auVar3._8_8_) {
        return 0;
      }
      if (lVar2 == 0) {
        return 1;
      }
    }
    else {
      auVar4 = FUN_00f0c9c8(param_2);
      if (auVar3._8_8_ != auVar4._8_8_) {
        return 0;
      }
    }
    iVar1 = memcmp(auVar4._0_8_,__s2,auVar4._8_8_);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}

