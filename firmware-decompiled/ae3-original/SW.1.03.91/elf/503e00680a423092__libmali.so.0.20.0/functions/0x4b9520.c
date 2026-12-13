// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b9520
// address: 0x4b9520
// body: available
// range: 0x4b9520-0x4b977b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b9608 to 0x4b90a0 FUN_004b90a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b963c to 0x4b90a0 FUN_004b90a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b9738 to 0x4b90a0 FUN_004b90a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b9520(ushort param_1,ushort param_2,ushort param_3,undefined4 param_4,ushort param_5,
                  undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = param_2 & 0x7fff;
  uVar1 = param_3 & 0x7fff;
  uVar7 = param_1 & 0x7fff;
  uVar4 = (uint)param_2;
  uVar6 = (uint)param_1;
  if ((0x7c00 < uVar5 || 0x7c00 < uVar1) || (0x7c00 < uVar7)) {
    uVar4 = uVar4 | 0x200;
    if (uVar7 < 0x7c01) {
      uVar3 = (ulong)(param_3 | 0x200);
      if (uVar5 < 0x7c01) {
        return uVar3;
      }
    }
    else {
      uVar6 = uVar6 | 0x200;
      uVar7 = uVar6;
      if ((0x7c00 < uVar5) &&
         (uVar7 = uVar4,
         ((uVar4 ^ (-(uint)(param_2 >> 0xf) | 0xffff8000)) & 0xffff) <
         ((uVar6 ^ (-(uint)(param_1 >> 0xf) | 0xffff8000)) & 0xffff))) {
        uVar7 = uVar6;
      }
      uVar3 = (ulong)(param_3 | 0x200);
      uVar4 = uVar7;
    }
    if (0x7c00 < uVar1) {
      if (((uVar4 ^ (-(uVar4 >> 0xf) | 0xffff8000)) & 0xffff) <=
          (((uint)uVar3 ^ (-(int)(uVar3 >> 0xf) | 0xffff8000U)) & 0xffff)) {
        uVar4 = (uint)uVar3;
      }
    }
    return (ulong)uVar4;
  }
  uVar9 = uVar7 >> 10;
  uVar8 = uVar5 >> 10;
  uVar2 = ((param_1 ^ param_2) & 0xffff8000) * 0x10000;
  if ((&DAT_011bf350)[param_1 >> 10] == '\0' && (&DAT_011bf350)[param_2 >> 10] == '\0') {
    uVar7 = uVar6 & 0x3ff | 0x400;
    uVar5 = uVar4 & 0x3ff | 0x400;
  }
  else {
    if (uVar5 == 0x7c00) {
      uVar2 = uVar2 | 0x7f800000;
      if ((param_1 & 0x7fff) == 0) {
        uVar2 = (uint)param_5 << 0xd | 0x7fc00000;
      }
      goto LAB_004b95dc;
    }
    if (uVar7 == 0x7c00) {
      uVar2 = uVar2 | 0x7f800000;
      if ((param_2 & 0x7fff) == 0) {
        uVar2 = (uint)param_5 << 0xd | 0x7fc00000;
      }
      goto LAB_004b95dc;
    }
    if (((param_1 & 0x7fff) == 0) || ((param_2 & 0x7fff) == 0)) goto LAB_004b95dc;
    if (uVar7 < 0x400) {
      uVar9 = 0x16 - (int)LZCOUNT(uVar7);
      uVar7 = uVar7 << (ulong)((int)LZCOUNT(uVar7) - 0x15U & 0x1f);
    }
    else {
      uVar7 = uVar6 & 0x3ff | 0x400;
    }
    if (uVar5 < 0x400) {
      uVar8 = 0x16 - (int)LZCOUNT(uVar5);
      uVar5 = uVar5 << (ulong)((int)LZCOUNT(uVar5) - 0x15U & 0x1f);
    }
    else {
      uVar5 = uVar4 & 0x3ff | 0x400;
    }
  }
  uVar7 = uVar5 * 4 * uVar7;
  uVar5 = (int)(uVar7 - 0x800000) >> 0x1f;
  uVar2 = uVar7 + uVar2 + (uVar5 & uVar7) + (uVar5 + uVar9 + uVar8 + 0x61) * 0x800000;
LAB_004b95dc:
  if (0x7f800000 < (uVar2 & 0x7fffffff)) {
    uVar2 = uVar2 & 0x7fffffff;
  }
  uVar5 = *(int *)(&DAT_011bede0 + (ulong)(param_3 >> 10) * 4) + (uint)param_3;
  if ((-1 < (int)uVar5) || ((uVar5 & 0x3ff) == 0)) {
    uVar3 = FUN_004b90a0(uVar2,uVar5 * 0x2000,param_4,param_6);
    return uVar3;
  }
  if ((param_3 & 0x7c00) == 0) {
    uVar3 = FUN_004b90a0(uVar2,(param_3 & 0xffff8000) * 0x10000 +
                               ((uVar1 << (ulong)((uint)LZCOUNT(uVar1) & 0x1f)) >> 8) +
                               (0x85 - (uint)LZCOUNT(uVar1)) * 0x800000,param_4,param_6);
    return uVar3;
  }
  uVar3 = FUN_004b90a0(uVar2,uVar5 * 0x2000 | 0x400000,param_4,param_6);
  return uVar3;
}

