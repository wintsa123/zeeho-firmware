// 功能：功能未能确认；检查 param_3 与掩码 0x7c00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e604c8
// address: 0xe604c8
// body: available
// range: 0xe604c8-0xe6066f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe60564 to 0xe5ffc0 FUN_00e5ffc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e604c8(ushort param_1,ushort param_2,ushort param_3,undefined4 param_4,ushort param_5,
                  undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = param_2 & 0x7fff;
  uVar1 = param_3 & 0x7fff;
  uVar6 = param_1 & 0x7fff;
  if ((0x7c00 < uVar4 || 0x7c00 < uVar1) || (0x7c00 < uVar6)) {
    uVar2 = param_2 | 0x200;
    if (uVar6 < 0x7c01) {
      uVar5 = (ulong)(param_3 | 0x200);
      if (uVar4 < 0x7c01) {
        return uVar5;
      }
    }
    else {
      uVar6 = param_1 | 0x200;
      uVar3 = uVar6;
      if ((0x7c00 < uVar4) &&
         (uVar3 = uVar2,
         (short)((ushort)uVar2 ^ (ushort)(-(uint)(param_2 >> 0xf) >> 0x11)) <
         (short)((ushort)uVar6 ^ (ushort)(-(uint)(param_1 >> 0xf) >> 0x11)))) {
        uVar3 = uVar6;
      }
      uVar5 = (ulong)(param_3 | 0x200);
      uVar2 = uVar3;
    }
    if ((0x7c00 < uVar1) &&
       ((short)((ushort)uVar2 ^ (ushort)(-(uVar2 >> 0xf) >> 0x11)) <=
        (short)((ushort)uVar5 ^ (ushort)((uint)-(int)(uVar5 >> 0xf) >> 0x11)))) {
      uVar2 = (uint)uVar5;
    }
    return (ulong)uVar2;
  }
  uVar4 = FUN_00e5ee84(param_1,param_2,(ulong)param_5 << 0xd);
  if (0x7f800000 < (uVar4 & 0x7fffffff)) {
    uVar4 = uVar4 & 0x7fffffff;
  }
  uVar6 = *(int *)(&DAT_012b3f80 + (ulong)(param_3 >> 10) * 4) + (uint)param_3;
  if (((int)uVar6 < 0) && ((uVar6 & 0x3ff) != 0)) {
    if ((param_3 & 0x7c00) == 0) {
      if (uVar1 < 0x100) {
        iVar7 = 0x18;
        uVar6 = uVar1;
      }
      else {
        uVar6 = uVar1 >> 8;
        iVar7 = 0x10;
      }
      uVar6 = (param_3 & 0xffff8000) * 0x10000 +
              (0x85 - ((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar7)) * 0x800000 +
              ((uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar7 & 0x1f)) >> 8);
    }
    else {
      uVar6 = uVar6 * 0x2000 | 0x400000;
    }
  }
  else {
    uVar6 = uVar6 * 0x2000;
  }
  uVar5 = FUN_00e5ffc0(uVar4,uVar6,param_4,param_6);
  return uVar5;
}

