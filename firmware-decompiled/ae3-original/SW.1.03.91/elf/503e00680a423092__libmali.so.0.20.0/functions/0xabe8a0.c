// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00abe8a0
// address: 0xabe8a0
// body: available
// range: 0xabe8a0-0xabe98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abe8a0(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  param_3 = param_3 & 0x7fffffff;
  if (*(uint *)(param_1 + 0x360) <= param_3) {
    return;
  }
  uVar1 = (param_2 & 0x7fffffff) + 1;
  *(undefined4 *)(*(long *)(param_1 + 0x358) + (ulong)param_3 * 8) = 1;
  if (*(uint *)(param_1 + 0x360) < uVar1) {
    uVar6 = (ulong)uVar1;
    uVar4 = (ulong)*(uint *)(param_1 + 0x360);
    if (uVar6 < uVar4) {
      *(uint *)(param_1 + 0x360) = uVar1;
    }
    else if (uVar4 < uVar6) {
      if (*(uint *)(param_1 + 0x364) < uVar6) {
        FUN_00ffe354(param_1 + 0x358,param_1 + 0x368,uVar6,8);
        uVar4 = (ulong)*(uint *)(param_1 + 0x360);
      }
      lVar3 = *(long *)(param_1 + 0x358);
      puVar5 = (undefined8 *)(lVar3 + uVar4 * 8);
      puVar2 = (undefined8 *)(lVar3 + uVar6 * 8);
      if (puVar5 != puVar2) {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = *(undefined8 *)(param_1 + 0x368);
          }
          puVar5 = puVar5 + 1;
        } while (puVar2 != puVar5);
        lVar3 = *(long *)(param_1 + 0x358);
      }
      *(uint *)(param_1 + 0x360) = uVar1;
      goto LAB_00abe8f4;
    }
  }
  lVar3 = *(long *)(param_1 + 0x358);
LAB_00abe8f4:
  *(undefined8 *)(lVar3 + (ulong)(param_2 & 0x7fffffff) * 8) =
       *(undefined8 *)(lVar3 + (ulong)param_3 * 8);
  return;
}

