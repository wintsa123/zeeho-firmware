// 功能：功能未能确认；可见将 1 写入 param_3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_004c3140
// address: 0x4c3140
// body: available
// range: 0x4c3140-0x4c321b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c3140(undefined8 param_1,long param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  int local_4;
  
  local_4 = 0;
  plVar5 = *(long **)(param_2 + 0xb8);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  lVar2 = *plVar5;
  lVar4 = *(long *)(lVar2 + 0x38);
  if (lVar4 != 0) {
    iVar1 = 1;
    do {
      local_4 = iVar1;
      lVar4 = *(long *)(lVar4 + 0x18);
      iVar1 = local_4 + 1;
    } while (lVar4 != 0);
    lVar2 = *plVar5;
  }
  uVar3 = FUN_0050c860(lVar2);
  lVar2 = FUN_0050ca00(param_1,*plVar5,0,plVar5[1],1,uVar3 & 0xffffffff,&local_4);
  if (lVar2 == 0) {
    return 0;
  }
  *(ushort *)(*plVar5 + 8) =
       *(ushort *)(*plVar5 + 8) & ((ushort)(1 << ((uVar3 & 0xffffffff) >> 2 & 7)) ^ 0xffff);
  *param_3 = lVar2;
  *(int *)(param_3 + 2) = local_4;
  *(undefined4 *)((long)param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 3) = 1;
  return 1;
}

