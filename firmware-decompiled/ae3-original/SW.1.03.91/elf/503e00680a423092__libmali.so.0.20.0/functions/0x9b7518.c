// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009b7518
// address: 0x9b7518
// body: available
// range: 0x9b7518-0x9b7627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_009b7518(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 auStack_20 [4];
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar5 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    puVar6 = (undefined8 *)(param_2 + uVar5 * -0x18);
  }
  else {
    puVar6 = *(undefined8 **)(param_2 + -8);
    uVar5 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  lVar7 = (long)(uVar5 * 0x18) >> 3;
  puVar2 = auStack_20;
  lVar8 = lVar7 * -0x5555555555555555;
  local_28 = 0;
  local_24 = 4;
  local_30 = puVar2;
  if (lVar8 < 5) {
    uVar5 = 0;
    if (lVar8 == 0) goto LAB_009b75a4;
  }
  else {
    FUN_00ffe354(&local_30,puVar2,lVar8,8);
    puVar2 = local_30 + local_28;
  }
  puVar3 = puVar2;
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar6;
    puVar3 = puVar4;
    puVar6 = puVar6 + 3;
  } while (puVar4 != puVar2 + lVar7 * 0xaaaaaaaaaaaaaab);
  uVar5 = (ulong)local_28;
LAB_009b75a4:
  local_28 = (uint)(uVar5 + lVar8);
  uVar1 = FUN_00e3c880(param_1,param_2,local_30,uVar5 + lVar8 & 0xffffffff);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  return uVar1;
}

