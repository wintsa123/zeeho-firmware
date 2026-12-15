// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00fdb3c8
// address: 0xfdb3c8
// body: available
// range: 0xfdb3c8-0xfdb5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fdb3c8(long *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long local_10;
  uint local_8;
  
  uVar1 = (uint)param_2[1];
  if (uVar1 < 0x41) {
    uVar5 = *param_2;
    uVar6 = *param_3;
    *(uint *)(param_1 + 1) = uVar1;
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar5 / uVar6;
    }
    *param_1 = uVar5 - uVar7 * uVar6;
    FUN_00620e88(param_1);
    return param_1;
  }
  iVar4 = FUN_00fd9f6c();
  uVar2 = (uint)param_3[1];
  uVar7 = (ulong)(uVar1 - iVar4) + 0x3f >> 6;
  if (uVar2 < 0x41) {
    iVar4 = (int)LZCOUNT(*param_3);
    if (*param_3 == 0) {
      iVar4 = 0x40;
    }
    iVar4 = iVar4 - (0x40 - uVar2);
  }
  else {
    iVar4 = FUN_00fd9f6c(param_3);
  }
  if (uVar7 == 0) {
    *(uint *)(param_1 + 1) = uVar1;
    FUN_00fd8a88(param_1,0,0);
  }
  else {
    if (uVar2 - iVar4 == 1) {
LAB_00fdb558:
      FUN_00fd8b7c(param_1,uVar1);
      return param_1;
    }
    uVar6 = (ulong)(uVar2 - iVar4) + 0x3f >> 6;
    if (((uint)uVar7 < (uint)uVar6) || (iVar4 = FUN_00fd9598(param_2,param_3), iVar4 < 0)) {
      *(uint *)(param_1 + 1) = uVar1;
      FUN_00fd8bd8(param_1,param_2);
    }
    else {
      cVar3 = FUN_00fd9568(param_2,param_3);
      if (cVar3 != '\0') goto LAB_00fdb558;
      if ((uint)uVar7 != 1) {
        local_8 = uVar1;
        FUN_00fd8a88(&local_10,0,0);
        FUN_00fda8f0(*param_2,uVar7,*param_3,uVar6,0,local_10);
        *param_1 = local_10;
        *(uint *)(param_1 + 1) = local_8;
        return param_1;
      }
      uVar6 = *(ulong *)*param_3;
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = *(ulong *)*param_2 / uVar6;
      }
      FUN_00fd8b9c(param_1,uVar1,*(ulong *)*param_2 - uVar7 * uVar6);
    }
  }
  return param_1;
}

