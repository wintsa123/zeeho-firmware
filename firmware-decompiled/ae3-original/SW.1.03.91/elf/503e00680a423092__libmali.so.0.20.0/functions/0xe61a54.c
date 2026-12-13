// 功能：功能未能确认；函数体调用了 FUN_00e5f0c8、FUN_00e61848。
// rea decompile_all
// name: FUN_00e61a54
// address: 0xe61a54
// body: available
// range: 0xe61a54-0xe61cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e61a54(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,undefined4 param_5
                  ,undefined4 param_6,ulong param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  
  if (param_4 < -0x200) {
    param_4 = -0x200;
  }
  if (0x200 < param_4) {
    param_4 = 0x200;
  }
  uVar2 = (uint)param_2;
  uVar3 = (uint)param_1;
  uVar5 = FUN_00e5f0c8(param_1,param_2,(param_7 & 0xffffffff) << 0x1d);
  uVar12 = (ulong)param_3 * 0x20000000 + ((ulong)(byte)(&DAT_012b5f70)[param_3 >> 0x17] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_3 >> 0x17] >> 3 & 1) == 0) && ((param_3 & 0x7fffff) != 0)) &&
     (uVar12 = uVar12 | 0x8000000000000, (param_3 & 0x7f800000) == 0)) {
    uVar1 = param_3 & 0x7fffffff;
    if (uVar1 < 0x10000) {
      iVar9 = 0x10;
      iVar11 = 0x18;
      uVar8 = uVar1;
    }
    else {
      uVar8 = uVar1 >> 0x10;
      iVar9 = 0;
      iVar11 = 8;
    }
    if (0xff < uVar8) {
      uVar8 = uVar8 >> 8;
      iVar11 = iVar9;
    }
    uVar12 = ((ulong)(param_3 & 0x80000000) << 0x20) +
             ((ulong)(0x388 - ((uint)(byte)(&DAT_012b4d40)[uVar8] + iVar11)) << 0x34) +
             (ulong)(uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar8] + iVar11 & 0x1f)) *
             0x200000;
  }
  uVar5 = FUN_00e61848(uVar5,param_4,param_5);
  uVar6 = FUN_00e61848(uVar12,param_4,param_5);
  uVar12 = FUN_00e6022c(uVar5,uVar6,param_5,param_6);
  if (0x7f800000 < ((uint)uVar12 & 0x7fffffff)) {
    uVar1 = uVar2 & 0x7fffffff;
    uVar8 = param_3 & 0x7fffffff;
    uVar10 = uVar3 & 0x7fffffff;
    if ((0x7f800000 < uVar1 || 0x7f800000 < uVar8) || (0x7f800000 < uVar10)) {
      if ((int)(uVar10 + 0x7fffff | uVar1 + 0x7fffff) < 0) {
        uVar2 = uVar2 | 0x400000;
        uVar4 = uVar2;
        if (0x7f800000 < uVar10) {
          uVar3 = uVar3 | 0x400000;
          uVar4 = uVar3;
          if ((0x7f800000 < uVar1) &&
             (uVar4 = uVar2,
             (int)(uVar2 ^ (uint)((int)uVar2 >> 0x1f) >> 1) <
             (int)(uVar3 ^ (uint)((int)uVar3 >> 0x1f) >> 1))) {
            uVar4 = uVar3;
          }
        }
        uVar10 = uVar4 & 0x7fffffff;
        uVar7 = uVar10 + 0x7fffff;
      }
      else {
        uVar4 = uVar3;
        uVar7 = uVar10 + 0x7fffff;
        if ((int)(uVar2 ^ (uint)((int)uVar2 >> 0x1f) >> 1) <=
            (int)(uVar3 ^ (uint)((int)uVar3 >> 0x1f) >> 1)) {
          uVar4 = uVar2;
          uVar10 = uVar1;
          uVar7 = uVar1 + 0x7fffff;
        }
      }
      if (-1 < (int)(uVar7 | uVar8 + 0x7fffff)) {
        if ((int)(param_3 ^ (uint)((int)param_3 >> 0x1f) >> 1) <
            (int)(uVar4 ^ (uint)((int)uVar4 >> 0x1f) >> 1)) {
          uVar4 = param_3;
        }
        return (ulong)uVar4;
      }
      uVar4 = uVar4 | 0x400000;
      uVar12 = (ulong)uVar4;
      if (0x7f800000 < uVar8) {
        param_3 = param_3 | 0x400000;
        uVar12 = (ulong)param_3;
        if (0x7f800000 < uVar10) {
          if ((int)(uVar4 ^ (uint)((int)uVar4 >> 0x1f) >> 1) <
              (int)(param_3 ^ (uint)((int)param_3 >> 0x1f) >> 1)) {
            uVar4 = param_3;
          }
          uVar12 = (ulong)uVar4;
        }
      }
    }
  }
  return uVar12;
}

