// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bcbf48
// address: 0xbcbf48
// body: available
// range: 0xbcbf48-0xbcc02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcbf48(undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 *local_60;
  int local_58;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  int local_28;
  undefined1 auStack_20 [32];
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  uVar2 = FUN_00bcb3c4();
  FUN_00bcbc38(&local_60,uVar2);
  plVar3 = (long *)*param_1;
  plVar1 = plVar3 + (ulong)*(uint *)(param_1 + 2) * 0xc;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 0xc) {
    if (plVar3 != (long *)0x0) {
      *plVar3 = (long)(plVar3 + 2);
      *(undefined4 *)(plVar3 + 1) = 0;
      *(undefined4 *)((long)plVar3 + 0xc) = 4;
      if (local_58 != 0) {
        FUN_00783070(plVar3,&local_60);
      }
      *(undefined4 *)(plVar3 + 7) = 0;
      *(undefined4 *)((long)plVar3 + 0x3c) = 4;
      plVar3[6] = (long)(plVar3 + 8);
      if (local_28 != 0) {
        FUN_00bcbb64(plVar3 + 6,&local_30);
      }
    }
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_60 != auStack_50) {
    free(local_60);
  }
  return;
}

