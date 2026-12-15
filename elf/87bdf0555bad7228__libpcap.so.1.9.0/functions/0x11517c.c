// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0011517c
// address: 0x11517c
// body: available
// range: 0x11517c-0x11543b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1152a4 to 0x114d9c FUN_00114d9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1152d4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115344 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115374 to 0x114f24 FUN_00114f24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x115438 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011517c(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pcVar1 = "net";
  if (param_6 != 2) {
    pcVar1 = "host";
  }
  switch(param_4) {
  case 0:
    uVar2 = FUN_0011517c(param_1,param_2,param_3,2);
    if (*(int *)(param_1 + 0x168) == 0) {
      uVar4 = FUN_0011517c(param_1,param_2,param_3,3,param_5,param_6);
      FUN_001101b4(uVar2,uVar4);
      uVar2 = FUN_0011517c(param_1,param_2,param_3,4,param_5,param_6);
      FUN_001101b4(uVar4,uVar2);
    }
    return uVar2;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
    uVar5 = 0x10;
    uVar4 = 0xc;
    uVar2 = 0x800;
    goto LAB_00115280;
  case 3:
    uVar5 = 0x18;
    uVar4 = 0xe;
    uVar2 = 0x806;
    goto LAB_00115280;
  case 4:
    uVar5 = 0x18;
    uVar4 = 0xe;
    uVar2 = 0x8035;
LAB_00115280:
    uVar2 = FUN_00114d9c(param_1,param_2,param_3,param_5,uVar2,uVar4,uVar5);
    return uVar2;
  case 5:
    pcVar3 = "\'sctp\' modifier applied to %s";
    break;
  case 6:
    pcVar3 = "\'tcp\' modifier applied to %s";
    break;
  case 7:
    pcVar3 = "\'udp\' modifier applied to %s";
    break;
  case 8:
    pcVar3 = "\'icmp\' modifier applied to %s";
    break;
  case 9:
    pcVar3 = "\'igmp\' modifier applied to %s";
    break;
  case 10:
    pcVar3 = "\'igrp\' modifier applied to %s";
    break;
  case 0xb:
    pcVar3 = "ATALK host filtering not implemented";
    goto LAB_00115340;
  case 0xc:
    uVar2 = FUN_00114f24(param_1,param_2,param_5);
    return uVar2;
  case 0xd:
    pcVar3 = "LAT host filtering not implemented";
    goto LAB_00115340;
  case 0xe:
    pcVar3 = "SCA host filtering not implemented";
    goto LAB_00115340;
  case 0xf:
    pcVar3 = "MOPRC host filtering not implemented";
    goto LAB_00115340;
  case 0x10:
    pcVar3 = "MOPDL host filtering not implemented";
    goto LAB_00115340;
  case 0x11:
    pcVar3 = "\'ip6\' modifier applied to ip host";
    goto LAB_00115340;
  case 0x12:
    pcVar3 = "\'icmp6\' modifier applied to %s";
    break;
  case 0x13:
    pcVar3 = "\'ah\' modifier applied to %s";
    break;
  case 0x14:
    pcVar3 = "\'esp\' modifier applied to %s";
    break;
  case 0x15:
    pcVar3 = "\'pim\' modifier applied to %s";
    break;
  case 0x16:
    pcVar3 = "\'vrrp\' modifier applied to %s";
    break;
  case 0x17:
    pcVar3 = "AARP host filtering not implemented";
    goto LAB_00115340;
  case 0x18:
    pcVar3 = "ISO host filtering not implemented";
    goto LAB_00115340;
  case 0x19:
    pcVar3 = "\'esis\' modifier applied to %s";
    break;
  case 0x1a:
    pcVar3 = "\'isis\' modifier applied to %s";
    break;
  case 0x1b:
    pcVar3 = "\'clnp\' modifier applied to %s";
    break;
  case 0x1c:
    pcVar3 = "\'stp\' modifier applied to %s";
    break;
  case 0x1d:
    pcVar3 = "IPX host filtering not implemented";
LAB_00115340:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,pcVar3,pcVar1);
  case 0x1e:
    pcVar3 = "\'netbeui\' modifier applied to %s";
    break;
  case 0x28:
    pcVar3 = "\'radio\' modifier applied to %s";
    break;
  case 0x29:
    pcVar3 = "\'carp\' modifier applied to %s";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar3,pcVar1);
}

