// 功能：功能未能确认；可见将 param_2 写入 plVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8b4f4
// address: 0xf8b4f4
// body: available
// range: 0xf8b4f4-0xf8b5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f8b4f4(long param_1,uint param_2,long param_3,undefined4 param_4,uint param_5)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if (param_5 == 0) {
    param_5 = param_2;
  }
  plVar2 = operator_new(0x48);
  FUN_00f83f88(plVar2,0,0,0);
  *(uint *)(plVar2 + 6) = param_2;
  plVar2[7] = param_3;
  *(undefined4 *)(plVar2 + 8) = param_4;
  *(byte *)((long)plVar2 + 0x34) = *(byte *)((long)plVar2 + 0x34) & 0xfe;
  *(uint *)((long)plVar2 + 0x44) = param_5;
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_00f8b350(param_1,plVar2,0);
  }
  lVar5 = 0;
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  plVar3 = *(long **)(param_1 + 0x108);
  lVar4 = *plVar3;
  *plVar2 = lVar4;
  plVar2[1] = (long)plVar3;
  *(long **)(lVar4 + 8) = plVar2;
  *plVar3 = (long)plVar2;
  plVar2[3] = lVar5;
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf8b5b8);
    (*pcVar1)();
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  if (*(uint *)(lVar5 + 0x18) < param_2) {
    *(uint *)(lVar5 + 0x18) = param_2;
  }
  return;
}

