// 功能：功能未能确认；检查 param_1 与掩码 0x7fffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e62f44
// address: 0xe62f44
// body: available
// range: 0xe62f44-0xe63083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e62f44(uint param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7fffffff) == 0) {
    return param_1 & 0x80000000 | 0x7f800000;
  }
  if (0x7f800000 < uVar3) {
    return param_1 | 0x400000;
  }
  if (param_1 == 0x7f800000) {
    return 0;
  }
  if ((int)param_1 < 0) {
    uVar3 = 0x7fd00000;
    if (param_2 == '\0') {
      uVar3 = 0x7fcc0000;
    }
    return uVar3;
  }
  if (uVar3 < 0x800000) {
    if (param_1 * 0x200 < 0x10000) {
      iVar4 = 0x10;
      uVar3 = (param_1 & 0x7fffff) << 1;
    }
    else {
      uVar3 = (param_1 & 0x7fffff) >> 7;
      iVar4 = 8;
      if (0xff < uVar3) {
        iVar4 = 0;
        uVar3 = (param_1 & 0x7fffff) >> 0xf;
      }
    }
    uVar3 = ((uint)(byte)(&DAT_012b4d40)[uVar3] + iVar4) * 0x800000 & 0x800000 |
            (param_1 * 0x200 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar3] + iVar4 & 0x1f)) >> 8 &
            0x7fffff;
  }
  uVar5 = uVar3 >> 0x12 & 0x3f ^ 0x20;
  uVar2 = *(uint *)(&DAT_012b44a0 + (long)((int)(uVar5 + 1) >> 1) * 4);
  if ((uVar5 & 1) == 0) {
    uVar1 = uVar2 >> 0x12;
    uVar2 = uVar2 >> 9 & 0x1ff;
    uVar5 = uVar1 | 0x4000;
    if ((uVar1 & 0x2000) != 0) {
      uVar5 = uVar1;
    }
  }
  else {
    uVar1 = uVar2 >> 0x12;
    uVar2 = uVar2 & 0x1ff;
    uVar5 = uVar1 | 0x4000;
    if ((uVar1 & 0x2000) != 0) {
      uVar5 = uVar1;
    }
    uVar5 = uVar2 * 2 + uVar5;
  }
  uVar2 = uVar5 * 0x1000 - uVar2 * (uVar3 >> 6 & 0x1fff);
  uVar5 = uVar2 >> 2 & 0x7fffff;
  uVar3 = uVar5 | 0x3f800000;
  if ((uVar2 & 0x4000000) != 0) {
    uVar3 = uVar5 | 0x40000000;
  }
  return uVar3;
}

