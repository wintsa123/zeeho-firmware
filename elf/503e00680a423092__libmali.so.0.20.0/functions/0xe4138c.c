// 功能：功能未能确认；函数体调用了 FUN_00fd8bd8、FUN_00fde158。
// rea decompile_all
// name: FUN_00e4138c
// address: 0xe4138c
// body: available
// range: 0xe4138c-0xe41513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e4138c(ulong *param_1,char *param_2,ulong *param_3,ulong param_4)

{
  uint uVar1;
  ulong *puVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar1 = (uint)param_3[1];
  *(uint *)(param_1 + 1) = uVar1;
  uVar3 = (uint)param_4;
  if (uVar1 < 0x41) {
    *param_1 = *param_3;
  }
  else {
    FUN_00fd8bd8(param_1);
    uVar1 = (uint)param_1[1];
    if (0x40 < uVar1) {
      FUN_00fde158(param_1,param_4 & 0xffffffff);
      goto LAB_00e413e8;
    }
  }
  if (uVar3 == uVar1) {
    *param_1 = 0;
  }
  else {
    *param_1 = 0xffffffffffffffffU >> (-uVar1 & 0x3f) & *param_1 << (param_4 & 0x3f);
  }
LAB_00e413e8:
  if (uVar3 != 0) {
    if (uVar3 < 0x41) {
      uVar4 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar3) & 0x3f);
      puVar2 = (ulong *)*param_1;
      if ((uint)param_1[1] < 0x41) {
        *param_1 = (ulong)puVar2 | uVar4;
      }
      else {
        *puVar2 = *puVar2 | uVar4;
      }
    }
    else {
      FUN_00fd9708(param_1,0,param_4 & 0xffffffff);
    }
  }
  if (*param_2 != '\0') {
    uVar1 = (uint)param_3[1] - 1;
    if ((uint)param_3[1] < 0x41) {
      uVar4 = *param_3;
    }
    else {
      uVar4 = *(ulong *)(*param_3 + (ulong)(uVar1 >> 6) * 8);
    }
    if ((uVar4 & 1L << (uVar1 & 0x3f)) != 0) {
      uVar1 = (uint)param_1[1] - 1;
      uVar4 = 1L << (uVar1 & 0x3f);
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 | uVar4;
        return param_1;
      }
      uVar1 = uVar1 >> 6;
      *(ulong *)(*param_1 + (ulong)uVar1 * 8) = *(ulong *)(*param_1 + (ulong)uVar1 * 8) | uVar4;
    }
  }
  return param_1;
}

