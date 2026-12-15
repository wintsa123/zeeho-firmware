// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00fed1fc
// address: 0xfed1fc
// body: available
// range: 0xfed1fc-0xfed3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fed1fc(long *param_1,ulong *param_2)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined1 *local_120;
  uint local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_118 = 0;
  local_114 = 0x20;
  local_120 = auStack_110;
  (**(code **)(*param_1 + 8))(param_1,param_2,&local_120);
  uVar3 = FUN_00bbe2f0(local_120,local_120 + (ulong)local_118 * 4);
  local_90 = auStack_80;
  uVar4 = (int)param_1[2] - 1U & uVar3;
  puVar6 = (ulong *)(param_1[1] + (ulong)uVar4 * 8);
  puVar5 = *(ulong **)(param_1[1] + (ulong)uVar4 * 8);
  local_88 = 0;
  local_84 = 0x20;
  if ((((ulong)puVar5 & 1) == 0) && (puVar5 != (ulong *)0x0)) {
    do {
      local_88 = 0;
      cVar2 = (**(code **)(*param_1 + 0x10))(param_1,puVar5,&local_120,uVar3,&local_90);
      if (cVar2 != '\0') {
        puVar6 = (ulong *)0x0;
        if (local_90 == auStack_80) goto LAB_00fed2e0;
        goto LAB_00fed2d8;
      }
      local_88 = 0;
      puVar5 = (ulong *)*puVar5;
    } while ((((ulong)puVar5 & 1) == 0) && (puVar5 != (ulong *)0x0));
    if (local_90 != auStack_80) {
      puVar5 = (ulong *)0x0;
LAB_00fed2d8:
      free(local_90);
      if (puVar5 != (ulong *)0x0) goto LAB_00fed2e0;
    }
  }
  uVar4 = *(int *)((long)param_1 + 0x14) + 1;
  if ((uint)((int)param_1[2] * 2) < uVar4) {
    FUN_00fecd6c(param_1);
    local_88 = 0;
    local_84 = 0x20;
    local_90 = auStack_80;
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1,param_2,&local_90);
    puVar6 = (ulong *)(param_1[1] + (ulong)(uVar4 & (int)param_1[2] - 1U) * 8);
    if (local_90 != auStack_80) {
      free(local_90);
    }
    uVar4 = *(int *)((long)param_1 + 0x14) + 1;
  }
  *(uint *)((long)param_1 + 0x14) = uVar4;
  uVar1 = *puVar6;
  if (*puVar6 == 0) {
    uVar1 = (ulong)puVar6 | 1;
  }
  *param_2 = uVar1;
  *puVar6 = (ulong)param_2;
  puVar5 = param_2;
LAB_00fed2e0:
  if (local_120 != auStack_110) {
    free(local_120);
  }
  return puVar5;
}

