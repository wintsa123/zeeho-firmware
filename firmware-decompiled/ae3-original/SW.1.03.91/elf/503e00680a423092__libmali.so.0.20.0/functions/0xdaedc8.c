// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00dae438。
// rea decompile_all
// name: FUN_00daedc8
// address: 0xdaedc8
// body: available
// range: 0xdaedc8-0xdaef67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdaee74 to 0xdae438 FUN_00dae438 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00daedc8(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,long *param_7)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [12];
  
  plVar1 = (long *)*param_7;
  if (plVar1 == (long *)param_7[1]) {
    uVar3 = *(uint *)((long)param_7 + 0x14);
    plVar6 = plVar1 + uVar3;
    if (plVar1 != plVar6) {
      plVar5 = (long *)0x0;
      lVar4 = *plVar1;
      while (param_1 != lVar4) {
        if (lVar4 == -2) {
          plVar5 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar6 == plVar1) {
          if (plVar5 == (long *)0x0) goto LAB_00daef28;
          *plVar5 = param_1;
          uVar3 = 1;
          lVar4 = *param_7;
          *(int *)(param_7 + 3) = (int)param_7[3] + -1;
          goto LAB_00daee18;
        }
        lVar4 = *plVar1;
      }
      uVar3 = 0;
      goto LAB_00daee2c;
    }
LAB_00daef28:
    if (*(uint *)(param_7 + 2) <= uVar3) goto LAB_00daee04;
    *(uint *)((long)param_7 + 0x14) = uVar3 + 1;
    *plVar6 = param_1;
    uVar3 = 1;
    lVar4 = *param_7;
    plVar5 = (long *)(lVar4 + (ulong)(*(int *)((long)param_7 + 0x14) - 1) * 8);
  }
  else {
LAB_00daee04:
    auVar7 = FUN_00ffdf30(param_7,param_1);
    plVar5 = auVar7._0_8_;
    uVar3 = auVar7._8_4_ & 0xff;
    lVar4 = *param_7;
  }
LAB_00daee18:
  plVar1 = plVar5;
  if (param_7[1] == lVar4) {
    plVar6 = (long *)(lVar4 + (ulong)*(uint *)((long)param_7 + 0x14) * 8);
  }
  else {
    plVar6 = (long *)(param_7[1] + (ulong)*(uint *)(param_7 + 2) * 8);
  }
LAB_00daee2c:
  if (plVar6 != plVar1) {
    lVar4 = *plVar1;
    while ((lVar4 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar6))) {
      lVar4 = *plVar1;
    }
  }
  if (uVar3 == 0) {
    return 0;
  }
  uVar2 = FUN_00dae438(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar2;
}

