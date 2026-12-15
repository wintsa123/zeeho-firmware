// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00acd3b4
// address: 0xacd3b4
// body: available
// range: 0xacd3b4-0xacd4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00acd3b4(ulong *param_1,long *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 uVar8;
  
  param_3 = param_3 & 0xfffffffffffffff8;
  puVar2 = (ulong *)FUN_009f8ac0(param_2,param_3);
  puVar1 = (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18);
  if (puVar2 == puVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  uVar6 = *(uint *)((*puVar2 & 0xfffffffffffffff8) + 0x18);
  puVar3 = puVar2;
  if (*(uint *)(param_3 + 0x18) < (uVar6 | (uint)(*puVar2 >> 1) & 3)) {
    uVar7 = 0;
    uVar8 = 0;
    uVar4 = 0;
  }
  else {
    uVar7 = puVar2[1];
    uVar8 = 0;
    uVar4 = puVar2[2];
    if (param_3 == (uVar7 & 0xfffffffffffffff8)) {
      puVar3 = puVar2 + 3;
      if (puVar3 == puVar1) {
        *param_1 = uVar4;
        param_1[1] = 0;
        param_1[2] = uVar7;
        *(undefined1 *)(param_1 + 3) = 1;
        return param_1;
      }
      uVar8 = 1;
      uVar6 = *(uint *)((puVar2[3] & 0xfffffffffffffff8) + 0x18);
    }
    if (*(ulong *)(uVar4 + 8) == param_3) {
      uVar4 = 0;
    }
  }
  uVar5 = 0;
  if (uVar6 <= *(uint *)(param_3 + 0x18)) {
    uVar5 = puVar3[2];
    uVar7 = puVar3[1];
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar7;
  *(undefined1 *)(param_1 + 3) = uVar8;
  return param_1;
}

