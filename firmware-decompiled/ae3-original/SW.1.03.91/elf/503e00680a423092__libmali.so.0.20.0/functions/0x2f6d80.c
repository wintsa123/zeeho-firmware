// 功能：功能未能确认；可见调用方 glDepthMask。
// rea decompile_all
// name: FUN_002f6d80
// address: 0x2f6d80
// body: available
// range: 0x2f6d80-0x2f6e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6d80(long param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  
  if (param_2 == '\0') {
    uVar2 = *(uint *)(param_1 + 0xc30);
    bVar5 = 0;
    uVar4 = 0;
    uVar1 = uVar2 & 0xfbffffff;
    *(uint *)(param_1 + 0xc30) = uVar1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc30);
    bVar5 = 8;
    uVar4 = 0x1000000;
    uVar1 = uVar2 | 0x4000000;
    *(uint *)(param_1 + 0xc30) = uVar1;
  }
  if ((uVar1 != uVar2) && ((uVar1 >> 0x18 & 1) != 0)) {
    if ((uVar1 >> 3 & 1) != 0) {
      lVar3 = FUN_00360940(param_1 + 0x13b40);
      *(byte *)(lVar3 + 0x23) = *(byte *)(lVar3 + 0x23) & 0xf7 | bVar5;
      FUN_00360960(param_1 + 0x13b40,1);
      *(uint *)(param_1 + 0xc34) = uVar4 | *(uint *)(param_1 + 0xc34) & 0xfeffffff;
    }
    *(uint *)(param_1 + 0xc3c) = uVar4 | *(uint *)(param_1 + 0xc3c) & 0xfeffffff;
  }
  return;
}

