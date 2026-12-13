// 功能：功能未能确认；检查条件 param_2 != 0x8d40。
// rea decompile_all
// name: FUN_0027c4e0
// address: 0x27c4e0
// body: available
// range: 0x27c4e0-0x27c697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27c514 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27c560 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27c694 to 0x280a00 FUN_00280a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c4e0(undefined8 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 != 0x8d40) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  piVar3 = (int *)FUN_0027e360();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_3 < 0) {
    uVar6 = 0x9f;
    uVar5 = 2;
  }
  else if ((param_3 < 1) || (uVar6 = 0x3b, param_4 != (int *)0x0)) {
    iVar1 = *piVar3;
    if (param_3 < 1) {
      FUN_00280a00(piVar3);
      return;
    }
    iVar9 = 0;
    uVar8 = 0;
    while( true ) {
      uVar2 = FUN_0027e280(*param_4,iVar1 == 0,1);
      if (uVar2 == 0) break;
      if (uVar2 == 3) {
        uVar7 = uVar8 | piVar3[0x7a] & 1U | piVar3[0x7a] & 2U;
      }
      else {
        uVar7 = uVar8 | uVar2;
        if ((uVar2 & piVar3[0x7a]) == 0) {
          uVar7 = uVar8;
        }
      }
      iVar9 = iVar9 + 1;
      param_4 = param_4 + 1;
      uVar8 = uVar7;
      if (param_3 <= iVar9) {
        iVar1 = FUN_00280a00(piVar3);
        if (iVar1 != 0x8cd5) {
          return;
        }
        if (uVar7 == 0) {
          return;
        }
        uVar8 = 1;
        do {
          for (; (uVar7 & uVar8) == 0; uVar8 = uVar8 * 2) {
          }
          uVar7 = uVar7 & (uVar8 ^ 0xffffffff);
          puVar4 = (undefined4 *)FUN_00280fc0(piVar3,uVar8);
          FUN_0032ab80(*(undefined8 *)(piVar3 + 0x9e),*puVar4,puVar4[1]);
          uVar8 = uVar8 * 2;
        } while (uVar7 != 0);
        return;
      }
    }
    uVar6 = 0x61;
    if ((*piVar3 == 0) || (uVar5 = 3, 0x1b < *param_4 - 0x8ce4U)) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 2;
  }
  FUN_002b8d80(param_1,uVar5,uVar6);
  return;
}

