// 功能：功能未能确认；检查条件 param_3 < 0x80。
// rea decompile_all
// name: FUN_00530fe0
// address: 0x530fe0
// body: available
// range: 0x530fe0-0x5310c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x531048 to 0x538640 FUN_00538640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x531058 to 0x538480 FUN_00538480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00530fe0(float param_1,ulong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_01;
  undefined1 auVar4 [16];
  undefined4 extraout_var_00;
  undefined8 extraout_var_02;
  undefined1 auVar5 [16];
  
  iVar1 = FUN_00538360();
  if (iVar1 != 0) {
    FUN_00538480(param_1);
    auVar5._4_4_ = extraout_var_00;
    auVar5._0_4_ = extraout_s0_00;
    auVar5._8_8_ = extraout_var_02;
    return auVar5;
  }
  iVar1 = FUN_00538380();
  if (iVar1 == 0) {
    if (param_3 < 0x80) {
      uVar3 = 0;
      if (-0x96 < param_3) {
        iVar1 = FUN_00538680(0,(param_2 & 0xffffffff) >> 6 & 0xfffff,
                             &DAT_011c7d10 + (((param_2 & 0xffffffff) >> 0x1a) + 0x80) * 0x20);
        if (param_3 < -0x7e) {
          iVar2 = 0;
          uVar3 = -param_3 - 0x79;
        }
        else {
          uVar3 = 5;
          iVar2 = (param_3 + 0x7e) * 0x800000;
        }
        uVar3 = (iVar1 >> (uVar3 & 0x1f)) + iVar2;
      }
      return ZEXT416(uVar3);
    }
  }
  else if (param_1 <= 0.0) {
    return ZEXT816(0);
  }
  FUN_00538640(0x7f800000);
  auVar4._4_4_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar4._8_8_ = extraout_var_01;
  return auVar4;
}

