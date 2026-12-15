// 功能：功能未能确认；可见将 1 写入 param_5 偏移 0x43 处的操作。
// rea decompile_all
// name: FUN_00289c40
// address: 0x289c40
// body: available
// range: 0x289c40-0x289d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289c40(undefined8 param_1,undefined8 *param_2,uint param_3,uint param_4,long param_5)

{
  long lVar1;
  int iVar2;
  uint local_4;
  
  lVar1 = param_5 + (long)*(int *)(param_2 + 1) * 4;
  *(uint *)(lVar1 + 0xe8) =
       *(uint *)(lVar1 + 0xe8) & (1 << (ulong)(*(ushort *)*param_2 & 0x1f) ^ 0xffffffffU);
  lVar1 = param_5 + (long)*(int *)(param_2 + 1) * 4;
  *(uint *)(lVar1 + 0xe8) = *(uint *)(lVar1 + 0xe8) | 1 << (ulong)(param_3 & 0x1f);
  *(undefined1 *)(param_5 + 0x43) = 1;
  *(short *)*param_2 = (short)param_3;
  local_4 = param_3;
  FUN_002997e0(param_5 + 0x230,param_4,1,&local_4);
  iVar2 = *(int *)(param_2 + 1);
  if (iVar2 == 2) {
    iVar2 = FUN_002cee00(param_1,2,*(undefined2 *)*param_2);
    if (*(int *)((long)param_2 + 0x2c) != iVar2) {
      *(int *)((long)param_2 + 0x2c) = iVar2;
      *(undefined1 *)(param_5 + 0x40) = 1;
    }
    iVar2 = *(int *)(param_2 + 1);
  }
  FUN_0037bd80(*(undefined8 *)(param_5 + 0x30),
               *(undefined8 *)
                (*(long *)(param_5 + 0x238) +
                 (long)*(int *)(*(long *)(param_5 + 0x230) + (ulong)param_4 * 4) * 0x18 + 0x10),
               local_4 + iVar2 * 0x60);
  return;
}

