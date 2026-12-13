// 功能：功能未能确认；可见对 getuid、ioctl 的调用。
// rea decompile_all
// name: FUN_0040c114
// address: 0x40c114
// body: available
// range: 0x40c114-0x40c2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40c2a8 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c114(undefined8 param_1,undefined8 param_2)

{
  char *param1;
  __uid_t _Var1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 local_90 [2];
  undefined4 uStack_8e;
  undefined1 local_88 [8];
  uint local_80 [3];
  uint local_74;
  termios tStack_40;
  
  _Var1 = getuid();
  puVar3 = (undefined8 *)FUN_0047994c(_Var1);
  FUN_0047c67c(param_2,&DAT_0049ab96);
  FUN_00409b6c(0x72000e,1);
  FUN_00409c7c(10,&LAB_0040c0f8);
  FUN_00409c7c(0xc,&LAB_0040c0e8);
  FUN_00409c20(10);
  FUN_00409c20(0xc);
  uVar4 = FUN_00408ca4("/dev/tty",2);
  FUN_00408d9c(uVar4,0);
  FUN_00408d74(0,1);
  FUN_00409454(0,0x5601,local_90,"VT_GETMODE");
  local_90[0] = 1;
  uStack_8e = 0xc000a;
  ioctl(0,0x5602,local_90);
  tcgetattr(0,&tStack_40);
  memcpy(local_80,&tStack_40,0x3c);
  local_80[0] = local_80[0] & 0xfffffffd | 1;
  local_74 = local_74 & 0xfffffdf6;
  FUN_00408914(local_80);
  while( true ) {
    param1 = "";
    if (DAT_004be484 != 0) {
      param1 = "s";
    }
    printf("Virtual console%s locked by %s.\n",param1,(char *)*puVar3);
    iVar2 = FUN_0047a4cc(puVar3);
    if (0 < iVar2) break;
    FUN_004797f4(3);
    puts("Incorrect password");
  }
  ioctl(0,0x5602,local_88);
  FUN_00408914(&tStack_40);
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(0);
}

