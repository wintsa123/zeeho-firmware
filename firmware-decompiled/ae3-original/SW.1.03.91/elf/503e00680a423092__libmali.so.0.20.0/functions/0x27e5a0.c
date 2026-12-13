// 功能：功能未能确认；检查条件 param_3 == 0x8ca9。
// rea decompile_all
// name: FUN_0027e5a0
// address: 0x27e5a0
// body: available
// range: 0x27e5a0-0x27e7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27e5e4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27e6b4 to 0x27ec40 FUN_0027ec40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27e71c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27e768 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27e784 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027e5a0(long param_1,undefined8 param_2,int param_3,uint param_4,long param_5)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  
  if (param_3 == 0x8ca9) {
    if (*(int *)(param_1 + 0x10) != 1) {
LAB_0027e5d0:
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
LAB_0027e6c4:
    piVar3 = *(int **)(param_1 + 0xcc8);
  }
  else {
    if (param_3 == 0x8d40) goto LAB_0027e6c4;
    if ((param_3 != 0x8ca8) || (*(int *)(param_1 + 0x10) != 1)) goto LAB_0027e5d0;
    piVar3 = *(int **)(param_1 + 0xcd0);
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == 0) {
    uVar2 = 0x5f;
LAB_0027e758:
    FUN_002b8d80(param_1,3,uVar2);
    return;
  }
  if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) != 0) && (*(int **)(param_1 + 0xcc8) == piVar3)) {
    uVar2 = 0xb4;
    goto LAB_0027e758;
  }
  if (param_4 == 0x8ce2) {
    uVar2 = 0x10;
LAB_0027e724:
    *(bool *)(param_5 + 0x1d) = param_3 != 0x8ca8;
    iVar1 = FUN_00281040(piVar3,uVar2,param_2,param_5);
joined_r0x0027e738:
    if (iVar1 == 0) goto LAB_0027e6a0;
  }
  else {
    if (0x8ce2 < param_4) {
      if (param_4 == 0x8d00) {
        uVar2 = 1;
      }
      else if (param_4 == 0x8d20) {
        uVar2 = 2;
      }
      else {
        if (param_4 != 0x8ce3) goto LAB_0027e6f4;
        uVar2 = 0x20;
      }
      goto LAB_0027e724;
    }
    if (param_4 == 0x8ce0) {
      uVar2 = 4;
      goto LAB_0027e724;
    }
    if (0x8ce0 < param_4) {
      uVar2 = 8;
      goto LAB_0027e724;
    }
    if (param_4 != 0x821a) {
LAB_0027e6f4:
      if (param_4 - 0x8ce4 < 0x1c) {
        FUN_002b8d80(param_1,3,0x61);
        return;
      }
LAB_0027e76c:
      FUN_002b8d80(param_1,1,0x61);
      return;
    }
    if (*(char *)(param_5 + 0x1c) == '\0') goto LAB_0027e76c;
    *(bool *)(param_5 + 0x1d) = param_3 != 0x8ca8;
    iVar1 = FUN_00281040(piVar3,1,param_2,param_5);
    if (iVar1 == 0) {
      iVar1 = FUN_00281040(piVar3,2,param_2,param_5);
      goto joined_r0x0027e738;
    }
  }
  FUN_002b8dc0(param_1,iVar1);
LAB_0027e6a0:
  FUN_0027ec40(param_1 + 0xcb8,piVar3);
  return;
}

