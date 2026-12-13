// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004b8a40
// address: 0x4b8a40
// body: available
// range: 0x4b8a40-0x4b8c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b8a40(ushort param_1,ushort param_2,int param_3,ushort param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  
  uVar2 = (uint)(param_1 >> 0xf);
  uVar6 = (uint)param_1;
  uVar8 = (uint)param_2;
  uVar4 = param_2;
  uVar5 = param_1;
  if ((((uint)param_1 * 2 & 0xffff | uVar2) ^ (uint)(param_3 != 1)) <=
      (((uint)param_2 * 2 & 0xffff | (uint)(param_2 >> 0xf)) ^ (uint)(param_3 != 1))) {
    uVar2 = (uint)(param_2 >> 0xf);
    uVar6 = (uint)param_2;
    uVar8 = (uint)param_1;
    uVar4 = param_1;
    uVar5 = param_2;
  }
  uVar11 = -(uint)(ushort)((param_2 ^ param_1) >> 0xf) & 0xffff;
  uVar12 = uVar5 >> 10 & 0x1f;
  uVar9 = uVar4 >> 10 & 0x1f;
  if (uVar12 == 0x1f) {
    if ((uVar6 & 0x7fff) < 0x7c01) {
      if ((uVar11 != 0) && (uVar9 == 0x1f)) {
        return param_4 | 0x7e00;
      }
    }
    else {
      uVar8 = param_2 | 0x200;
      uVar6 = uVar8;
      if ((0x7c00 < (param_1 & 0x7fff)) && (uVar6 = param_1 | 0x200, 0x7c00 < (param_2 & 0x7fff))) {
        if (((uVar8 ^ (-(uint)(param_2 >> 0xf) | 0xffff8000)) & 0xffff) <
            ((uVar6 ^ (-(uint)(param_1 >> 0xf) | 0xffff8000)) & 0xffff)) {
          uVar8 = uVar6;
        }
        return uVar8;
      }
    }
    return uVar6;
  }
  uVar8 = uVar8 & 0x3ff;
  iVar7 = (uVar6 & 0x3ff) + 0x400;
  if ((uVar4 >> 10 & 0x1f) == 0) {
    uVar9 = 1;
    iVar1 = (int)(0x100 - uVar12) >> 8;
    iVar7 = iVar7 + iVar1 * -0x400;
    uVar12 = uVar12 + iVar1 & 0xffff;
  }
  else {
    uVar8 = uVar8 + 0x400;
  }
  uVar3 = (1 << (ulong)(uVar12 - uVar9 & 0x1f)) - 1;
  iVar7 = (iVar7 * 8 - uVar11) +
          (((uVar3 & uVar8 << 3) + uVar3 | uVar8 << 3) >> (ulong)(uVar12 - uVar9 & 0x1f) ^ uVar11);
  if (iVar7 == 0) {
    return (uint)((ushort)uVar6 & 0x8000);
  }
  uVar8 = (int)LZCOUNT(iVar7) - 0x10;
  uVar11 = (uVar12 + 1) - uVar8;
  uVar2 = uVar2 + param_3 * 2;
  if (0x1d < uVar11) {
    if (0 < (int)uVar11) {
      return (uint)*(ushort *)(&DAT_011bf8c0 + (ulong)uVar2 * 2);
    }
    uVar11 = 0;
    uVar8 = uVar12 + 1;
  }
  sVar10 = (short)uVar11;
  uVar8 = iVar7 << (ulong)(uVar8 & 0x1f);
  if (param_3 == 5) {
    uVar8 = (uVar8 & 0x1f) + 0x1f | uVar8;
  }
  else {
    uVar8 = uVar8 + *(int *)(&DAT_011c0810 + (ulong)uVar2 * 4) +
            (*(uint *)(&DAT_011bfe20 + (ulong)uVar2 * 4) & uVar8 >> 5);
    if (0xffff < uVar8) {
      uVar8 = uVar8 >> 1;
      sVar10 = sVar10 + 1;
    }
  }
  return (uint)(ushort)((short)(uVar8 >> 5) + ((ushort)uVar6 & 0x8000) + sVar10 * 0x400);
}

