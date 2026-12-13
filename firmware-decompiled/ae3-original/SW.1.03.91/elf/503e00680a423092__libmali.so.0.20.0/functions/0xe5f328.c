// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e5f328
// address: 0xe5f328
// body: available
// range: 0xe5f328-0xe5f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe5f3c4 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe5f40c to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe5f4cc to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5f328(ushort param_1,ushort param_2,undefined4 param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  uVar2 = param_1 & 0x7fff;
  uVar6 = param_2 & 0x7fff;
  uVar3 = ((param_1 ^ param_2) & 0xffff8000) * 0x10000;
  iVar9 = (int)uVar2 >> 10;
  iVar8 = (int)uVar6 >> 10;
  uVar1 = (uint)param_1;
  uVar7 = (uint)param_2;
  if ((&DAT_012b4f80)[param_1 >> 10] == '\0' && (&DAT_012b4f80)[param_2 >> 10] == '\0') {
    uVar2 = uVar1 & 0x3ff | 0x400;
    uVar6 = uVar7 & 0x3ff | 0x400;
  }
  else {
    if (0x7c00 < uVar2) {
      if (uVar6 < 0x7c01) {
        FUN_00e5df44((uVar1 & 0xffff8000) << 0x10 | uVar2 << 0xd | 0x7fc00000,param_3);
        return;
      }
      uVar3 = uVar7 | 0x200;
      if ((short)((ushort)(uVar7 | 0x200) ^ (ushort)(-(uint)(param_2 >> 0xf) >> 0x11)) <
          (short)((ushort)(uVar1 | 0x200) ^ (ushort)(-(uint)(param_1 >> 0xf) >> 0x11))) {
        uVar3 = uVar1 | 0x200;
      }
      uVar5 = FUN_00e5deb4(uVar3);
      FUN_00e5df44(uVar5,param_3);
      return;
    }
    if (0x7c00 < uVar6) {
      uVar3 = (uVar7 & 0xffff8000) << 0x10 | uVar6 << 0xd | 0x7fc00000;
      goto LAB_00e5f404;
    }
    if (uVar6 == 0x7c00) {
      uVar3 = uVar3 | 0x7f800000;
      if ((param_1 & 0x7fff) == 0) {
        uVar3 = (uint)param_4 << 0xd | 0x7fc00000;
      }
      goto LAB_00e5f404;
    }
    if (uVar2 == 0x7c00) {
      uVar3 = uVar3 | 0x7f800000;
      if ((param_2 & 0x7fff) == 0) {
        uVar3 = (uint)param_4 << 0xd | 0x7fc00000;
      }
      goto LAB_00e5f404;
    }
    if (((param_1 & 0x7fff) == 0) || ((param_2 & 0x7fff) == 0)) goto LAB_00e5f404;
    if (uVar2 < 0x400) {
      iVar4 = 0x18;
      uVar1 = uVar2;
      if (0xff < uVar2) {
        uVar1 = uVar2 >> 8;
        iVar4 = 0x10;
      }
      iVar9 = 0x16 - ((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar4);
      uVar2 = uVar2 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar4) - 0x15 & 0x1f);
    }
    else {
      uVar2 = uVar1 & 0x3ff | 0x400;
    }
    if (uVar6 < 0x400) {
      iVar4 = 0x18;
      uVar1 = uVar6;
      if (0xff < uVar6) {
        uVar1 = uVar6 >> 8;
        iVar4 = 0x10;
      }
      iVar8 = 0x16 - ((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar4);
      uVar6 = uVar6 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar4) - 0x15 & 0x1f);
    }
    else {
      uVar6 = uVar7 & 0x3ff | 0x400;
    }
  }
  uVar2 = uVar6 * 4 * uVar2;
  uVar6 = (int)(uVar2 - 0x800000) >> 0x1f;
  uVar3 = uVar2 + uVar3 + (uVar6 & uVar2) + (uVar6 + iVar9 + iVar8 + 0x61) * 0x800000;
LAB_00e5f404:
  FUN_00e5df44(uVar3,param_3);
  return;
}

