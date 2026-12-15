// 功能：功能未能确认；检查 param_1 与掩码 0x7fffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004bc240
// address: 0x4bc240
// body: available
// range: 0x4bc240-0x4bc39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bc398 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004bc240(ulong param_1,int param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar6 = param_1 & 0xffffffff;
  uVar4 = (uint)param_1;
  if (param_2 < 0x4000) {
    uVar2 = uVar4 & 0x7fffffff;
    if (-0x4001 < param_2) {
      if ((uVar2 != 0x7f800000) && ((param_1 & 0x7fffffff) != 0)) {
        if (0x7f800000 < uVar2) goto LAB_004bc330;
        if (uVar2 < 0x800000) {
          param_2 = param_2 + -0x20;
          uVar5 = FUN_004b7c40(param_1,0x4f800000,0);
          uVar6 = FUN_004b6dc0(uVar5,2);
          uVar6 = uVar6 & 0xffffffff;
        }
        lVar1 = (uVar6 >> 0x17 & 0xff) + (long)param_2;
        uVar4 = (uint)uVar6;
        if (lVar1 + 0x1cU < 0x11b) {
          if (lVar1 < 1) {
            uVar5 = FUN_004b7c40(uVar4 & 0x807fffff | 0x800000,
                                 (1 - (int)lVar1) * -0x800000 + 0x3f800000,0);
            uVar6 = FUN_004b6dc0(uVar5,param_3);
            return uVar6;
          }
          uVar6 = (ulong)(uVar4 & 0x807fffff | (int)lVar1 << 0x17);
        }
        else {
          uVar4 = param_3 * 2 | uVar4 >> 0x1f;
          if (lVar1 < 0xff) {
            uVar6 = (ulong)*(uint *)(&DAT_011bf3b0 + (long)(int)uVar4 * 4);
          }
          else {
            uVar6 = (ulong)*(uint *)(&DAT_011c0890 + (long)(int)uVar4 * 4);
          }
        }
      }
      return uVar6;
    }
    if (uVar2 < 0x7f800001) {
      uVar3 = uVar4 & 0x80000000 | 0x3f800000;
      if (uVar2 != 0x7f800000) {
        uVar3 = uVar4 & 0x80000000;
      }
      return (ulong)uVar3;
    }
  }
  else if ((uVar4 & 0x7fffffff) < 0x7f800001) {
    uVar2 = uVar4 & 0x80000000 | 0x7f800000;
    if ((param_1 & 0x7fffffff) == 0) {
      uVar2 = uVar4 & 0x80000000 | 0x3f800000;
    }
    return (ulong)uVar2;
  }
LAB_004bc330:
  return (ulong)(uVar4 | 0x400000);
}

