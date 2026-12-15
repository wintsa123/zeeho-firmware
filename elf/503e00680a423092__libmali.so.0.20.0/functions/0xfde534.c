// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00fde534
// address: 0xfde534
// body: available
// range: 0xfde534-0xfde77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fde534(ulong *param_1,ulong *param_2,ulong *param_3,undefined1 *param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar3 = param_3[1];
  uVar4 = param_2[1];
  if ((uint)uVar3 < 0x41) {
    uVar3 = *param_3;
  }
  else {
    iVar2 = FUN_00fd9f6c(param_3);
    if (0x40 < (uint)uVar3 - iVar2) goto LAB_00fde570;
    uVar3 = *(ulong *)*param_3;
  }
  if ((uint)uVar4 <= uVar3) {
LAB_00fde570:
    *param_4 = 1;
    uVar3 = param_2[1];
    *(uint *)(param_1 + 1) = (uint)uVar3;
    if ((uint)uVar3 < 0x41) {
      *param_1 = 0;
      FUN_00620e88(param_1);
      return param_1;
    }
    FUN_00fd8a88(param_1,0,0);
    return param_1;
  }
  *param_4 = 0;
  if ((uint)param_2[1] < 0x41) {
    uVar6 = (uint)param_3[1];
    iVar2 = (int)LZCOUNT(*param_2);
    if (*param_2 == 0) {
      iVar2 = 0x40;
    }
    uVar3 = (ulong)(iVar2 - (0x40 - (uint)param_2[1]));
    if (uVar6 < 0x41) goto LAB_00fde6f0;
LAB_00fde5fc:
    iVar2 = FUN_00fd9f6c(param_3);
    bVar1 = true;
    if (0x40 < uVar6 - iVar2) goto LAB_00fde624;
    uVar4 = *(ulong *)*param_3;
  }
  else {
    uVar3 = FUN_00fd9f6c(param_2);
    uVar6 = (uint)param_3[1];
    uVar3 = uVar3 & 0xffffffff;
    if (0x40 < uVar6) goto LAB_00fde5fc;
LAB_00fde6f0:
    uVar4 = *param_3;
  }
  bVar1 = uVar3 < uVar4;
LAB_00fde624:
  *param_4 = bVar1;
  uVar6 = (uint)param_2[1];
  *(uint *)(param_1 + 1) = uVar6;
  if (uVar6 < 0x41) {
    *param_1 = *param_2;
  }
  else {
    FUN_00fd8bd8(param_1,param_2);
    uVar6 = (uint)param_1[1];
  }
  uVar4 = param_3[1];
  uVar5 = (ulong)uVar6;
  uVar3 = uVar5;
  if ((uint)uVar4 < 0x41) {
    if (*param_3 < uVar5) {
      uVar3 = *param_3;
    }
  }
  else {
    iVar2 = FUN_00fd9f6c(param_3);
    if (((uint)uVar4 - iVar2 < 0x41) && (*(ulong *)*param_3 < uVar5)) {
      uVar3 = *(ulong *)*param_3;
    }
  }
  if (0x40 < uVar6) {
    FUN_00fde098(*param_1,uVar5 + 0x3f >> 6);
    FUN_00620e88(param_1);
    return param_1;
  }
  if (uVar6 == (uint)uVar3) {
    *param_1 = 0;
  }
  else {
    *param_1 = *param_1 << (uVar3 & 0x3f) & 0xffffffffffffffffU >> (-uVar6 & 0x3f);
  }
  return param_1;
}

