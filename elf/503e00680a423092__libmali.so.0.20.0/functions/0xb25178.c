// 功能：功能未能确认；通过 *param_1 + 0x270 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b25178
// address: 0xb25178
// body: available
// range: 0xb25178-0xb252db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b25178(long *param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  ulong uVar6;
  
  if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
    uVar6 = *(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 7 & 1;
    uVar4 = (uint)uVar6;
  }
  else {
    uVar4 = FUN_00a59d64(param_2,0x80,1);
    uVar6 = (ulong)(byte)uVar4;
    uVar4 = uVar4 & 0xff;
  }
  if (uVar4 == 0) {
    return uVar6;
  }
  uVar1 = *(ushort *)(param_2 + 0x36);
  uVar5 = uVar1 & 4;
  uVar3 = uVar1 & 0xc;
  if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
    if ((*(ulong *)(*(long *)(param_2 + 0x18) + 8) & 0x100) == 0) goto joined_r0x00b25200;
  }
  else {
    cVar2 = FUN_00a59d64(param_2,0x100,1);
    uVar5 = *(ushort *)(param_2 + 0x36) & 4;
    uVar3 = *(ushort *)(param_2 + 0x36) & 0xc;
    if (cVar2 == '\0') goto joined_r0x00b25200;
  }
  if ((uVar3 == 0) || (uVar5 != 0)) {
    uVar4 = (uint)(*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 6) & 1;
  }
  else {
    uVar4 = FUN_00a59d64(param_2,0x40,1);
    uVar4 = uVar4 & 0xff;
  }
  if (uVar4 == 0) {
    return uVar6;
  }
  uVar5 = *(ushort *)(param_2 + 0x36) & 4;
  uVar3 = *(ushort *)(param_2 + 0x36) & 0xc;
joined_r0x00b25200:
  if ((uVar3 == 0) || (uVar5 != 0)) {
    uVar4 = (uint)(*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0x13) & 1;
  }
  else {
    uVar4 = FUN_00a59d64(param_2,0x80000,2);
    uVar4 = uVar4 & 0xff;
  }
  if (uVar4 != 0) {
    if (*(code **)(*param_1 + 0x270) == (code *)&LAB_00661724) {
      uVar6 = (ulong)uVar4;
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x270))(param_1,param_2);
      uVar6 = (ulong)(uVar4 & 0xff ^ 1);
    }
  }
  return uVar6;
}

