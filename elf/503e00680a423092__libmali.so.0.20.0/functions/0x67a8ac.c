// 功能：功能未能确认；可见将 2 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0067a8ac
// address: 0x67a8ac
// body: available
// range: 0x67a8ac-0x67a9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067a8ac(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  
  param_1[0x12] = param_2;
  *param_1 = &PTR_FUN_013a0430;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 2;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0;
  plVar5 = *(long **)(*(long *)(*(long *)(param_2 + 8) + 0x20) + 0x28);
  param_1[0x23] = plVar5;
  pcVar7 = *(code **)(**(long **)(*plVar5 + 0x10) + 0x70);
  if (pcVar7 == (code *)&LAB_005bb30c) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*pcVar7)();
    plVar5 = (long *)param_1[0x23];
  }
  param_1[0x24] = uVar3;
  FUN_0067985c(param_1 + 0x25,plVar5);
  *(undefined4 *)((long)param_1 + 0x154) = 0;
  *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) | 1;
  uVar2 = *(uint *)(param_1 + 0x2a);
  *(uint *)(param_1 + 0x2a) = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    puVar4 = (undefined8 *)param_1[0x2b];
    lVar6 = (ulong)*(uint *)(param_1 + 0x2c) << 3;
  }
  else {
    puVar4 = param_1 + 0x2b;
    lVar6 = 0x100;
  }
  puVar1 = (undefined8 *)((long)puVar4 + lVar6);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)puVar4 = 0xffffffff;
    }
  }
  return;
}

