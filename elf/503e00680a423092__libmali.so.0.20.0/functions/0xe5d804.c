// 功能：功能未能确认；可见返回表达式 uVar8 | 0x400000。
// rea decompile_all
// name: FUN_00e5d804
// address: 0xe5d804
// body: available
// range: 0xe5d804-0xe5d9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5d804(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = (uint)param_1;
  if (uVar8 == 0) {
    return 0x7f800000;
  }
  if (uVar8 == 0x80000000) {
    return 0xff800000;
  }
  uVar1 = uVar8 & 0x7fffffff;
  if (uVar1 == 0x7f800000) {
    iVar4 = FUN_00e5de64(param_1,0);
    uVar8 = 0;
    if (iVar4 != 0) {
      uVar8 = 0x80000000;
    }
    return uVar8;
  }
  if (0x7f800000 < uVar1) {
    return uVar8 | 0x400000;
  }
  if (uVar1 < 0x200001) {
    iVar4 = FUN_00e5de64(param_1,0);
    if (iVar4 == 0) {
      return 0x7f800000;
    }
    return 0xff800000;
  }
  uVar2 = uVar8 & 0x80000000;
  if (((param_1 & 0x7f800000) == 0) && (uVar6 = uVar8 & 0x7fffff, (param_1 & 0x7fffff) != 0)) {
    if (uVar6 < 0x10000) {
      iVar7 = 0xf;
      if (0xff < uVar6) {
        uVar6 = uVar6 >> 8;
        iVar7 = 7;
      }
    }
    else {
      uVar6 = uVar6 >> 0x10;
      iVar7 = -1;
    }
    iVar4 = 0xfc;
    if ((uint)(byte)(&DAT_012b3d20)[uVar6] + iVar7 != 0) {
      iVar4 = 0xfd;
    }
    uVar8 = uVar8 << (ulong)((uint)(byte)(&DAT_012b3d20)[uVar6] + iVar7 + 1 & 0x1f) & 0x7fffff;
  }
  else {
    iVar4 = 0xfc - ((uint)((param_1 & 0xffffffff) >> 0x17) & 0xff);
    if (0x7e800000 < uVar1) {
      iVar4 = 0;
      iVar7 = 2;
      if (uVar1 < 0x7f000000) {
        iVar7 = 1;
        iVar4 = 0;
      }
      goto LAB_00e5d8f0;
    }
  }
  iVar7 = 0;
  iVar4 = iVar4 << 0x17;
LAB_00e5d8f0:
  lVar5 = ((ulong)(~uVar8 >> 0x11) & 0x3f) * 0x20;
  lVar3 = ((ulong)~uVar8 & 0x1ffff) * 8;
  return (((int)(lVar3 * *(long *)(&DAT_012b1530 + lVar5) * 2 +
                 (*(long *)(&DAT_012b1528 + lVar5) * 0x10 +
                 ((lVar3 >> 10) * *(long *)(&DAT_012b1520 + lVar5) >> 5)) *
                 ((lVar3 >> 5) * (lVar3 >> 5) >> 0xc) + *(long *)(&LAB_012b1538 + lVar5) * 0x40000
                >> 0x12) >> 5) >> iVar7) + iVar4 | uVar2;
}

