// 功能：功能未能确认；函数体调用了 FUN_00e61848、FUN_00e6022c。
// rea decompile_all
// name: FUN_00e61d04
// address: 0xe61d04
// body: available
// range: 0xe61d04-0xe61ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe61e80 to 0xe6022c FUN_00e6022c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e61d04(uint param_1,ulong param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  
  if (param_3 < -0x200) {
    param_3 = -0x200;
  }
  if (0x200 < param_3) {
    param_3 = 0x200;
  }
  uVar3 = (ulong)param_1 * 0x20000000 + ((ulong)(byte)(&DAT_012b5f70)[param_1 >> 0x17] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_1 >> 0x17] >> 3 & 1) == 0) && ((param_1 & 0x7fffff) != 0)) &&
     (uVar3 = uVar3 | 0x8000000000000, (param_1 & 0x7f800000) == 0)) {
    uVar1 = param_1 & 0x7fffffff;
    if (uVar1 < 0x10000) {
      iVar7 = 0x10;
      iVar2 = 0x18;
      uVar6 = uVar1;
    }
    else {
      uVar6 = uVar1 >> 0x10;
      iVar7 = 0;
      iVar2 = 8;
    }
    if (0xff < uVar6) {
      uVar6 = uVar6 >> 8;
      iVar2 = iVar7;
    }
    uVar3 = ((ulong)(param_1 & 0x80000000) << 0x20) +
            ((ulong)(0x388 - ((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar2)) << 0x34) +
            (ulong)(uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar2 & 0x1f)) * 0x200000;
  }
  uVar8 = (param_2 & 0xffffffff) * 0x20000000 +
          ((ulong)(byte)(&DAT_012b5f70)[param_2 >> 0x17 & 0x1ff] << 0x38);
  if (((((byte)(&DAT_012b5f70)[param_2 >> 0x17 & 0x1ff] >> 3 & 1) == 0) &&
      ((param_2 & 0x7fffff) != 0)) && (uVar8 = uVar8 | 0x8000000000000, (param_2 & 0x7f800000) == 0)
     ) {
    uVar1 = (uint)param_2 & 0x7fffffff;
    if (uVar1 < 0x10000) {
      iVar7 = 0x10;
      iVar2 = 0x18;
      uVar6 = uVar1;
    }
    else {
      uVar6 = uVar1 >> 0x10;
      iVar7 = 0;
      iVar2 = 8;
    }
    if (0xff < uVar6) {
      uVar6 = uVar6 >> 8;
      iVar2 = iVar7;
    }
    uVar8 = ((ulong)((uint)param_2 & 0x80000000) << 0x20) +
            ((ulong)(0x388 - ((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar2)) << 0x34) +
            (ulong)(uVar1 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar6] + iVar2 & 0x1f)) * 0x200000;
  }
  uVar4 = FUN_00e61848(uVar3,param_3,2);
  uVar5 = FUN_00e61848(uVar8,param_3,2);
  FUN_00e6022c(uVar4,uVar5,param_4,param_5);
  return;
}

