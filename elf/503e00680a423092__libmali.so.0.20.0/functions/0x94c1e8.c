// 功能：功能未能确认；可见对 _M_fill_insert 的调用。
// rea decompile_all
// name: FUN_0094c1e8
// address: 0x94c1e8
// body: available
// range: 0x94c1e8-0x94c2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094c1e8(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  undefined4 local_4;
  
  *(long **)(param_1 + 0x10) = param_2;
  lVar1 = param_2[1];
  uVar4 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 2;
  local_4 = 0;
  lVar3 = lVar1 - *param_2 >> 3;
  uVar2 = lVar3 * 0x14c1bacf914c1bad;
  if (uVar4 < uVar2) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x18),
               *(long *)(param_1 + 0x20),uVar2 - uVar4,&local_4);
    param_2 = *(long **)(param_1 + 0x10);
    lVar1 = param_2[1];
  }
  else if (uVar2 < uVar4) {
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + lVar3 * 0x5306eb3e45306eb4;
    lVar1 = param_2[1];
  }
  lVar3 = *param_2;
  iVar5 = (int)(lVar1 - lVar3 >> 3) * -0x6eb3e453;
  if (iVar5 != 0) {
    lVar1 = 0;
    while( true ) {
      lVar3 = lVar3 + lVar1;
      lVar1 = lVar1 + 0x128;
      FUN_0094bdfc(param_1,lVar3);
      *(undefined4 *)(lVar3 + 0xdc) = 0;
      if (lVar1 == (ulong)(iVar5 - 1) * 0x128 + 0x128) break;
      lVar3 = **(long **)(param_1 + 0x10);
    }
  }
  return;
}

