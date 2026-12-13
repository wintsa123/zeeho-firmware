// 功能：功能未能确认；检查 uVar3 与掩码 0x7c00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e5ee84
// address: 0xe5ee84
// body: available
// range: 0xe5ee84-0xe5f0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5ee84(ushort param_1,ushort param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar8 = param_1 & 0x7fff;
  uVar1 = param_2 & 0x7fff;
  uVar5 = ((param_1 ^ param_2) & 0xffff8000) * 0x10000;
  iVar9 = (int)uVar8 >> 10;
  iVar6 = (int)uVar1 >> 10;
  uVar2 = (uint)param_2;
  uVar7 = (uint)param_1;
  if ((&DAT_012b4f80)[param_1 >> 10] == '\0' && (&DAT_012b4f80)[param_2 >> 10] == '\0') {
    uVar8 = uVar7 & 0x3ff | 0x400;
    uVar1 = uVar2 & 0x3ff | 0x400;
LAB_00e5ef40:
    uVar8 = uVar1 * 4 * uVar8;
    uVar1 = (int)(uVar8 - 0x800000) >> 0x1f;
    return uVar8 + uVar5 + (uVar1 & uVar8) + (uVar1 + iVar9 + iVar6 + 0x61) * 0x800000;
  }
  if (0x7c00 < uVar8) {
    if (uVar1 < 0x7c01) {
      return (uVar7 & 0xffff8000) << 0x10 | uVar8 << 0xd | 0x7fc00000;
    }
    uVar5 = uVar2 | 0x200;
    uVar3 = (uint)param_2;
    if ((short)((ushort)(uVar2 | 0x200) ^ (ushort)(-(uint)(param_2 >> 0xf) >> 0x11)) <
        (short)((ushort)(uVar7 | 0x200) ^ (ushort)(-(uint)(param_1 >> 0xf) >> 0x11))) {
      uVar1 = uVar8;
      uVar5 = uVar7 | 0x200;
      uVar3 = uVar7;
    }
    uVar5 = *(int *)(&DAT_012b3f80 + (ulong)(uVar5 >> 10) * 4) + uVar5;
    if ((-1 < (int)uVar5) || ((uVar5 & 0x3ff) == 0)) {
      return uVar5 * 0x2000;
    }
    if ((uVar3 & 0x7c00) == 0) {
      return (uVar3 & 0xffff8000) * 0x10000 +
             (0x75 - (uint)(byte)(&DAT_012b4d40)[(uVar1 | 0x200) >> 8]) * 0x800000 +
             (((uVar1 | 0x200) << (ulong)((byte)(&DAT_012b4d40)[(uVar1 | 0x200) >> 8] + 0x10 & 0x1f)
              ) >> 8);
    }
    return uVar5 * 0x2000 | 0x400000;
  }
  if (0x7c00 < uVar1) {
    return (uVar2 & 0xffff8000) << 0x10 | uVar1 << 0xd | 0x7fc00000;
  }
  if (uVar1 == 0x7c00) {
    if ((param_1 & 0x7fff) != 0) {
      return uVar5 | 0x7f800000;
    }
  }
  else {
    if (uVar8 != 0x7c00) {
      if (((param_1 & 0x7fff) == 0) || ((param_2 & 0x7fff) == 0)) {
        return uVar5;
      }
      if (uVar8 < 0x400) {
        iVar4 = 0x18;
        uVar7 = uVar8;
        if (0xff < uVar8) {
          uVar7 = uVar8 >> 8;
          iVar4 = 0x10;
        }
        iVar9 = 0x16 - ((uint)(byte)(&DAT_012b4d40)[uVar7] + iVar4);
        uVar8 = uVar8 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar7] + iVar4) - 0x15 & 0x1f);
      }
      else {
        uVar8 = uVar7 & 0x3ff | 0x400;
      }
      if (uVar1 < 0x400) {
        iVar4 = 0x18;
        uVar2 = uVar1;
        if (0xff < uVar1) {
          uVar2 = uVar1 >> 8;
          iVar4 = 0x10;
        }
        iVar6 = 0x16 - ((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar4);
        uVar1 = uVar1 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar4) - 0x15 & 0x1f);
      }
      else {
        uVar1 = uVar2 & 0x3ff | 0x400;
      }
      goto LAB_00e5ef40;
    }
    if ((param_2 & 0x7fff) != 0) {
      return uVar5 | 0x7f800000;
    }
  }
  return param_3 | 0x7fc00000;
}

