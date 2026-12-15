// 功能：功能未能确认；函数体调用了 FUN_0073e440、FUN_0070b4b4。
// rea decompile_all
// name: FUN_0070bebc
// address: 0x70bebc
// body: available
// range: 0x70bebc-0x70c023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0070bebc(long param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint local_4;
  
  cVar1 = FUN_0073e440();
  if (cVar1 == '\0') {
    return '\0';
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0x14);
  lVar5 = *(long *)(param_1 + (uVar4 & 0xfffffff) * -0x18 + 0x48);
  if (*(char *)(lVar5 + 0x10) == '\r') {
    if (*(uint *)(lVar5 + 0x20) < 0x41) {
      uVar3 = *(ulong *)(lVar5 + 0x18);
    }
    else {
      uVar3 = **(ulong **)(lVar5 + 0x18);
    }
    if (7 < uVar3) {
      return '\0';
    }
    local_4 = 0;
  }
  else {
    local_4 = 0;
    lVar2 = FUN_0070b4b4(lVar5,0x57e,&local_4);
    if ((lVar2 == 0) && (lVar5 = FUN_0070b4b4(lVar5,0x573,&local_4), lVar5 == 0)) {
      return '\0';
    }
    if (7 < local_4) {
      return '\0';
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x14);
  }
  lVar5 = *(long *)(param_1 + (uVar4 & 0xfffffff) * -0x18 + 0x60);
  if (*(char *)(lVar5 + 0x10) == '\r') {
    if (*(uint *)(lVar5 + 0x20) < 0x41) {
      uVar4 = *(ulong *)(lVar5 + 0x18);
    }
    else {
      uVar4 = **(ulong **)(lVar5 + 0x18);
    }
    if (uVar4 < 8) {
      return cVar1;
    }
  }
  else {
    lVar2 = FUN_0070b4b4(lVar5,0x572,&local_4);
    if (((lVar2 != 0) || (lVar5 = FUN_0070b4b4(lVar5,0x573,&local_4), lVar5 != 0)) && (local_4 < 8))
    {
      return cVar1;
    }
  }
  return '\0';
}

