// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_00513e00。
// rea decompile_all
// name: FUN_004c3d60
// address: 0x4c3d60
// body: available
// range: 0x4c3d60-0x4c3e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c3d60(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = *(uint *)(param_2 + 0x18);
  lVar4 = FUN_003d5880(param_1,(ulong)uVar2 << 6);
  if (lVar4 == 0) {
    return 0;
  }
  if (uVar2 != 0) {
    lVar1 = (ulong)(uVar2 - 1) + 1;
    lVar6 = lVar4;
    do {
      lVar5 = lVar6 + 0x40;
      FUN_00513e00(lVar6,param_1);
      lVar6 = lVar5;
    } while (lVar5 != lVar4 + lVar1 * 0x40);
    lVar6 = 0;
    do {
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + lVar6);
      lVar6 = lVar6 + 8;
      if (((*(long *)(lVar5 + 0x78) != 0) && (*(long *)(param_2 + 8) != lVar5)) &&
         (iVar3 = FUN_00513ea0(lVar4 + (long)*(int *)(*(long *)(lVar5 + 0x78) + 0xc0) * 0x40,lVar5),
         iVar3 == 0)) {
        return 0;
      }
    } while (lVar6 != lVar1 * 8);
  }
  return lVar4;
}

