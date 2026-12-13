// 功能：功能未能确认；检查 local_58[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00efb020
// address: 0xefb020
// body: available
// range: 0xefb020-0xefb15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00efb058) */

long FUN_00efb020(long param_1,long param_2)

{
  uint uVar1;
  undefined1 **ppuVar2;
  ulong uVar3;
  long lVar4;
  uint local_58 [2];
  undefined1 *local_50 [4];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (param_1 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    return param_1;
  }
  uVar1 = *(uint *)(param_1 + 8);
  local_58[0] = (uint)((byte)local_58[0] | 1);
  local_58[1] = 0;
  local_58[0] = local_58[0] & 1;
  for (ppuVar2 = local_50; ppuVar2 != &local_30; ppuVar2 = ppuVar2 + 1) {
    if (ppuVar2 != (undefined1 **)0x0) {
      *ppuVar2 = (undefined1 *)0xfffffffffffffffc;
    }
  }
  local_30 = auStack_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00efaea0(local_58,param_1 + (ulong)uVar1 * -8,param_1);
  FUN_00efaea0(local_58,param_2 + (ulong)*(uint *)(param_2 + 8) * -8,param_2);
  uVar3 = *(ulong *)(param_1 + 0x10);
  if (((uint)uVar3 >> 2 & 1) == 0) {
    uVar3 = uVar3 & 0xfffffffffffffff8;
  }
  else {
    uVar3 = *(ulong *)(uVar3 & 0xfffffffffffffff8);
  }
  lVar4 = FUN_00ef6290(uVar3,local_30,local_28);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if ((local_58[0] & 1) == 0) {
    operator_delete(local_50[0]);
  }
  return lVar4;
}

