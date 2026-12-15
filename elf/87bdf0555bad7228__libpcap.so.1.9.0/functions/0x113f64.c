// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00113f64
// address: 0x113f64
// body: available
// range: 0x113f64-0x114297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x113f84 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x114078 to 0x110e90 FUN_00110e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114164 to 0x113384 FUN_00113384 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114294 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113f64(long param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_4 != 0) {
    pcVar2 = "direction applied to \'proto\'";
    goto LAB_00113f84;
  }
  switch(param_3) {
  case 0:
    uVar1 = FUN_00113f64(param_1,param_2,2,0);
    uVar4 = FUN_00113f64(param_1,param_2,0x11,0);
    FUN_001101b4(uVar1,uVar4);
    return uVar4;
  case 1:
    uVar1 = FUN_00113384(param_1,param_2);
    return uVar1;
  case 2:
    uVar1 = FUN_00113384(param_1,0x800);
    uVar4 = 9;
    uVar3 = 6;
    goto LAB_00114024;
  case 3:
    pcVar2 = "arp does not encapsulate another protocol";
    break;
  case 4:
    pcVar2 = "rarp does not encapsulate another protocol";
    break;
  case 5:
    pcVar2 = "\'sctp proto\' is bogus";
    break;
  case 6:
    pcVar2 = "\'tcp proto\' is bogus";
    break;
  case 7:
    pcVar2 = "\'udp proto\' is bogus";
    break;
  case 8:
    pcVar2 = "\'icmp proto\' is bogus";
    break;
  case 9:
    pcVar2 = "\'igmp proto\' is bogus";
    break;
  case 10:
    pcVar2 = "\'igrp proto\' is bogus";
    break;
  case 0xb:
    pcVar2 = "atalk encapsulation is not specifiable";
    break;
  case 0xc:
    pcVar2 = "decnet encapsulation is not specifiable";
    break;
  case 0xd:
    pcVar2 = "lat does not encapsulate another protocol";
    break;
  case 0xe:
    pcVar2 = "sca does not encapsulate another protocol";
    break;
  case 0xf:
    pcVar2 = "moprc does not encapsulate another protocol";
    break;
  case 0x10:
    pcVar2 = "mopdl does not encapsulate another protocol";
    break;
  case 0x11:
    uVar1 = FUN_00113384(param_1,0x86dd);
    uVar3 = FUN_00110e90(param_1,6,6,0x10,0x2c);
    uVar4 = FUN_00110e90(param_1,6,0x28,0x10,param_2);
    FUN_00110134(uVar3,uVar4);
    uVar3 = FUN_00110e90(param_1,6,6,0x10,param_2);
    FUN_001101b4(uVar3,uVar4);
    goto LAB_00114030;
  case 0x12:
    pcVar2 = "\'icmp6 proto\' is bogus";
    break;
  case 0x13:
  case 0x14:
    pcVar2 = "\'ah proto\' is bogus";
    break;
  case 0x15:
    pcVar2 = "\'pim proto\' is bogus";
    break;
  case 0x16:
    pcVar2 = "\'vrrp proto\' is bogus";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x18:
    if (*(int *)(param_1 + 0x154) == 0x68) {
      uVar1 = FUN_00113384(param_1,0xfefe);
      uVar4 = 1;
    }
    else {
      if (*(int *)(param_1 + 0x154) == 0x6b) {
        uVar1 = FUN_00110e90(param_1,1,2,8,param_2 | 0x300);
        return uVar1;
      }
      uVar1 = FUN_00113384(param_1,0xfe);
      uVar4 = 0;
    }
    goto LAB_00114098;
  case 0x1a:
    uVar1 = FUN_00113f64(param_1,0x83,0x18,0);
    uVar4 = 4;
LAB_00114098:
    uVar3 = 7;
LAB_00114024:
    uVar4 = FUN_00110e90(param_1,uVar3,uVar4,0x10,param_2);
LAB_00114030:
    FUN_00110134(uVar1,uVar4);
    return uVar4;
  case 0x1c:
    pcVar2 = "\'stp proto\' is bogus";
    break;
  case 0x1d:
    pcVar2 = "\'ipx proto\' is bogus";
    break;
  case 0x1e:
    pcVar2 = "\'netbeui proto\' is bogus";
    break;
  case 0x28:
    pcVar2 = "\'radio proto\' is bogus";
    break;
  case 0x29:
    pcVar2 = "\'carp proto\' is bogus";
  }
LAB_00113f84:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar2);
}

