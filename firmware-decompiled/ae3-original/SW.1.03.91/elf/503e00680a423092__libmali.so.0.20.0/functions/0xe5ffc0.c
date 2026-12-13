// 功能：功能未能确认；检查条件 param_3 != 1。
// rea decompile_all
// name: FUN_00e5ffc0
// address: 0xe5ffc0
// body: available
// range: 0xe5ffc0-0xe6022b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe60188 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe60228 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5ffc0(uint param_1,uint param_2,int param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = param_1;
  uVar6 = param_2;
  if (((uint)(param_3 != 1) ^ (param_1 >> 0x1f | param_1 << 1)) <=
      ((uint)(param_3 != 1) ^ (param_2 >> 0x1f | param_2 << 1))) {
    uVar2 = param_2;
    uVar6 = param_1;
  }
  uVar11 = uVar2 >> 0x17 & 0xff;
  uVar9 = uVar6 >> 0x17 & 0xff;
  uVar1 = (int)(param_2 ^ param_1) >> 0x1f;
  if (uVar11 != 0xff) {
    uVar6 = uVar6 & 0x7fffff;
    iVar5 = (uVar2 & 0x7fffff) + 0x800000;
    if (uVar9 == 0) {
      uVar9 = 1;
      uVar10 = 0x100 - uVar11 >> 8;
      uVar11 = uVar11 + uVar10;
      iVar5 = iVar5 + uVar10 * -0x800000;
    }
    else {
      uVar6 = uVar6 + 0x800000;
    }
    uVar9 = uVar11 - uVar9;
    if (0x1f < uVar9) {
      uVar9 = 0x1f;
    }
    uVar10 = (1 << (ulong)(uVar9 & 0x1f)) - 1;
    uVar6 = (iVar5 * 8 - uVar1) +
            (((uVar10 & uVar6 << 3) + uVar10 | uVar6 << 3) >> (ulong)(uVar9 & 0x1f) ^ uVar1);
    if ((uVar6 == 0) && (iVar5 * 8 != 0)) {
      uVar6 = 0x8000;
      if (param_3 != 1) {
        uVar6 = 0;
      }
      return (ulong)uVar6;
    }
    if (uVar6 < 0x10000) {
      iVar7 = 0x10;
      iVar5 = 0x18;
      uVar9 = uVar6;
    }
    else {
      uVar9 = uVar6 >> 0x10;
      iVar7 = 0;
      iVar5 = 8;
    }
    if (0xff < uVar9) {
      uVar9 = uVar9 >> 8;
      iVar5 = iVar7;
    }
    uVar1 = param_3 * 2 - ((int)uVar2 >> 0x1f);
    uVar9 = (uint)(byte)(&DAT_012b4d40)[uVar9] + iVar5;
    uVar11 = (uVar11 - 0x6c) - uVar9;
    if (0x1d < uVar11) {
      if (0 < (int)uVar11) {
        return (ulong)(ushort)*(undefined4 *)(&DAT_012b6310 + (ulong)uVar1 * 4);
      }
      uVar9 = uVar9 + uVar11;
      uVar11 = 0;
      if ((int)uVar9 < 0) {
        uVar10 = -uVar9;
        if (0x1f < (int)uVar10) {
          uVar10 = 0x1f;
        }
        uVar9 = 0;
        uVar3 = (1 << (ulong)(uVar10 & 0x1f)) - 1;
        uVar6 = ((uVar3 & uVar6) + uVar3 | uVar6) >> (ulong)(uVar10 & 0x1f);
      }
    }
    sVar4 = (short)uVar11;
    uVar6 = uVar6 << (ulong)(uVar9 & 0x1f);
    uVar11 = (*(uint *)(&DAT_012b5a20 + (ulong)uVar1 * 4) & uVar6 >> 0x15) +
             *(int *)(&DAT_012b4f50 + (ulong)uVar1 * 4);
    uVar6 = uVar11 + uVar6;
    if (uVar6 < uVar11) {
      sVar4 = sVar4 + 1;
      uVar6 = uVar6 >> 1 | 0x80000000;
    }
    return (ulong)(ushort)((ushort)(uVar6 >> 0x15) + sVar4 * 0x400 +
                          ((ushort)(uVar2 >> 0x10) & 0x8000));
  }
  if (0x7f800000 < (uVar2 & 0x7fffffff)) {
    uVar2 = param_2 | 0x400000;
    uVar6 = uVar2;
    if (0x7f800000 < (param_1 & 0x7fffffff)) {
      param_1 = param_1 | 0x400000;
      uVar6 = param_1;
      if ((0x7f800000 < (param_2 & 0x7fffffff)) &&
         (uVar6 = uVar2,
         (int)(uVar2 ^ (uint)((int)uVar2 >> 0x1f) >> 1) <
         (int)(param_1 ^ (uint)((int)param_1 >> 0x1f) >> 1))) {
        uVar6 = param_1;
      }
    }
    uVar8 = FUN_00e5df44(uVar6,param_3);
    return uVar8;
  }
  if (((int)(param_2 ^ param_1) < 0) && (uVar9 == 0xff)) {
    return (ulong)(param_4 | 0x7e00);
  }
  uVar8 = FUN_00e5df44(uVar2,param_3);
  return uVar8;
}

