// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00a868cc
// address: 0xa868cc
// body: available
// range: 0xa868cc-0xa869a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a868cc(long param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  plVar2 = *(long **)(param_1 + 0x68);
  if ((plVar2 != (long *)0x0) && ((int)plVar2[1] != 0)) {
    (**(code **)(*plVar2 + 8))();
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(uint *)(param_1 + 0x98) < 2) {
    if (*(uint *)(param_1 + 0x98) != 0) {
      return;
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 0x9c) == 0) {
      FUN_00ffe354(param_1 + 0x90,param_1 + 0xa0,1,4);
      uVar3 = (ulong)*(uint *)(param_1 + 0x98);
    }
    lVar4 = *(long *)(param_1 + 0x90);
    for (puVar1 = (undefined4 *)(lVar4 + uVar3 * 4); puVar1 != (undefined4 *)(lVar4 + 4);
        puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x98) = 1;
  return;
}

