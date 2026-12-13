// 功能：功能未能确认；函数体调用了 FUN_003f87c0、FUN_003f87e0。
// rea decompile_all
// name: FUN_00526f80
// address: 0x526f80
// body: available
// range: 0x526f80-0x527097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00526f80(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  iVar1 = FUN_003f87c0(*(undefined8 *)(param_2 + 8));
  iVar2 = FUN_003f87e0(*(undefined8 *)(param_2 + 8));
  lVar3 = FUN_003f51a0(*param_1,iVar1);
  if (lVar3 == 0) {
    return 0;
  }
  FUN_003f5c00(lVar3,param_2);
  if (0 < iVar1) {
    lVar7 = 0;
    lVar6 = 0;
    do {
      lVar4 = FUN_003f50c0(*param_1,iVar2);
      if (lVar4 == 0) {
        return 0;
      }
      lVar5 = FUN_003f9280(*(undefined8 *)(param_2 + 8));
      *(long *)(lVar4 + 8) = lVar5;
      if (lVar5 == 0) {
        return 0;
      }
      lVar5 = 0;
      if (0 < iVar2) {
        do {
          *(undefined8 *)(*(long *)(lVar4 + 0x38) + lVar5) =
               *(undefined8 *)(*(long *)(param_2 + 0x38) + lVar5 + lVar7);
          lVar5 = lVar5 + 8;
        } while (lVar5 != ((ulong)(iVar2 - 1) + 1) * 8);
      }
      lVar7 = lVar7 + (long)iVar2 * 8;
      *(long *)(*(long *)(lVar3 + 0x18) + lVar6) = lVar4;
      lVar6 = lVar6 + 8;
    } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  return lVar3;
}

