// 功能：功能未能确认；函数体调用了 FUN_005c7e10、FUN_00ea1a00。
// rea decompile_all
// name: FUN_00bfc214
// address: 0xbfc214
// body: available
// range: 0xbfc214-0xbfc347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bfc214(undefined8 param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  while( true ) {
    bVar1 = *(byte *)(param_2 + 8);
    if ((((byte)(bVar1 - 1) < 6) || ((byte)(bVar1 - 0xf) < 2)) || ((bVar1 & 0xfd) == 9)) {
      return param_2;
    }
    lVar2 = FUN_005c7e10(param_1,param_2);
    uVar3 = FUN_00ea1a00(param_1,param_2);
    uVar3 = uVar3 & 0xffffffff;
    uVar9 = 0;
    if (uVar3 != 0) {
      uVar9 = ((uVar3 - 1) + (lVar2 + 7U >> 3)) / uVar3;
    }
    uVar4 = FUN_005c7e10(param_1,param_2);
    if (*(char *)(param_2 + 8) == '\x0e') {
      lVar2 = *(long *)(param_2 + 0x18);
    }
    else {
      if (*(char *)(param_2 + 8) != '\r') {
        return param_2;
      }
      uVar5 = FUN_00ea0920(param_1,param_2);
      uVar6 = FUN_00e9dfe0(uVar5,0);
      lVar2 = *(long *)(*(long *)(param_2 + 0x10) + (uVar6 & 0xffffffff) * 8);
    }
    lVar7 = FUN_005c7e10(param_1,lVar2);
    uVar8 = FUN_00ea1a00(param_1,lVar2);
    uVar8 = uVar8 & 0xffffffff;
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = ((uVar8 - 1) + (lVar7 + 7U >> 3)) / uVar8;
    }
    if (uVar6 * uVar8 < uVar9 * uVar3) break;
    uVar9 = FUN_005c7e10(param_1,lVar2);
    if (uVar9 < uVar4) {
      return param_2;
    }
    param_2 = lVar2;
  }
  return param_2;
}

