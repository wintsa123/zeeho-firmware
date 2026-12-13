// 功能：功能未能确认；可见将 param_5 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0025f1e0
// address: 0x25f1e0
// body: available
// range: 0x25f1e0-0x25f317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025f1e0(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  
  lVar1 = param_2 + 0x5c8;
  lVar3 = FUN_0053b1a0(lVar1);
  if (*(int *)(lVar3 + 0x10) != 0) {
    uVar4 = *(uint *)(param_2 + 0x5e0) * 2;
    if (0x400 < uVar4) {
      uVar4 = 0x400;
    }
    if (*(uint *)(param_2 + 0x5e0) < uVar4) {
      FUN_0053b240(lVar1,lVar3);
      cVar2 = FUN_0025d480(param_1,param_2,uVar4);
      if (cVar2 == '\0') {
        lVar3 = FUN_0053b1a0(lVar1);
        FUN_0053c080(param_2 + 0x588,*(undefined4 *)(lVar3 + 0x10),0);
      }
      else {
        lVar3 = FUN_0053b1a0(lVar1);
      }
    }
    else {
      FUN_0053c080(param_2 + 0x588,*(int *)(lVar3 + 0x10),0);
    }
  }
  *(undefined4 *)(lVar3 + 0x20) = param_5;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(param_4,param_3);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(param_6,param_7);
  FUN_0053bd20(param_2 + 0x588,param_7,lVar3);
  FUN_0053b280(lVar1,lVar3);
  return lVar3;
}

