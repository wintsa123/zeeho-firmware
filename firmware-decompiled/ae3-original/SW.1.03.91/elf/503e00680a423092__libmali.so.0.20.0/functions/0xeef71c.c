// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00eef71c
// address: 0xeef71c
// body: available
// range: 0xeef71c-0xeef883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00eef71c(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  long *plVar12;
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20 [32];
  
  puVar10 = (ulong *)(param_2[2] & 0xfffffffffffffff8);
  if (((uint)param_2[2] >> 2 & 1) != 0) {
    puVar10 = (ulong *)*puVar10;
  }
  uVar1 = *(undefined2 *)((long)param_2 + 2);
  if (param_2[-(ulong)*(uint *)(param_2 + 1)] == 0) {
    lVar11 = 0;
    plVar12 = (long *)0x0;
  }
  else {
    plVar3 = *(long **)(param_2[-(ulong)*(uint *)(param_2 + 1)] + 8);
    plVar12 = plVar3 + 3;
    lVar11 = *plVar3;
  }
  local_30 = local_20;
  puVar8 = param_2 + (1 - (ulong)*(uint *)(param_2 + 1));
  uVar9 = (long)param_2 - (long)puVar8 >> 3;
  local_28 = 0;
  local_24 = 4;
  if (uVar9 < 5) {
    uVar7 = 0;
    lVar4 = 0;
  }
  else {
    FUN_00ffe354(&local_30,local_30,uVar9);
    uVar7 = (ulong)local_28;
    lVar4 = uVar7 << 3;
  }
  puVar2 = local_30;
  puVar5 = (undefined8 *)(local_30 + lVar4);
  if (puVar8 != param_2) {
    do {
      uVar6 = *puVar8;
      puVar8 = puVar8 + 1;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = uVar6;
      }
      puVar5 = puVar5 + 1;
    } while (param_2 != puVar8);
    uVar7 = (ulong)local_28;
  }
  local_28 = (uint)(uVar7 + uVar9);
  uVar6 = 0;
  if (lVar11 != 0) {
    uVar6 = FUN_00eef37c(puVar10,plVar12,lVar11);
  }
  uVar6 = FUN_00eaaaf4(puVar10,uVar1,uVar6,puVar2,uVar7 + uVar9 & 0xffffffff,2,1);
  *param_1 = uVar6;
  if (local_30 != local_20) {
    free(local_30);
  }
  return param_1;
}

