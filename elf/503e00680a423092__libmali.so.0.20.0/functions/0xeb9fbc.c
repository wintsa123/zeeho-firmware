// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00eb9fbc
// address: 0xeb9fbc
// body: available
// range: 0xeb9fbc-0xeba0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb9fbc(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 1;
  *param_1 = (long)(param_1 + 2);
  uVar2 = *(uint *)(param_1 + 0x13);
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  *(undefined4 *)((long)param_1 + 0x9c) = 0;
  *(uint *)(param_1 + 0x13) = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    plVar3 = (long *)param_1[0x14];
    lVar4 = (ulong)*(uint *)(param_1 + 0x15) << 3;
  }
  else {
    plVar3 = param_1 + 0x14;
    lVar4 = 0x40;
  }
  plVar1 = (long *)((long)plVar3 + lVar4);
  for (; plVar1 != plVar3; plVar3 = plVar3 + 1) {
    if (plVar3 != (long *)0x0) {
      *plVar3 = -8;
    }
  }
  *(undefined4 *)((long)param_1 + 0xe4) = 0;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
  uVar2 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    plVar3 = (long *)param_1[0x1d];
    lVar4 = (ulong)*(uint *)(param_1 + 0x1e) << 4;
  }
  else {
    plVar3 = param_1 + 0x1d;
    lVar4 = 0x80;
  }
  plVar1 = (long *)((long)plVar3 + lVar4);
  for (; plVar3 != plVar1; plVar3 = plVar3 + 2) {
    if (plVar3 != (long *)0x0) {
      *plVar3 = -8;
    }
  }
  param_1[0x2d] = (long)(param_1 + 0x2f);
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)((long)param_1 + 0x174) = 8;
  param_1[0x37] = (long)(param_1 + 0x39);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)((long)param_1 + 0x1c4) = 8;
  return;
}

