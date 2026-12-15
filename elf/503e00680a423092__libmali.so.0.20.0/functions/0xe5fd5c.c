// 功能：功能未能确认；检查条件 param_3 == 5。
// rea decompile_all
// name: FUN_00e5fd5c
// address: 0xe5fd5c
// body: available
// range: 0xe5fd5c-0xe5ffbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5fd5c(ulong param_1,ulong param_2,int param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  
  uVar2 = (uint)(param_2 >> 0x20);
  uVar10 = (uint)(param_1 >> 0x20);
  uVar9 = param_1;
  uVar8 = param_2;
  uVar1 = uVar2;
  if (((ulong)(param_3 != 1) ^ (param_1 >> 0x3f | param_1 << 1)) <=
      ((ulong)(param_3 != 1) ^ (param_2 >> 0x3f | param_2 << 1))) {
    uVar9 = param_2;
    uVar8 = param_1;
    uVar1 = uVar10;
    uVar10 = uVar2;
  }
  uVar10 = uVar10 >> 0x14 & 0x7ff;
  uVar2 = uVar1 >> 0x14 & 0x7ff;
  uVar5 = (long)(param_2 ^ param_1) >> 0x3f;
  if (uVar10 == 0x7ff) {
    if ((uVar9 & 0x7fffffffffffffff) < 0x7ff0000000000001) {
      if (((long)(param_2 ^ param_1) < 0) && (uVar2 == 0x7ff)) {
        uVar9 = param_4 | 0x7ff8000000000000;
      }
      else {
      }
    }
    else {
      uVar8 = param_2 | 0x8000000000000;
      uVar9 = uVar8;
      if (0x7ff0000000000000 < (param_1 & 0x7fffffffffffffff)) {
        param_1 = param_1 | 0x8000000000000;
        uVar9 = param_1;
        if ((0x7ff0000000000000 < (param_2 & 0x7fffffffffffffff)) &&
           (uVar9 = uVar8,
           (long)(uVar8 ^ (ulong)((long)uVar8 >> 0x3f) >> 1) <
           (long)(param_1 ^ (ulong)((long)param_1 >> 0x3f) >> 1))) {
          uVar9 = param_1;
        }
      }
    }
  }
  else {
    lVar6 = (uVar9 & 0xfffffffffffff) + 0x10000000000000;
    uVar8 = uVar8 & 0xfffffffffffff;
    if (uVar2 == 0) {
      uVar2 = 1;
      uVar1 = 0x800 - uVar10 >> 0xb;
      uVar10 = uVar10 + uVar1;
      lVar6 = lVar6 - ((ulong)uVar1 << 0x34);
    }
    else {
      uVar8 = uVar8 + 0x10000000000000;
    }
    uVar2 = uVar10 - uVar2;
    if (0x3f < uVar2) {
      uVar2 = 0x3f;
    }
    uVar4 = (1L << ((ulong)uVar2 & 0x3f)) - 1;
    uVar8 = (lVar6 * 8 - uVar5) +
            (((uVar4 & uVar8 << 3) + uVar4 | uVar8 << 3) >> ((ulong)uVar2 & 0x3f) ^ uVar5);
    if ((uVar8 != 0) || (lVar6 * 8 == 0)) {
      if (uVar8 < 0x100000000) {
        iVar7 = 0x28;
        iVar3 = 0x38;
        uVar5 = uVar8;
      }
      else {
        uVar5 = uVar8 >> 0x20;
        iVar7 = 8;
        iVar3 = 0x18;
      }
      uVar4 = uVar5 & 0xffffffff;
      if (0xffff < uVar5) {
        uVar4 = uVar5 >> 0x10 & 0xffff;
        iVar3 = iVar7;
      }
      if (0xff < (uint)uVar4) {
        uVar4 = uVar4 >> 8;
        iVar3 = iVar3 + -8;
      }
      uVar2 = param_3 * 2 - (int)((long)uVar9 >> 0x3f);
      lVar6 = (ulong)(uVar10 + 7) - (ulong)((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3);
      uVar5 = (ulong)((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3);
      if (0x7fd < (uint)lVar6) {
        if (0 < lVar6) {
          return *(ulong *)(&DAT_012b4ef0 + (ulong)uVar2 * 8);
        }
        lVar6 = 0;
        uVar5 = (ulong)(uVar10 + 7);
      }
      uVar8 = uVar8 << (uVar5 & 0x3f);
      if (param_3 == 5) {
        uVar8 = (uVar8 & 0x7ff) + 0x7ff | uVar8;
      }
      else {
        uVar5 = (*(ulong *)(&DAT_012b43d0 + (ulong)uVar2 * 8) & uVar8 >> 0xb) +
                *(long *)(&DAT_012b4940 + (ulong)uVar2 * 8);
        uVar8 = uVar5 + uVar8;
        if (uVar8 < uVar5) {
          lVar6 = lVar6 + 1;
          uVar8 = uVar8 >> 1 | 0x8000000000000000;
        }
      }
      return (uVar8 >> 0xb) + (uVar9 & 0x8000000000000000) + (lVar6 << 0x34);
    }
    uVar9 = 0x8000000000000000;
    if (param_3 != 1) {
      uVar9 = 0;
    }
  }
  return uVar9;
}

