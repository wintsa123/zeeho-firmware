// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f87038
// address: 0xf87038
// body: available
// range: 0xf87038-0xf87127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f87038(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  cVar1 = FUN_00f6219c(*(undefined8 *)(param_1 + 0x100));
  if (cVar1 != '\0') {
    plVar2 = operator_new(0xe0);
    FUN_00f83f88(plVar2,1,0,0);
    *(undefined1 *)(plVar2 + 6) = 0;
    plVar2[8] = (long)(plVar2 + 10);
    plVar2[0xe] = (long)(plVar2 + 0x10);
    *(undefined4 *)((long)plVar2 + 0x4c) = 0x20;
    *(undefined4 *)((long)plVar2 + 0x7c) = 4;
    *(undefined1 *)((long)plVar2 + 0x31) = 0;
    plVar2[7] = 0;
    *(undefined4 *)(plVar2 + 9) = 0;
    *(undefined4 *)(plVar2 + 0xf) = 0;
    FUN_00f8d110(param_1,plVar2,0);
    lVar5 = 0;
    if (*(uint *)(param_1 + 0x70) != 0) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20)
      ;
    }
    plVar3 = *(long **)(param_1 + 0x108);
    lVar4 = *plVar3;
    *plVar2 = lVar4;
    plVar2[1] = (long)plVar3;
    *(long **)(lVar4 + 8) = plVar2;
    *plVar3 = (long)plVar2;
    plVar2[3] = lVar5;
  }
  FUN_00f8ecdc(param_1,param_2,param_3);
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xfff8;
  return;
}

