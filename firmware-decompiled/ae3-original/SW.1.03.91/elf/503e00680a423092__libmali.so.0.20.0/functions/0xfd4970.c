// 功能：功能未能确认；函数体调用了 FUN_00fd4970、FUN_00fce01c。
// rea decompile_all
// name: FUN_00fd4970
// address: 0xfd4970
// body: available
// range: 0xfd4970-0xfd4a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd49ec to 0xfce01c FUN_00fce01c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd4970(long param_1,long param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_2 + 8);
  puVar2 = *(undefined **)(lVar5 + 8);
  if (*(undefined **)(lVar4 + 8) == puVar2) {
    do {
      if (puVar2 == &DAT_0130b6a0) {
        cVar1 = FUN_00fd4970(lVar4 + 8,lVar5 + 8);
      }
      else {
        cVar1 = FUN_00fce01c(lVar4 + 8,lVar5 + 8);
      }
      if (cVar1 == '\0') {
        return 0;
      }
      if (*(undefined **)(lVar4 + 0x28) != *(undefined **)(lVar5 + 0x28)) {
        return 0;
      }
      if (*(undefined **)(lVar4 + 0x28) != &DAT_0130b6a0) {
        uVar3 = FUN_00fce01c(lVar4 + 0x28,lVar5 + 0x28);
        return uVar3;
      }
      lVar4 = *(long *)(lVar4 + 0x30);
      lVar5 = *(long *)(lVar5 + 0x30);
      puVar2 = *(undefined **)(lVar4 + 8);
    } while (puVar2 == *(undefined **)(lVar5 + 8));
  }
  return 0;
}

