// 功能：功能未能确认；函数体调用了 FUN_00e5e0a8、FUN_00e5f0c8。
// rea decompile_all
// name: FUN_00e616c8
// address: 0xe616c8
// body: available
// range: 0xe616c8-0xe61847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe61824 to 0xe5e0a8 FUN_00e5e0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e616c8(ulong param_1,int param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  uVar2 = (uint)param_1;
  uVar3 = uVar2 & 0x7fffffff;
  if ((uVar3 != 0x7f800000) && ((param_1 & 0x7fffffff) != 0)) {
    if (0x7f800000 < uVar3) {
      return (ulong)(uVar2 | 0x400000);
    }
    if (uVar3 < 0x800000) {
      if (uVar3 < 0x10000) {
        if (uVar3 < 0x100) {
          iVar7 = 0x18;
          uVar5 = uVar3;
        }
        else {
          iVar7 = 0x10;
          uVar5 = uVar3 >> 8;
        }
      }
      else {
        iVar7 = 8;
        uVar5 = uVar3 >> 0x10;
      }
      uVar6 = (ulong)(uVar3 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar7) - 8 & 0x1f)) *
              0x10000000;
      param_1 = FUN_00e5e0a8(uVar6 + ((ulong)(uVar2 & 0x80000000) << 0x20) +
                             ((long)(uVar6 + 0xfff0000000000000) >> 0x3f & uVar6) +
                             ((ulong)((0x3a9 - ((uint)(byte)(&DAT_012b4d40)[uVar5] + iVar7)) +
                                     (int)((long)(uVar6 + 0xfff0000000000000) >> 0x3f)) << 0x34),2);
      if (param_2 < -0x7fffffdf) {
        param_2 = -0x80000000;
      }
      else {
        param_2 = param_2 + -0x20;
      }
    }
    lVar1 = (param_1 >> 0x17 & 0xff) + (long)param_2;
    uVar3 = (uint)param_1;
    if (lVar1 + 0x1cU < 0x11b) {
      if (lVar1 < 1) {
        uVar4 = FUN_00e5f0c8(uVar3 & 0x807fffff | 0x800000,(1 - (int)lVar1) * -0x800000 + 0x3f800000
                             ,0);
        uVar6 = FUN_00e5e0a8(uVar4,param_3);
        return uVar6;
      }
      return (ulong)(uVar3 & 0x807fffff | (int)lVar1 << 0x17);
    }
    uVar3 = param_3 * 2 | uVar3 >> 0x1f;
    if (lVar1 < 0xff) {
      param_1 = (ulong)*(uint *)(&DAT_012b61f0 + (long)(int)uVar3 * 4);
    }
    else {
      param_1 = (ulong)*(uint *)(&DAT_012b48c0 + (long)(int)uVar3 * 4);
    }
  }
  return param_1;
}

