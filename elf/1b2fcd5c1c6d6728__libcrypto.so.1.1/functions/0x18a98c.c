// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0018a98c
// address: 0x18a98c
// body: available
// range: 0x18a98c-0x18ac13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18aa14 to 0x18ac40 FUN_0018ac40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18aa38 to 0x18a864 FUN_0018a864 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a98c(long *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  
  if ((param_1 == (long *)0x0) || ((cVar1 = *param_2, cVar1 != '\0' && (*param_1 == 0)))) {
    return;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  if (lVar5 == 0) {
    switch(cVar1) {
    case '\0':
      goto switchD_0018a9f0_caseD_0;
    case '\x01':
    case '\x06':
switchD_0018a9f0_caseD_1:
      pcVar6 = (code *)0x0;
switchD_0018abec_caseD_1:
      iVar2 = FUN_0018c0e0(param_1,0xffffffff,param_2);
      if (iVar2 != 0) {
        return;
      }
      if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(2,param_1,param_2,0), iVar2 == 2)) {
        return;
      }
      FUN_0018c1f4(param_1,param_2);
      lVar7 = *(long *)(param_2 + 0x10) + *(long *)(param_2 + 0x18) * 0x28;
      for (lVar5 = 0; lVar5 < *(long *)(param_2 + 0x18); lVar5 = lVar5 + 1) {
        lVar7 = lVar7 + -0x28;
        lVar3 = FUN_0018c368(param_1,lVar7,0);
        if (lVar3 != 0) {
          uVar4 = FUN_0018c358(param_1,lVar3);
          FUN_0018ac40(uVar4,lVar3);
        }
      }
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(3,param_1,param_2,0);
      }
joined_r0x0018aac8:
      if (param_3 == 0) {
        CRYPTO_free((void *)*param_1);
        *param_1 = 0;
        return;
      }
      return;
    case '\x02':
switchD_0018a9f0_caseD_2:
      pcVar6 = (code *)0x0;
LAB_0018aa74:
      iVar2 = FUN_0018c0bc(param_1,param_2);
      if ((-1 < iVar2) && ((long)iVar2 < *(long *)(param_2 + 0x18))) {
        lVar5 = *(long *)(param_2 + 0x10) + (long)iVar2 * 0x28;
        uVar4 = FUN_0018c358(param_1,lVar5);
        FUN_0018ac40(uVar4,lVar5);
      }
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(3,param_1,param_2,0);
      }
      goto joined_r0x0018aac8;
    default:
      return;
    case '\x05':
      goto switchD_0018a9f0_caseD_5;
    }
  }
  pcVar6 = *(code **)(lVar5 + 0x18);
  if (pcVar6 != (code *)0x0) {
    switch(cVar1) {
    case '\0':
      goto switchD_0018a9f0_caseD_0;
    case '\x01':
    case '\x06':
      goto switchD_0018abec_caseD_1;
    case '\x02':
      iVar2 = (*pcVar6)(2,param_1,param_2,0);
      if (iVar2 == 2) {
        return;
      }
      goto LAB_0018aa74;
    default:
      goto switchD_0018a9f0_caseD_3;
    case '\x04':
      goto switchD_0018a9f0_caseD_4;
    case '\x05':
      goto switchD_0018a9f0_caseD_5;
    }
  }
  switch(cVar1) {
  case '\0':
switchD_0018a9f0_caseD_0:
    if (*(long *)(param_2 + 0x10) != 0) {
      FUN_0018ac40(param_1);
      return;
    }
switchD_0018a9f0_caseD_5:
    FUN_0018a864(param_1,param_2,param_3);
    return;
  case '\x01':
  case '\x06':
    goto switchD_0018a9f0_caseD_1;
  case '\x02':
    goto switchD_0018a9f0_caseD_2;
  default:
    break;
  case '\x04':
switchD_0018a9f0_caseD_4:
    if (*(code **)(lVar5 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0018ab0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x10))(param_1,param_2);
      return;
    }
    break;
  case '\x05':
    goto switchD_0018a9f0_caseD_5;
  }
switchD_0018a9f0_caseD_3:
  return;
}

