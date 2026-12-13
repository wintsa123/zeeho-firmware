// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007ee944
// address: 0x7ee944
// body: available
// range: 0x7ee944-0x7eeb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ee944(long param_1,long param_2,ulong param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lStack_10;
  long local_8;
  
  lVar7 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar7) {
    lVar5 = param_2;
    do {
      lVar2 = lVar5 + 1;
      lVar4 = lVar2 * 2;
      lVar6 = lVar4 + -1;
      plVar1 = (long *)(param_1 + lVar5 * 0x18);
      plVar3 = (long *)(param_1 + lVar2 * 0x30);
      if (*(long *)(param_1 + lVar2 * 0x30) < plVar3[-3]) {
        lVar4 = lVar6;
        plVar3 = (long *)(param_1 + lVar6 * 0x18);
      }
      lVar5 = plVar3[1];
      *plVar1 = *plVar3;
      plVar1[1] = lVar5;
      plVar1[2] = plVar3[2];
      lVar5 = lVar4;
    } while (lVar4 < lVar7);
    if ((param_3 & 1) == 0) goto LAB_007ee9c4;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = param_4[2];
      lVar7 = *param_4;
      lStack_10 = param_4[1];
      plVar3 = (long *)(param_1 + param_2 * 0x18);
      goto LAB_007eea68;
    }
    plVar3 = (long *)(param_1 + param_2 * 0x18);
    lVar4 = param_2;
LAB_007ee9c4:
    if (lVar4 == (long)(param_3 - 2) / 2) {
      lVar7 = lVar4 + 1;
      lVar4 = lVar7 * 2 + -1;
      lVar7 = param_1 + lVar7 * 0x30;
      lVar5 = *(long *)(lVar7 + -0x10);
      *plVar3 = *(long *)(lVar7 + -0x18);
      plVar3[1] = lVar5;
      plVar3[2] = *(long *)(lVar7 + -8);
      plVar3 = (long *)(param_1 + lVar4 * 0x18);
    }
  }
  local_8 = param_4[2];
  lStack_10 = param_4[1];
  lVar7 = *param_4;
  if (param_2 < lVar4) {
    lVar5 = (lVar4 + -1) / 2;
    lVar2 = *(long *)(param_1 + lVar5 * 0x18);
    while (lVar6 = lVar5, lVar2 < lVar7) {
      plVar3 = (long *)(param_1 + lVar6 * 0x18);
      plVar1 = (long *)(param_1 + lVar4 * 0x18);
      lVar5 = (lVar6 + -1) / 2;
      lVar4 = plVar3[1];
      *plVar1 = *plVar3;
      plVar1[1] = lVar4;
      plVar1[2] = plVar3[2];
      if (lVar6 <= param_2) break;
      lVar2 = *(long *)(param_1 + lVar5 * 0x18);
      lVar4 = lVar6;
    }
  }
LAB_007eea68:
  plVar3[2] = local_8;
  *plVar3 = lVar7;
  plVar3[1] = lStack_10;
  return;
}

