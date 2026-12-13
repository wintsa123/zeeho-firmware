// 功能：功能未能确认；检查条件 param_3 == 5。
// rea decompile_all
// name: FUN_00e5f8b8
// address: 0xe5f8b8
// body: available
// range: 0xe5f8b8-0xe5fb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5f8b8(ushort param_1,ushort param_2,int param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar6 = (uint)param_2;
  uVar2 = (uint)param_1;
  uVar3 = param_2;
  uVar4 = param_1;
  if ((ushort)((ushort)(param_3 != 1) ^ (param_1 * 2 | param_1 >> 0xf)) <=
      (ushort)((ushort)(param_3 != 1) ^ (param_2 * 2 | param_2 >> 0xf))) {
    uVar6 = (uint)param_1;
    uVar2 = (uint)param_2;
    uVar3 = param_1;
    uVar4 = param_2;
  }
  uVar11 = uVar4 >> 10 & 0x1f;
  uVar10 = uVar3 >> 10 & 0x1f;
  if (uVar11 == 0x1f) {
    if ((uVar2 & 0x7fff) < 0x7c01) {
      if (((short)(param_2 ^ param_1) < 0) && (uVar10 == 0x1f)) {
        return param_4 | 0x7e00;
      }
      return uVar2;
    }
    uVar2 = param_2 | 0x200;
    uVar6 = uVar2;
    if ((0x7c00 < (param_1 & 0x7fff)) && (uVar6 = param_1 | 0x200, 0x7c00 < (param_2 & 0x7fff))) {
      if ((short)((ushort)uVar2 ^ (ushort)(-(uint)(param_2 >> 0xf) >> 0x11)) <
          (short)((ushort)uVar6 ^ (ushort)(-(uint)(param_1 >> 0xf) >> 0x11))) {
        uVar2 = uVar6;
      }
      return uVar2;
    }
  }
  else {
    uVar6 = uVar6 & 0x3ff;
    iVar5 = (uVar2 & 0x3ff) + 0x400;
    if ((uVar3 >> 10 & 0x1f) == 0) {
      uVar10 = 1;
      iVar7 = (int)(0x100 - uVar11) >> 8;
      iVar5 = iVar5 + iVar7 * -0x400;
      uVar11 = uVar11 + iVar7 & 0xffff;
    }
    else {
      uVar6 = uVar6 + 0x400;
    }
    uVar9 = (1 << (ulong)(uVar11 - uVar10 & 0x1f)) - 1;
    uVar1 = (uint)(ushort)((short)(param_2 ^ param_1) >> 0xf);
    uVar6 = (iVar5 * 8 - uVar1) +
            (((uVar9 & uVar6 << 3) + uVar9 | uVar6 << 3) >> (ulong)(uVar11 - uVar10 & 0x1f) ^ uVar1)
    ;
    if ((uVar6 != 0) || (iVar5 * 8 == 0)) {
      if (uVar6 < 0x10000) {
        iVar5 = 8;
        iVar7 = 0;
        uVar10 = uVar6;
      }
      else {
        uVar10 = uVar6 >> 0x10;
        iVar5 = -8;
        iVar7 = -0x10;
      }
      if (0xff < uVar10) {
        uVar10 = uVar10 >> 8;
        iVar5 = iVar7;
      }
      uVar1 = param_3 * 2 + (uVar2 >> 0xf);
      uVar9 = (uVar11 + 1) - ((uint)(byte)(&DAT_012b4d40)[uVar10] + iVar5);
      uVar10 = (uint)(byte)(&DAT_012b4d40)[uVar10] + iVar5;
      if (0x1d < uVar9) {
        if (0 < (int)uVar9) {
          return (uint)*(ushort *)
                        (
                        "##############################----------------------------------------------------------------------------------------------------------------7"
                        + (ulong)uVar1 * 2 + 0x8f);
        }
        uVar9 = 0;
        uVar10 = uVar11 + 1;
      }
      sVar8 = (short)uVar9;
      uVar6 = uVar6 << (ulong)(uVar10 & 0x1f);
      if (param_3 == 5) {
        uVar6 = (uVar6 & 0x1f) + 0x1f | uVar6;
      }
      else {
        uVar6 = uVar6 + *(int *)(&DAT_012b4740 + (ulong)uVar1 * 4) +
                (*(uint *)(&DAT_012b6430 + (ulong)uVar1 * 4) & uVar6 >> 5);
        if (0xffff < uVar6) {
          uVar6 = uVar6 >> 1;
          sVar8 = sVar8 + 1;
        }
      }
      return (uint)(ushort)((short)(uVar6 >> 5) + ((ushort)uVar2 & 0x8000) + sVar8 * 0x400);
    }
    uVar6 = 0x8000;
    if (param_3 != 1) {
      uVar6 = 0;
    }
  }
  return uVar6;
}

