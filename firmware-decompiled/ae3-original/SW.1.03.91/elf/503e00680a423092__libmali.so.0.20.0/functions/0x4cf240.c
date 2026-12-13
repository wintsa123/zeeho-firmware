// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_004cf240
// address: 0x4cf240
// body: available
// range: 0x4cf240-0x4cf347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004cf240(long param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0x48) != 0x43) {
    return 0;
  }
  uVar2 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
  if (uVar2 != 0) {
    lVar5 = 0;
    lVar4 = 0;
    do {
      uVar3 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
      bVar1 = true;
      switch(uVar3) {
      case 0:
        bVar1 = *(char *)(*(long *)(param_1 + 0x98) + lVar4) == '\0';
        break;
      case 1:
        bVar1 = *(short *)(*(long *)(param_1 + 0x98) + lVar4 * 2) == 0;
        break;
      case 2:
        bVar1 = *(int *)(*(long *)(param_1 + 0x98) + lVar5) == 0;
        break;
      case 3:
        bVar1 = *(long *)(*(long *)(param_1 + 0x98) + lVar5 * 2) == 0;
      }
      if ((param_2 == 0) != bVar1) {
        return 0;
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 4;
    } while ((uint)lVar4 < uVar2);
  }
  return 1;
}

