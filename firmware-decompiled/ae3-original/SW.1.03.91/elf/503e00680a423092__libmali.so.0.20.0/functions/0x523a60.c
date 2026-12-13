// 功能：功能未能确认；函数体调用了 FUN_003d5880。
// rea decompile_all
// name: FUN_00523a60
// address: 0x523a60
// body: available
// range: 0x523a60-0x523b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00523a60(undefined8 param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  
  if ((int)param_2[1] == 0) {
LAB_00523b20:
    uVar6 = 0;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    do {
      *(uint *)(*param_2 + uVar4 * 4) = ~*(uint *)(*param_2 + uVar4 * 4);
      uVar6 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar6;
    } while (uVar6 < *(uint *)(param_2 + 1));
    if (*(uint *)(param_2 + 1) == 0) goto LAB_00523b20;
    uVar4 = 1;
    uVar5 = 0;
    do {
      uVar4 = uVar4 + *(uint *)(*param_2 + uVar5 * 4);
      *(int *)(*param_2 + uVar5 * 4) = (int)uVar4;
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      uVar4 = uVar4 >> 0x20;
      uVar6 = *(uint *)(param_2 + 1);
    } while (uVar1 < uVar6);
    if (uVar4 == 0) {
      return 1;
    }
    uVar1 = uVar6 + 1;
    if (uVar1 <= uVar6) {
      uVar2 = uVar1;
      if (uVar1 < uVar6) {
        do {
          *(undefined4 *)(*param_2 + (ulong)uVar2 * 4) = 0;
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_2 + 1));
      }
      lVar3 = *param_2;
      uVar4 = (ulong)uVar1;
      goto LAB_00523b10;
    }
    uVar4 = (ulong)uVar1;
  }
  lVar3 = FUN_003d5880(param_1,uVar4 << 2);
  if (lVar3 == 0) {
    return 0;
  }
  uVar5 = 0;
  if ((int)param_2[1] != 0) {
    do {
      *(undefined4 *)(lVar3 + uVar5 * 4) = *(undefined4 *)(*param_2 + uVar5 * 4);
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  *param_2 = lVar3;
LAB_00523b10:
  *(int *)(param_2 + 1) = (int)uVar4;
  *(undefined4 *)(lVar3 + (ulong)uVar6 * 4) = 1;
  return 1;
}

