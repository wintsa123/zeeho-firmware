// 功能：功能未能确认；检查 param_2 与掩码 0x7f800000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e5f0c8
// address: 0xe5f0c8
// body: available
// range: 0xe5f0c8-0xe5f327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5f0c8(uint param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = param_2 & 0x7fffffff;
  uVar7 = uVar5 >> 0x17;
  uVar6 = param_1 & 0x7fffffff;
  uVar8 = uVar6 >> 0x17;
  uVar1 = (param_1 ^ param_2) & 0x80000000;
  if ((int)(0xfe - uVar7 | uVar7 - 1 | uVar8 - 1 | 0xfe - uVar8) < 0) {
    if (0x7f800000 < uVar6) {
      if (uVar5 < 0x7f800001) {
        return (ulong)uVar6 << 0x1d | (ulong)(param_1 & 0x80000000) << 0x20 | 0x7ff8000000000000;
      }
      uVar1 = param_1 | 0x400000;
      uVar8 = param_2 | 0x400000;
      if ((int)(uVar8 ^ (uint)((int)uVar8 >> 0x1f) >> 1) <
          (int)(uVar1 ^ (uint)((int)uVar1 >> 0x1f) >> 1)) {
        param_2 = param_1;
        uVar5 = uVar6;
        uVar8 = uVar1;
      }
      uVar4 = (ulong)uVar8 * 0x20000000 + ((ulong)(byte)(&DAT_012b5f70)[uVar8 >> 0x17] << 0x38);
      if (((byte)(&DAT_012b5f70)[uVar8 >> 0x17] >> 3 & 1) != 0) {
        return uVar4;
      }
      if ((param_2 & 0x7f800000) == 0) {
        return ((ulong)(param_2 & 0x80000000) << 0x20) + 0x3870000000000000 +
               (ulong)(uVar5 | 0x400000) * 0x400000;
      }
      return uVar4 | 0x8000000000000;
    }
    if (0x7f800000 < uVar5) {
      return (ulong)uVar5 << 0x1d | (ulong)(param_2 & 0x80000000) << 0x20 | 0x7ff8000000000000;
    }
    uVar2 = uVar6;
    if ((uVar5 == 0x7f800000) || (uVar2 = uVar5, uVar6 == 0x7f800000)) {
      if (uVar2 == 0) {
        return param_3 | 0x7ff8000000000000;
      }
      return (ulong)uVar1 << 0x20 | 0x7ff0000000000000;
    }
    if ((uVar6 == 0) || (uVar5 == 0)) {
      return (ulong)uVar1 << 0x20;
    }
    if (uVar6 < 0x800000) {
      if (uVar6 < 0x10000) {
        if (uVar6 < 0x100) {
          uVar4 = (ulong)uVar6;
          iVar3 = 0x18;
        }
        else {
          uVar4 = (ulong)(uVar6 >> 8);
          iVar3 = 0x10;
        }
      }
      else {
        uVar4 = (ulong)(uVar6 >> 0x10);
        iVar3 = 8;
      }
      uVar8 = 9 - ((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3);
      uVar6 = uVar6 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3) - 8 & 0x1f);
    }
    else {
      uVar6 = param_1 & 0x7fffff | 0x800000;
    }
    if (uVar5 < 0x800000) {
      if (uVar5 < 0x10000) {
        if (uVar5 < 0x100) {
          uVar4 = (ulong)uVar5;
          iVar3 = 0x18;
        }
        else {
          uVar4 = (ulong)(uVar5 >> 8);
          iVar3 = 0x10;
        }
      }
      else {
        uVar4 = (ulong)(uVar5 >> 0x10);
        iVar3 = 8;
      }
      uVar7 = 9 - ((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3);
      uVar5 = uVar5 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3) - 8 & 0x1f);
    }
    else {
      uVar5 = param_2 & 0x7fffff | 0x800000;
    }
  }
  else {
    uVar6 = param_1 & 0x7fffff | 0x800000;
    uVar5 = param_2 & 0x7fffff | 0x800000;
  }
  uVar4 = (ulong)(uVar5 << 5) * (ulong)uVar6;
  return uVar4 + ((ulong)uVar1 << 0x20) + ((long)(uVar4 + 0xfff0000000000000) >> 0x3f & uVar4) +
         ((ulong)(uVar8 + uVar7 + 0x301 + (int)((long)(uVar4 + 0xfff0000000000000) >> 0x3f)) << 0x34
         );
}

