// 功能：功能未能确认；函数体调用了 FUN_0100507c、FUN_00ffe354。
// rea decompile_all
// name: FUN_01005128
// address: 0x1005128
// body: available
// range: 0x1005128-0x100524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01005128(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  long local_30;
  ulong local_28;
  long local_20;
  long local_18;
  long local_10;
  ulong local_8;
  
  FUN_0100507c(&local_20,param_1,param_2,param_4,param_5);
  while (local_18 != 0) {
    uVar3 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
      FUN_00ffe354(param_3,param_3 + 2,0,0x10);
      uVar3 = *(uint *)(param_3 + 1);
    }
    plVar1 = (long *)(*param_3 + (ulong)uVar3 * 0x10);
    *plVar1 = local_20;
    plVar1[1] = local_18;
    local_30 = local_10;
    local_28 = local_8;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    uVar4 = FUN_01006044(&local_30,param_4,param_5,0);
    local_8 = FUN_01005f70(&local_30,param_4,param_5,uVar4);
    if (local_28 < uVar4) {
      uVar4 = local_28;
    }
    local_20 = local_30 + uVar4;
    uVar2 = uVar4;
    if (uVar4 < local_8) {
      uVar2 = local_8;
    }
    if (local_28 < uVar2) {
      uVar2 = local_28;
    }
    if (local_28 < local_8) {
      local_8 = local_28;
    }
    local_10 = local_30 + local_8;
    local_8 = local_28 - local_8;
    local_18 = uVar2 - uVar4;
  }
  return;
}

