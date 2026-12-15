// 功能：功能未能确认；检查条件 param_3 == 5。
// rea decompile_all
// name: FUN_00e5fb18
// address: 0xe5fb18
// body: available
// range: 0xe5fb18-0xe5fd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5fb18(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_1;
  uVar6 = param_2;
  if (((uint)(param_3 != 1) ^ (param_1 >> 0x1f | param_1 << 1)) <=
      ((uint)(param_3 != 1) ^ (param_2 >> 0x1f | param_2 << 1))) {
    uVar7 = param_2;
    uVar6 = param_1;
  }
  uVar8 = uVar7 >> 0x17 & 0xff;
  uVar2 = uVar6 >> 0x17 & 0xff;
  uVar5 = (int)(param_2 ^ param_1) >> 0x1f;
  if (uVar8 == 0xff) {
    if ((uVar7 & 0x7fffffff) < 0x7f800001) {
      if (((int)(param_2 ^ param_1) < 0) && (uVar2 == 0xff)) {
        uVar7 = param_4 | 0x7fc00000;
      }
      else {
      }
    }
    else {
      uVar6 = param_2 | 0x400000;
      uVar7 = uVar6;
      if (0x7f800000 < (param_1 & 0x7fffffff)) {
        param_1 = param_1 | 0x400000;
        uVar7 = param_1;
        if ((0x7f800000 < (param_2 & 0x7fffffff)) &&
           (uVar7 = uVar6,
           (int)(uVar6 ^ (uint)((int)uVar6 >> 0x1f) >> 1) <
           (int)(param_1 ^ (uint)((int)param_1 >> 0x1f) >> 1))) {
          uVar7 = param_1;
        }
      }
    }
  }
  else {
    uVar6 = uVar6 & 0x7fffff;
    iVar3 = (uVar7 & 0x7fffff) + 0x800000;
    if (uVar2 == 0) {
      uVar2 = 1;
      uVar1 = 0x100 - uVar8 >> 8;
      uVar8 = uVar8 + uVar1;
      iVar3 = iVar3 + uVar1 * -0x800000;
    }
    else {
      uVar6 = uVar6 + 0x800000;
    }
    uVar2 = uVar8 - uVar2;
    if (0x1f < uVar2) {
      uVar2 = 0x1f;
    }
    uVar1 = (1 << (ulong)(uVar2 & 0x1f)) - 1;
    uVar6 = (iVar3 * 8 - uVar5) +
            (((uVar1 & uVar6 << 3) + uVar1 | uVar6 << 3) >> (ulong)(uVar2 & 0x1f) ^ uVar5);
    if ((uVar6 != 0) || (iVar3 * 8 == 0)) {
      if (uVar6 < 0x10000) {
        iVar4 = 0x10;
        iVar3 = 0x18;
        uVar2 = uVar6;
      }
      else {
        uVar2 = uVar6 >> 0x10;
        iVar4 = 0;
        iVar3 = 8;
      }
      if (0xff < uVar2) {
        uVar2 = uVar2 >> 8;
        iVar3 = iVar4;
      }
      uVar1 = param_3 * 2 - ((int)uVar7 >> 0x1f);
      uVar5 = (uVar8 + 4) - ((uint)(byte)(&DAT_012b4d40)[uVar2] + iVar3);
      uVar2 = (uint)(byte)(&DAT_012b4d40)[uVar2] + iVar3;
      if (0xfd < uVar5) {
        if (0 < (int)uVar5) {
          return *(uint *)(&DAT_012b5420 + (ulong)uVar1 * 4);
        }
        uVar5 = 0;
        uVar2 = uVar8 + 4;
      }
      uVar6 = uVar6 << (ulong)(uVar2 & 0x1f);
      if (param_3 == 5) {
        uVar6 = (uVar6 & 0xff) + 0xff | uVar6;
      }
      else {
        uVar8 = (*(uint *)(&DAT_012b4810 + (ulong)uVar1 * 4) & uVar6 >> 8) +
                *(int *)(&DAT_012b4e40 + (ulong)uVar1 * 4);
        uVar6 = uVar8 + uVar6;
        if (uVar6 < uVar8) {
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 >> 1 | 0x80000000;
        }
      }
      return (uVar6 >> 8) + (uVar7 & 0x80000000) + uVar5 * 0x800000;
    }
    uVar7 = 0x80000000;
    if (param_3 != 1) {
      uVar7 = 0;
    }
  }
  return uVar7;
}

