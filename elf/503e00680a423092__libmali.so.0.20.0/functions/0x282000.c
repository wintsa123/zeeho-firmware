// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xcd0 处的操作。
// rea decompile_all
// name: FUN_00282000
// address: 0x282000
// body: available
// range: 0x282000-0x282187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x282090 to 0x27ec40 FUN_0027ec40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282000(long param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    if ((param_2 == 1) && (*(int **)(param_1 + 0xcd0) != param_3)) {
      *(int **)(param_1 + 0xcd0) = param_3;
    }
    return;
  }
  piVar2 = *(int **)(param_1 + 0xcc8);
  if (piVar2 == param_3) {
    return;
  }
  if ((param_3 != (int *)0x0) && (*(long *)(param_3 + 0x9e) != 0)) {
    iVar1 = FUN_002c1120();
    if (iVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0xcc8);
    }
    else {
      FUN_002b8dc0(param_1,iVar1);
      piVar2 = *(int **)(param_1 + 0xcc8);
    }
  }
  if (piVar2 == (int *)0x0) goto LAB_00282060;
  if (*piVar2 == 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar1 = FUN_0029b500(param_1,piVar2,0);
      if (iVar1 != 0) {
        FUN_002b8dc0(param_1,iVar1);
      }
      if (*(char *)(param_1 + 0x13a1) != '\0') {
        piVar2 = *(int **)(param_1 + 0xcc8);
        goto LAB_00282108;
      }
    }
    else {
      if (*(char *)(param_1 + 0x13a1) == '\0') goto LAB_00282060;
LAB_00282108:
      iVar1 = FUN_002f0fa0(param_1,*(undefined8 *)(piVar2 + 0x9e));
      if (iVar1 != 0) {
        FUN_002b8dc0(param_1,iVar1);
      }
    }
    piVar2 = *(int **)(param_1 + 0xcc8);
    if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) goto LAB_00282060;
  }
  iVar1 = FUN_002f12e0(piVar2,1,0);
  if (iVar1 != 0) {
    FUN_002b8dc0(param_1,iVar1);
  }
LAB_00282060:
  if (param_3 == (int *)0x0) {
    *(undefined8 *)(param_1 + 0xcc8) = 0;
  }
  else {
    if (((*param_3 != 0) && (*(int *)(param_1 + 0x10) == 1)) &&
       (iVar1 = FUN_0029b5a0(param_1,param_3), iVar1 != 0)) {
      FUN_002b8dc0(param_1,iVar1);
    }
    *(int **)(param_1 + 0xcc8) = param_3;
    FUN_003610c0(param_1 + 0x667d0,param_3[0xa0]);
  }
  FUN_0027ec40(param_1 + 0xcb8,param_3);
  return;
}

