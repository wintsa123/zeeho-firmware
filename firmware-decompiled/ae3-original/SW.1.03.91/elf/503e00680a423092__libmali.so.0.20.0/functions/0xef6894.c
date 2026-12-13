// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00ef6894
// address: 0xef6894
// body: available
// range: 0xef6894-0xef69b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ef6894(long *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20 [32];
  
  puVar8 = (ulong *)(param_2[2] & 0xfffffffffffffff8);
  if (((uint)param_2[2] >> 2 & 1) != 0) {
    puVar8 = (ulong *)*puVar8;
  }
  uVar6 = (ulong)*(uint *)(param_2 + 1);
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  puVar7 = param_2 + -uVar6;
  if (uVar6 < 5) {
    uVar5 = 0;
    lVar2 = 0;
  }
  else {
    FUN_00ffe354(&local_30,local_30,uVar6,8);
    uVar5 = (ulong)local_28;
    lVar2 = uVar5 << 3;
  }
  puVar1 = local_30;
  puVar3 = (undefined8 *)(local_30 + lVar2);
  if (param_2 != puVar7) {
    do {
      uVar4 = *puVar7;
      puVar7 = puVar7 + 1;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = uVar4;
      }
      puVar3 = puVar3 + 1;
    } while (param_2 != puVar7);
    uVar5 = (ulong)local_28;
  }
  uVar9 = uVar5 + uVar6 & 0xffffffff;
  local_28 = (uint)(uVar5 + uVar6);
  lVar2 = FUN_00ef0c78(0x18,uVar9);
  FUN_00ef46c4(lVar2,puVar8,4,2,puVar1,uVar9,0,0);
  *(undefined4 *)(lVar2 + 4) = 0;
  *param_1 = lVar2;
  if (local_30 != local_20) {
    free(local_30);
  }
  return param_1;
}

