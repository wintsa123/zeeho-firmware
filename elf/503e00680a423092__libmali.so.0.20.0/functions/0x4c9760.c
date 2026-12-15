// 功能：功能未能确认；函数体调用了 FUN_0050b560、FUN_0050b580。
// rea decompile_all
// name: FUN_004c9760
// address: 0x4c9760
// body: available
// range: 0x4c9760-0x4c9857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004c9760(long param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  bVar1 = param_1 == 0 && param_2 == 0;
  if ((param_1 != 0 || param_2 != 0) && (param_1 != 0 && param_2 != 0)) {
    lVar4 = *(long *)(param_1 + 0x20);
    iVar2 = *(int *)(lVar4 + 0x40);
    while (iVar2 != 0) {
      lVar4 = *(long *)(lVar4 + 0x18);
      iVar2 = *(int *)(lVar4 + 0x40);
    }
    lVar3 = *(long *)(param_2 + 0x20);
    lVar4 = *(long *)(lVar4 + 8);
    iVar2 = *(int *)(lVar3 + 0x40);
    while (iVar2 != 0) {
      lVar3 = *(long *)(lVar3 + 0x18);
      iVar2 = *(int *)(lVar3 + 0x40);
    }
    lVar3 = *(long *)(lVar3 + 8);
    if (*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48)) {
      if (*(int *)(param_1 + 0x48) == 0x2b) {
        iVar2 = FUN_0050b560(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x44));
        if (iVar2 != 0) {
          iVar2 = FUN_0050b560(*(undefined4 *)(lVar4 + 0x44),*(undefined4 *)(lVar3 + 0x44));
          bVar1 = iVar2 != 0;
        }
      }
      else if ((*(int *)(param_1 + 0x98) == *(int *)(param_2 + 0x98)) &&
              (iVar2 = FUN_0050b580(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x44))
              , iVar2 != 0)) {
        iVar2 = FUN_0050b580(*(undefined4 *)(lVar4 + 0x44),*(undefined4 *)(lVar3 + 0x44));
        bVar1 = iVar2 != 0;
      }
    }
  }
  return bVar1;
}

