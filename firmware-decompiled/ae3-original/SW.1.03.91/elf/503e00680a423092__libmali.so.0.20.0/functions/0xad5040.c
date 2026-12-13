// 功能：功能未能确认；可见将 0 写入 param_1 偏移 400 处的操作。
// rea decompile_all
// name: FUN_00ad5040
// address: 0xad5040
// body: available
// range: 0xad5040-0xad50f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad5040(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  FUN_00ad283c(param_1,*(undefined8 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 400));
  iVar3 = *(int *)(param_1 + 400);
  if (iVar3 != 0) {
    lVar5 = 0;
    do {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x188) + lVar5);
      plVar1 = (long *)(*(long *)(param_1 + 0x188) + lVar5);
      lVar5 = lVar5 + 8;
      if (*plVar1 != 0) {
        uVar4 = *(uint *)(param_1 + 0x140);
        if (*(uint *)(param_1 + 0x144) <= uVar4) {
          FUN_00ffe354(param_1 + 0x138,param_1 + 0x148,0,8);
          uVar4 = *(uint *)(param_1 + 0x140);
        }
        *(undefined8 *)(*(long *)(param_1 + 0x138) + (ulong)uVar4 * 8) = *puVar2;
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
      }
    } while (lVar5 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  *(undefined4 *)(param_1 + 400) = 0;
  return;
}

