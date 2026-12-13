// 功能：功能未能确认；函数体调用了 FUN_00a5a368、FUN_00a5a344。
// rea decompile_all
// name: FUN_00a2504c
// address: 0xa2504c
// body: available
// range: 0xa2504c-0xa25113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a2504c(long param_1,ulong *param_2)

{
  ushort uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  
  uVar1 = *(ushort *)((long)param_2 + 0x36);
  if ((uVar1 >> 3 & 1) == 0) {
    if ((uVar1 >> 2 & 1) == 0) goto LAB_00a2506c;
  }
  else {
    if ((uVar1 >> 2 & 1) != 0) goto LAB_00a2506c;
    FUN_00a5a368(param_2);
    if (((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) ||
       ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) != 0)) goto LAB_00a2506c;
  }
  FUN_00a5a344(param_2);
LAB_00a2506c:
  uVar5 = param_2[1];
  lVar2 = FUN_00a5a00c(param_2);
  if (lVar2 != 0) {
    FUN_00a4f318(lVar2,param_2);
    FUN_00a58c48(param_2,*(undefined8 *)(lVar2 + 0x28));
  }
  puVar4 = (ulong *)param_2[1];
  param_2[4] = 0;
  uVar3 = *param_2;
  *puVar4 = *puVar4 & 7 | uVar3 & 0xfffffffffffffff8;
  *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar4;
  param_2[1] = 0;
  *param_2 = *param_2 & 7;
  FUN_00a4f360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x38),param_2);
  return uVar5;
}

