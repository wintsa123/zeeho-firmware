// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00114298
// address: 0x114298
// body: available
// range: 0x114298-0x11473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x114384 to 0x113f64 FUN_00113f64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1143f4 to 0x113384 FUN_00113384 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114414 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11473c to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114298(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 1:
    pcVar3 = "link layer applied in wrong context";
    goto LAB_00114410;
  case 2:
    uVar1 = 0x800;
    break;
  case 3:
    uVar1 = 0x806;
    break;
  case 4:
    uVar1 = 0x8035;
    break;
  case 5:
    uVar4 = FUN_00113f64(param_1,0x84,2,0);
    uVar1 = 0x11;
    uVar2 = 0x84;
    goto LAB_001142f4;
  case 6:
    uVar4 = FUN_00113f64(param_1,6,2,0);
    uVar1 = 0x11;
    uVar2 = 6;
    goto LAB_001142f4;
  case 7:
    uVar4 = FUN_00113f64(param_1,0x11,2,0);
    uVar1 = 0x11;
    goto LAB_00114360;
  case 8:
    uVar4 = 2;
    uVar1 = 1;
    goto LAB_00114374;
  case 9:
    uVar4 = 2;
    uVar1 = 2;
    goto LAB_00114374;
  case 10:
    uVar4 = 2;
    uVar1 = 9;
    goto LAB_00114374;
  case 0xb:
    uVar1 = 0x809b;
    break;
  case 0xc:
    uVar1 = 0x6003;
    break;
  case 0xd:
    uVar1 = 0x6004;
    break;
  case 0xe:
    uVar1 = 0x6007;
    break;
  case 0xf:
    uVar1 = 0x6002;
    break;
  case 0x10:
    uVar1 = 0x6001;
    break;
  case 0x11:
    uVar1 = 0x86dd;
    break;
  case 0x12:
    uVar4 = 0x11;
    uVar1 = 0x3a;
    goto LAB_00114374;
  case 0x13:
    uVar4 = FUN_00113f64(param_1,0x33,2,0);
    uVar1 = 0x11;
    uVar2 = 0x33;
    goto LAB_001142f4;
  case 0x14:
    uVar4 = FUN_00113f64(param_1,0x32,2,0);
    uVar1 = 0x11;
    uVar2 = 0x32;
    goto LAB_001142f4;
  case 0x15:
    uVar4 = FUN_00113f64(param_1,0x67,2,0);
    uVar1 = 0x11;
    uVar2 = 0x67;
    goto LAB_001142f4;
  case 0x16:
  case 0x29:
    uVar4 = 2;
    uVar1 = 0x70;
    goto LAB_00114374;
  case 0x17:
    uVar1 = 0x80f3;
    break;
  case 0x18:
    uVar1 = 0xfe;
    break;
  case 0x19:
    uVar4 = 0x18;
    uVar1 = 0x82;
    goto LAB_00114374;
  case 0x1a:
    uVar4 = 0x18;
    uVar1 = 0x83;
    goto LAB_00114374;
  case 0x1b:
    uVar4 = 0x18;
    uVar1 = 0x81;
LAB_00114374:
    uVar1 = FUN_00113f64(param_1,uVar1,uVar4,0);
    return uVar1;
  case 0x1c:
    uVar1 = 0x42;
    break;
  case 0x1d:
    uVar1 = 0xe0;
    break;
  case 0x1e:
    uVar1 = 0xf0;
    break;
  case 0x1f:
    uVar1 = FUN_00113f64(param_1,0xf,0x1a,0);
    uVar4 = FUN_00113f64(param_1,0x11,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = FUN_00113f64(param_1,0x12,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = FUN_00113f64(param_1,0x18,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = 0x1a;
    uVar2 = 0x1a;
    goto LAB_001142f4;
  case 0x20:
    uVar1 = FUN_00113f64(param_1,0x10,0x1a,0);
    uVar4 = FUN_00113f64(param_1,0x11,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = FUN_00113f64(param_1,0x14,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = 0x19;
    goto LAB_001145c8;
  case 0x21:
    uVar1 = FUN_00113f64(param_1,0xf,0x1a,0);
    uVar4 = FUN_00113f64(param_1,0x10,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = 0x1a;
LAB_00114360:
    uVar2 = 0x11;
    goto LAB_001142f4;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x24:
    uVar1 = FUN_00113f64(param_1,0x18,0x1a,0);
    uVar4 = FUN_00113f64(param_1,0x19,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = 0x1a;
LAB_001145c8:
    uVar1 = FUN_00113f64(param_1,uVar1,0x1a,0);
    FUN_001101b4(uVar1,uVar4);
    uVar1 = 0x1a;
    uVar2 = 0x1b;
LAB_001142f4:
    uVar1 = FUN_00113f64(param_1,uVar2,uVar1,0);
LAB_00114300:
    FUN_001101b4(uVar1,uVar4);
    return uVar4;
  case 0x25:
    uVar1 = FUN_00113f64(param_1,0x18,0x1a,0);
    uVar4 = 0x19;
    goto LAB_00114654;
  case 0x26:
    uVar1 = FUN_00113f64(param_1,0x1a,0x1a,0);
    uVar4 = 0x1b;
    goto LAB_00114654;
  case 0x27:
    uVar1 = FUN_00113f64(param_1,0x12,0x1a,0);
    uVar4 = 0x14;
LAB_00114654:
    uVar4 = FUN_00113f64(param_1,uVar4,0x1a,0);
    goto LAB_00114300;
  case 0x28:
    pcVar3 = "\'radio\' is not a valid protocol type";
LAB_00114410:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,pcVar3);
  }
  uVar1 = FUN_00113384(param_1,uVar1);
  return uVar1;
}

