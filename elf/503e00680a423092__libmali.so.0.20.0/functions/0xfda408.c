// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// rea decompile_all
// name: FUN_00fda408
// address: 0xfda408
// body: available
// range: 0xfda408-0xfda59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fda408(long *param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulong *__src;
  ulong uVar3;
  ulong uVar4;
  void *local_10;
  
  if (param_3 < 0x41) {
    uVar3 = *param_2;
    uVar4 = (ulong)(0x40 - (int)param_2[1]);
    *(uint *)(param_1 + 1) = param_3;
    *param_1 = (long)(uVar3 << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
    FUN_00620e88(param_1);
    return param_1;
  }
  local_10 = operator_new__(((ulong)param_3 + 0x3f >> 6) << 3);
  __src = param_2;
  if (0x40 < (uint)param_2[1]) {
    __src = (ulong *)*param_2;
  }
  memcpy(local_10,__src,((ulong)(uint)param_2[1] + 0x3f >> 6) << 3);
  uVar1 = -(uint)param_2[1] & 0x3f;
  uVar2 = (int)((ulong)(uint)param_2[1] + 0x3f >> 6) - 1;
  *(long *)((long)local_10 + (ulong)uVar2 * 8) =
       (*(long *)((long)local_10 + (ulong)uVar2 * 8) << uVar1) >> uVar1;
  uVar1 = (uint)param_2[1];
  uVar3 = (ulong)uVar1 + 0x3f >> 6;
  if (uVar1 < 0x41) {
    uVar4 = *param_2;
  }
  else {
    uVar4 = *(ulong *)(*param_2 + (ulong)(uVar1 - 1 >> 6) * 8);
  }
  memset((void *)((long)local_10 + uVar3 * 8),-(uint)((uVar4 & 1L << (uVar1 - 1 & 0x3f)) != 0),
         ((ulong)(uint)((int)((ulong)param_3 + 0x3f >> 6) - (int)uVar3) & 0x1fffffff) << 3);
  uVar3 = 0xffffffffffffffff >> (-param_3 & 0x3f);
  if (param_3 < 0x41) {
    local_10 = (void *)((ulong)local_10 & uVar3);
  }
  else {
    uVar1 = (int)((ulong)param_3 + 0x3f >> 6) - 1;
    *(ulong *)((long)local_10 + (ulong)uVar1 * 8) =
         *(ulong *)((long)local_10 + (ulong)uVar1 * 8) & uVar3;
  }
  *(uint *)(param_1 + 1) = param_3;
  *param_1 = (long)local_10;
  return param_1;
}

