// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b90a0
// address: 0x4b90a0
// body: available
// range: 0x4b90a0-0x4b92c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b92b4 to 0x4b6c40 FUN_004b6c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b92c0 to 0x4b6c40 FUN_004b6c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b90a0(uint param_1,uint param_2,int param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = param_1;
  uVar8 = param_2;
  if (((uint)(param_3 != 1) ^ (param_1 >> 0x1f | param_1 << 1)) <=
      ((uint)(param_3 != 1) ^ (param_2 >> 0x1f | param_2 << 1))) {
    uVar1 = param_2;
    uVar8 = param_1;
  }
  uVar9 = uVar1 >> 0x17 & 0xff;
  uVar7 = uVar8 >> 0x17 & 0xff;
  uVar10 = (int)(param_2 ^ param_1) >> 0x1f;
  if (uVar9 != 0xff) {
    uVar8 = uVar8 & 0x7fffff;
    iVar5 = (uVar1 & 0x7fffff) + 0x800000;
    if (uVar7 == 0) {
      uVar7 = 1;
      uVar2 = 0x100 - uVar9 >> 8;
      uVar9 = uVar9 + uVar2;
      iVar5 = iVar5 + uVar2 * -0x800000;
    }
    else {
      uVar8 = uVar8 + 0x800000;
    }
    uVar7 = uVar9 - uVar7;
    if (0x1f < uVar7) {
      uVar7 = 0x1f;
    }
    uVar2 = (1 << (ulong)(uVar7 & 0x1f)) - 1;
    uVar8 = (iVar5 * 8 - uVar10) +
            (((uVar2 & uVar8 << 3) + uVar2 | uVar8 << 3) >> (ulong)(uVar7 & 0x1f) ^ uVar10);
    uVar3 = (ushort)(uVar1 >> 0x10);
    if (uVar8 == 0) {
      return (ulong)(uVar3 & 0x8000);
    }
    uVar7 = (uint)LZCOUNT(uVar8);
    uVar9 = (uVar9 - 0x6c) - uVar7;
    uVar1 = param_3 * 2 - ((int)uVar1 >> 0x1f);
    if (0x1d < uVar9) {
      if (0 < (int)uVar9) {
        return (ulong)(ushort)*(undefined4 *)(&DAT_011c09d0 + (ulong)uVar1 * 4);
      }
      uVar7 = uVar7 + uVar9;
      uVar9 = 0;
      if ((int)uVar7 < 0) {
        uVar10 = -uVar7;
        uVar7 = 0;
        if (0x1f < (int)uVar10) {
          uVar10 = 0x1f;
        }
        uVar2 = (1 << (ulong)(uVar10 & 0x1f)) - 1;
        uVar8 = ((uVar2 & uVar8) + uVar2 | uVar8) >> (ulong)(uVar10 & 0x1f);
      }
    }
    sVar4 = (short)uVar9;
    uVar8 = uVar8 << (ulong)(uVar7 & 0x1f);
    uVar1 = (*(uint *)(&DAT_011bfa70 + (ulong)uVar1 * 4) & uVar8 >> 0x15) +
            *(int *)(&DAT_011bf620 + (ulong)uVar1 * 4);
    uVar8 = uVar1 + uVar8;
    if (uVar8 < uVar1) {
      sVar4 = sVar4 + 1;
      uVar8 = uVar8 >> 1 | 0x80000000;
    }
    return (ulong)(ushort)((ushort)(uVar8 >> 0x15) + sVar4 * 0x400 + (uVar3 & 0x8000));
  }
  if (0x7f800000 < (uVar1 & 0x7fffffff)) {
    uVar1 = param_2 | 0x400000;
    uVar8 = uVar1;
    if (0x7f800000 < (param_1 & 0x7fffffff)) {
      param_1 = param_1 | 0x400000;
      uVar8 = param_1;
      if ((0x7f800000 < (param_2 & 0x7fffffff)) &&
         (uVar8 = uVar1,
         (((int)uVar1 >> 0x1f | 0x80000000U) ^ uVar1) <
         (((int)param_1 >> 0x1f | 0x80000000U) ^ param_1))) {
        uVar8 = param_1;
      }
    }
    uVar6 = FUN_004b6c40(uVar8,param_3);
    return uVar6;
  }
  if (((int)(param_2 ^ param_1) < 0) && (uVar7 == 0xff)) {
    return (ulong)(param_4 | 0x7e00);
  }
  uVar6 = FUN_004b6c40(uVar1,param_3);
  return uVar6;
}

