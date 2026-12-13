// 功能：功能未能确认；函数体调用了 FUN_004b7c40、FUN_004b6dc0。
// rea decompile_all
// name: FUN_004bc640
// address: 0x4bc640
// body: available
// range: 0x4bc640-0x4bc76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bc6e0 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bc6f4 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bc714 to 0x4b6dc0 FUN_004b6dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bc640(undefined8 param_1,undefined8 param_2,int param_3,int param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = FUN_004b7c40(param_1,param_2,(param_5 & 0xffffffff) << 0x1d);
  uVar4 = uVar3 & 0x7fffffffffffffff;
  if ((uVar4 == 0x7ff0000000000000) || (uVar4 == 0)) {
    FUN_004b6dc0(uVar3,param_4);
    return;
  }
  if (uVar4 < 0x7ff0000000000001) {
    if (param_3 < -0x200) {
      param_3 = -0x200;
    }
    if (0x200 < param_3) {
      param_3 = 0x200;
    }
    if (uVar4 < 0x10000000000000) {
      param_3 = param_3 + -0x40;
      uVar3 = FUN_004b8760(uVar3,0x43f0000000000000,2,0);
    }
    lVar1 = (uVar3 >> 0x34 & 0x7ff) + (long)param_3;
    if (lVar1 + 0x3cU < 0x83b) {
      if (0 < lVar1) {
        FUN_004b6dc0(uVar3 & 0x800fffffffffffff | lVar1 << 0x34,param_4);
        return;
      }
      uVar3 = FUN_004b8760(uVar3 & 0x800fffffffffffff | 0x10000000000000,
                           0x3ff0000000000000 - ((ulong)(1 - (int)lVar1) << 0x34),param_4,0);
    }
    else {
      uVar2 = param_4 * 2 | (uint)(uVar3 >> 0x3f);
      if (lVar1 < 0x7ff) {
        uVar3 = *(ulong *)(&DAT_011bf570 + (long)(int)uVar2 * 8);
      }
      else {
        uVar3 = *(ulong *)(&DAT_011bfaa0 + (long)(int)uVar2 * 8);
      }
    }
  }
  else {
    uVar3 = uVar3 | 0x8000000000000;
  }
  FUN_004b6dc0(uVar3,param_4);
  return;
}

