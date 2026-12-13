// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0086ba10
// address: 0x86ba10
// body: available
// range: 0x86ba10-0x86bbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0086ba10(ulong *param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_10 = **(char **)(param_2[1] + 0x28);
  local_8 = *(undefined8 *)(*(char **)(param_2[1] + 0x28) + 8);
  if (local_10 == '\0') {
    uVar1 = FUN_00b44b5c(&local_10);
  }
  else {
    uVar1 = FUN_005c814c(&local_10);
  }
  local_10 = **(char **)(*param_2 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(*param_2 + 0x28) + 8);
  if (local_10 == '\0') {
    uVar2 = FUN_00b44b5c(&local_10);
    *(uint *)(param_1 + 1) = uVar2;
    if (0x40 < uVar2) goto LAB_0086ba80;
LAB_0086bb48:
    *param_1 = 0;
  }
  else {
    uVar2 = FUN_005c814c(&local_10);
    *(uint *)(param_1 + 1) = uVar2;
    if (uVar2 < 0x41) goto LAB_0086bb48;
LAB_0086ba80:
    FUN_00fd8a88(param_1,0,0);
  }
  uVar2 = (uint)param_1[1];
  if (uVar2 < 0x41) {
    uVar4 = 0xffffffffffffffff;
    uVar3 = 0xffffffffffffffff >> (-uVar2 & 0x3f);
  }
  else {
    memset((void *)*param_1,-1,((ulong)uVar2 + 0x3f >> 6) << 3);
    uVar2 = (uint)param_1[1];
    uVar4 = *param_1;
    uVar3 = 0xffffffffffffffff >> (-uVar2 & 0x3f);
    if (0x40 < uVar2) {
      uVar2 = (int)((ulong)uVar2 + 0x3f >> 6) - 1;
      *(ulong *)(uVar4 + (ulong)uVar2 * 8) = *(ulong *)(uVar4 + (ulong)uVar2 * 8) & uVar3;
      goto LAB_0086bab8;
    }
  }
  *param_1 = uVar3 & uVar4;
LAB_0086bab8:
  FUN_00fda5a0(&local_10,param_1,uVar1);
  if ((0x40 < (uint)param_1[1]) && ((void *)*param_1 != (void *)0x0)) {
    operator_delete__((void *)*param_1);
  }
  *param_1 = CONCAT71(uStack_f,local_10);
  *(uint *)(param_1 + 1) = (uint)local_8;
  if (0x40 < (uint)local_8) {
    FUN_00fde158(param_1);
    return param_1;
  }
  if (*(uint *)(param_2 + 2) == (uint)local_8) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffffffffffffU >> (-(uint)local_8 & 0x3f) &
            CONCAT71(uStack_f,local_10) << ((ulong)*(uint *)(param_2 + 2) & 0x3f);
  }
  *param_1 = uVar3;
  return param_1;
}

