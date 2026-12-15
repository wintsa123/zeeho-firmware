// 功能：功能未能确认；可见返回表达式 iVar2 != 1。
// rea decompile_all
// name: FUN_00fd5720
// address: 0xfd5720
// body: available
// range: 0xfd5720-0xfd584f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fd5720(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  lVar3 = *(long *)(param_1 + 8);
  if (*(undefined **)(lVar3 + 8) == &DAT_0130b6a0) {
    if ((*(byte *)(*(long *)(lVar3 + 0x10) + 0x1a) & 7) == 2) {
      cVar1 = FUN_00fd5720(lVar3 + 8);
      goto joined_r0x00fd57b8;
    }
  }
  else if ((*(byte *)(lVar3 + 0x1a) & 7) == 2) {
    cVar1 = FUN_00fcdf94();
joined_r0x00fd57b8:
    if (cVar1 != '\0') {
      return true;
    }
    if (*(undefined **)(*(long *)(param_1 + 8) + 0x28) == &DAT_0130b6a0) {
      cVar1 = FUN_00fd5720();
    }
    else {
      cVar1 = FUN_00fcdf94();
    }
    if (cVar1 != '\0') {
      return true;
    }
    lVar3 = *(long *)(param_1 + 8);
    FUN_007c4d4c(auStack_18,lVar3 + 8);
    FUN_00c21368(auStack_20,lVar3 + 0x20,0);
    if (*(undefined **)(lVar3 + 8) == &DAT_0130b6a0) {
      iVar2 = FUN_00fd48e8(lVar3 + 8,auStack_18);
    }
    else {
      iVar2 = FUN_00fcf554();
    }
    FUN_005deeac(auStack_18);
    return iVar2 != 1;
  }
  return false;
}

