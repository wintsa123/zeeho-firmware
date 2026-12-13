// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_004014c4
// address: 0x4014c4
// body: available
// range: 0x4014c4-0x4016bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9167495789742ad60be1b7b0813e486a1124c8c76e6b7dd87078c51afbb5702
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x401540 to 0x402070 FUN_00402070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x401578 to 0x402834 FUN_00402834 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401670 to 0x402280 FUN_00402280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4016a4 to 0x402048 FUN_00402048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4016a8 to 0x400ed0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004014c4(undefined8 param_1,int *param_2,long param_3,int param_4,undefined4 param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (param_4 == 2) {
    FUN_00402070(param_3,0x7b);
    FUN_0040219c(param_3,nettle_base64);
    FUN_004014c4(param_1,param_2,param_3,0,0);
    FUN_004021e8(param_3);
    uVar2 = 0x7d;
LAB_0040152c:
    FUN_00402070(param_3,uVar2);
    return;
  }
  switch(*param_2) {
  case 1:
    FUN_00402070(param_3,0x5b);
    FUN_00402280(param_3,param_4,param_2 + 2);
    FUN_00402070(param_3,0x5d);
  case 0:
    FUN_00402280(param_3,param_4,param_2 + 0xc);
    return;
  case 2:
    if (param_4 == 1) {
      FUN_00402158(param_3,param_2[0x14],*(undefined8 *)(param_2 + 0xc));
      FUN_00402048(param_3,param_5);
      return;
    }
    return;
  case 3:
    iVar3 = 0;
    FUN_00402070(param_3,0x28);
    while( true ) {
      FUN_0040264c(param_1,param_2);
      if (*param_2 == 4) break;
      if (param_4 == 1) {
        if (iVar3 == 0) {
          if (*param_2 == 2) {
            param_5 = *(undefined4 *)(param_3 + 0x40);
            iVar3 = 1;
          }
        }
        else if (iVar3 == 1) {
          FUN_00402070(param_3,0x20);
          param_5 = *(undefined4 *)(param_3 + 0x40);
        }
        else {
          FUN_00401fe0(param_3,param_5);
        }
      }
      iVar3 = iVar3 + 1;
      FUN_004014c4(param_1,param_2,param_3,param_4,param_5);
    }
    uVar2 = 0x29;
    goto LAB_0040152c;
  case 4:
    pcVar1 = "Unmatched end of list.\n";
    break;
  case 5:
    pcVar1 = "Unexpected end of file.\n";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    pcVar1 = "Unexpected end of coding.\n";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00402834(pcVar1);
}

