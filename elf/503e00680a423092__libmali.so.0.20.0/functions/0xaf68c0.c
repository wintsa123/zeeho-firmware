// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00af68c0
// address: 0xaf68c0
// body: available
// range: 0xaf68c0-0xaf69c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af68c0(long *param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  
  lVar6 = *(long *)(param_2 + 0x88);
  *param_1 = lVar6;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  pcVar4 = *(code **)(**(long **)(lVar6 + 0x10) + 0x28);
  if (pcVar4 == (code *)&LAB_005bb2fc) {
    lVar3 = 0;
  }
  else {
    lVar3 = (*pcVar4)();
    lVar6 = *param_1;
  }
  param_1[4] = lVar3;
  param_1[5] = 0;
  plVar5 = param_1 + 9;
  lVar3 = *(long *)(lVar6 + 0x68);
  lVar6 = *(long *)(lVar6 + 0x60);
  param_1[6] = param_3;
  param_1[7] = (long)plVar5;
  uVar2 = (ulong)(lVar3 - lVar6) >> 3;
  uVar7 = uVar2 & 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 8;
  if (8 < uVar7) {
    FUN_00af12f4(param_1 + 7,uVar7);
    plVar5 = (long *)param_1[7];
  }
  plVar1 = plVar5 + uVar7 * 2;
  *(int *)(param_1 + 8) = (int)uVar2;
  for (; plVar5 != plVar1; plVar5 = plVar5 + 2) {
    if (plVar5 != (long *)0x0) {
      *plVar5 = 0;
      plVar5[1] = 0;
    }
  }
  param_1[0x19] = (long)(param_1 + 0x1b);
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 8;
  param_1[0x23] = (long)(param_1 + 0x25);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x124) = 8;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

