// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bf9440
// address: 0xbf9440
// body: available
// range: 0xbf9440-0xbf953f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf9440(long param_1,long param_2,ulong param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar5) {
    lVar4 = param_2;
    do {
      lVar3 = lVar4 + 1;
      lVar1 = lVar3 * 2;
      plVar2 = (long *)(param_1 + lVar3 * 0x10);
      lVar3 = *(long *)(param_1 + lVar3 * 0x10);
      if (*(ulong *)(lVar3 + 0x20) < *(ulong *)(plVar2[-1] + 0x20)) {
        lVar1 = lVar1 + -1;
        plVar2 = (long *)(param_1 + lVar1 * 8);
        lVar3 = *(long *)(param_1 + lVar1 * 8);
      }
      *(long *)(param_1 + lVar4 * 8) = lVar3;
      lVar4 = lVar1;
    } while (lVar1 < lVar5);
    if ((param_3 & 1) == 0) goto LAB_00bf949c;
  }
  else {
    plVar2 = (long *)(param_1 + param_2 * 8);
    if ((param_3 & 1) != 0) goto LAB_00bf9508;
    lVar1 = param_2;
LAB_00bf949c:
    if (lVar1 == (long)(param_3 - 2) / 2) {
      lVar5 = lVar1 + 1;
      lVar1 = lVar5 * 2 + -1;
      *plVar2 = *(long *)(param_1 + lVar5 * 0x10 + -8);
      plVar2 = (long *)(param_1 + lVar1 * 8);
    }
  }
  if (param_2 < lVar1) {
    lVar5 = (lVar1 + -1) / 2;
    lVar4 = *(long *)(param_1 + lVar5 * 8);
    if (*(ulong *)(lVar4 + 0x20) < *(ulong *)(param_4 + 0x20)) {
      do {
        lVar3 = lVar5;
        *(long *)(param_1 + lVar1 * 8) = lVar4;
        plVar2 = (long *)(param_1 + lVar3 * 8);
        lVar5 = (lVar3 + -1) / 2;
        if (lVar3 <= param_2) break;
        lVar4 = *(long *)(param_1 + lVar5 * 8);
        lVar1 = lVar3;
      } while (*(ulong *)(lVar4 + 0x20) < *(ulong *)(param_4 + 0x20));
    }
  }
LAB_00bf9508:
  *plVar2 = param_4;
  return;
}

