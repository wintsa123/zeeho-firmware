// 功能：功能未能确认；检查条件 param_3 != 1。
// rea decompile_all
// name: FUN_00e6022c
// address: 0xe6022c
// body: available
// range: 0xe6022c-0xe604c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe60418 to 0xe5e0a8 FUN_00e5e0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe604b8 to 0xe5e0a8 FUN_00e5e0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e6022c(ulong param_1,ulong param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  
  uVar2 = (uint)(param_2 >> 0x20);
  uVar3 = (uint)(param_1 >> 0x20);
  uVar5 = param_1;
  uVar8 = param_2;
  uVar1 = uVar2;
  if (((ulong)(param_3 != 1) ^ (param_1 >> 0x3f | param_1 << 1)) <=
      ((ulong)(param_3 != 1) ^ (param_2 >> 0x3f | param_2 << 1))) {
    uVar5 = param_2;
    uVar8 = param_1;
    uVar1 = uVar3;
    uVar3 = uVar2;
  }
  uVar3 = uVar3 >> 0x14 & 0x7ff;
  uVar2 = uVar1 >> 0x14 & 0x7ff;
  uVar4 = (long)(param_2 ^ param_1) >> 0x3f;
  if (uVar3 != 0x7ff) {
    lVar9 = (uVar5 & 0xfffffffffffff) + 0x10000000000000;
    uVar8 = uVar8 & 0xfffffffffffff;
    if (uVar2 == 0) {
      uVar2 = 1;
      uVar1 = 0x800 - uVar3 >> 0xb;
      uVar3 = uVar3 + uVar1;
      lVar9 = lVar9 - ((ulong)uVar1 << 0x34);
    }
    else {
      uVar8 = uVar8 + 0x10000000000000;
    }
    uVar2 = uVar3 - uVar2;
    if (0x3f < uVar2) {
      uVar2 = 0x3f;
    }
    uVar7 = (1L << ((ulong)uVar2 & 0x3f)) - 1;
    uVar8 = (lVar9 * 8 - uVar4) +
            (((uVar7 & uVar8 << 3) + uVar7 | uVar8 << 3) >> ((ulong)uVar2 & 0x3f) ^ uVar4);
    if ((uVar8 == 0) && (lVar9 * 8 != 0)) {
      uVar3 = 0x80000000;
      if (param_3 != 1) {
        uVar3 = 0;
      }
      return (ulong)uVar3;
    }
    if (uVar8 < 0x100000000) {
      iVar10 = 0x28;
      iVar6 = 0x38;
      uVar4 = uVar8;
    }
    else {
      uVar4 = uVar8 >> 0x20;
      iVar10 = 8;
      iVar6 = 0x18;
    }
    uVar7 = uVar4 & 0xffffffff;
    if (0xffff < uVar4) {
      uVar7 = uVar4 >> 0x10 & 0xffff;
      iVar6 = iVar10;
    }
    if (0xff < (uint)uVar7) {
      uVar7 = uVar7 >> 8;
      iVar6 = iVar6 + -8;
    }
    uVar1 = (uint)(uVar5 >> 0x20);
    uVar2 = param_3 * 2 - ((int)uVar1 >> 0x1f);
    uVar5 = (ulong)((uint)(byte)(&DAT_012b4d40)[uVar7] + iVar6);
    lVar9 = (uVar3 - uVar5) + -0x379;
    uVar3 = (uint)lVar9;
    if (0xfd < uVar3) {
      if (0 < lVar9) {
        return (ulong)*(uint *)(&DAT_012b4890 + (ulong)uVar2 * 4);
      }
      uVar5 = uVar5 + lVar9;
      if ((long)uVar5 < 0) {
        uVar11 = -(int)uVar5;
        if (0x3f < uVar11) {
          uVar11 = 0x3f;
        }
        uVar3 = 0;
        uVar5 = 0;
        uVar4 = (1L << ((ulong)uVar11 & 0x3f)) - 1;
        lVar9 = 0;
        uVar8 = ((uVar4 & uVar8) + uVar4 | uVar8) >> ((ulong)uVar11 & 0x3f);
      }
      else {
        uVar3 = 0;
        lVar9 = 0;
      }
    }
    uVar8 = uVar8 << (uVar5 & 0x3f);
    uVar5 = (*(ulong *)(&DAT_012b57b0 + (ulong)uVar2 * 8) & uVar8 >> 0x28) +
            *(long *)(&DAT_012b5450 + (ulong)uVar2 * 8);
    uVar8 = uVar5 + uVar8;
    if (uVar8 < uVar5) {
      uVar3 = (int)lVar9 + 1;
      uVar8 = uVar8 >> 1 | 0x8000000000000000;
    }
    return (ulong)((uVar1 & 0x80000000) + uVar3 * 0x800000 + (uint)(uVar8 >> 0x28));
  }
  if (0x7ff0000000000000 < (uVar5 & 0x7fffffffffffffff)) {
    uVar5 = param_2 | 0x8000000000000;
    uVar8 = uVar5;
    if (0x7ff0000000000000 < (param_1 & 0x7fffffffffffffff)) {
      param_1 = param_1 | 0x8000000000000;
      uVar8 = param_1;
      if ((0x7ff0000000000000 < (param_2 & 0x7fffffffffffffff)) &&
         (uVar8 = uVar5,
         (long)(uVar5 ^ (ulong)((long)uVar5 >> 0x3f) >> 1) <
         (long)(param_1 ^ (ulong)((long)param_1 >> 0x3f) >> 1))) {
        uVar8 = param_1;
      }
    }
    uVar8 = FUN_00e5e0a8(uVar8,param_3);
    return uVar8;
  }
  if (((long)(param_2 ^ param_1) < 0) && (uVar2 == 0x7ff)) {
    return (ulong)(param_4 | 0x7fc00000);
  }
  uVar8 = FUN_00e5e0a8(uVar5,param_3);
  return uVar8;
}

