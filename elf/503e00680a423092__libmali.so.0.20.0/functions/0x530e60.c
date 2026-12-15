// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00530e60
// address: 0x530e60
// body: available
// range: 0x530e60-0x530fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x530ee8 to 0x538640 FUN_00538640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x530efc to 0x538640 FUN_00538640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x530f78 to 0x538480 FUN_00538480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00530e60(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined8 extraout_var_02;
  undefined1 auVar7 [16];
  undefined4 extraout_var_00;
  undefined8 extraout_var_03;
  undefined1 auVar8 [16];
  undefined4 extraout_var_01;
  undefined8 extraout_var_04;
  undefined1 auVar9 [16];
  
  if (param_1 == 0.0) {
LAB_00530ed8:
    FUN_00538640(0x7f800000);
    auVar7._4_4_ = extraout_var;
    auVar7._0_4_ = extraout_s0;
    auVar7._8_8_ = extraout_var_02;
    return auVar7;
  }
  if (param_1 == -0.0) {
LAB_00530eec:
    FUN_00538640(0xff800000);
    auVar8._4_4_ = extraout_var_00;
    auVar8._0_4_ = extraout_s0_00;
    auVar8._8_8_ = extraout_var_03;
    return auVar8;
  }
  iVar1 = FUN_00538380();
  if (iVar1 == 0) {
    iVar1 = FUN_00538360(param_1);
    if (iVar1 != 0) {
      FUN_00538480(param_1);
      auVar9._4_4_ = extraout_var_01;
      auVar9._0_4_ = extraout_s0_01;
      auVar9._8_8_ = extraout_var_04;
      return auVar9;
    }
    fVar5 = ABS(param_1);
    if ((uint)fVar5 < 0x200001) {
      if (0.0 < param_1) goto LAB_00530ed8;
      goto LAB_00530eec;
    }
    iVar1 = FUN_005384c0();
    if (iVar1 == 0) {
      iVar1 = 0xfc - ((uint)param_1 >> 0x17 & 0xff);
      fVar4 = param_1;
    }
    else {
      iVar3 = FUN_005382a0((uint)param_1 & 0x7fffff);
      fVar5 = (float)((int)param_1 << (ulong)(iVar3 - 8U & 0x1f) & 0x7fffff);
      iVar1 = 0xfd;
      if (iVar3 == 9) {
        iVar1 = 0xfc;
      }
      fVar4 = fVar5;
    }
    if ((uint)fVar5 < 0x7e800001) {
      iVar3 = 0;
      iVar1 = iVar1 << 0x17;
    }
    else {
      iVar3 = 2;
      iVar1 = 0;
      if ((uint)fVar5 < 0x7f000000) {
        iVar3 = 1;
        iVar1 = 0;
      }
    }
    iVar2 = FUN_00538680(((ulong)~(uint)fVar4 & 0x1ffff) << 3,
                         (~(uint)fVar4 >> 0x11 & 0x3f) * 0x20 + 0x11c7d10);
    uVar6 = ((iVar2 >> 5) >> iVar3) + iVar1 | (uint)param_1 & 0x80000000;
  }
  else {
    uVar6 = 0;
    if (param_1 <= 0.0) {
      uVar6 = 0x80000000;
    }
  }
  return ZEXT416(uVar6);
}

