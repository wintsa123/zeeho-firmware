// 功能：功能未能确认；可见对 tcsetattr 的调用。
// rea decompile_all
// name: FUN_0041381c
// address: 0x41381c
// body: available
// range: 0x41381c-0x413923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x413908 to 0x4128b4 FUN_004128b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041381c(void)

{
  termios *__termios_p;
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 local_10;
  undefined2 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  lVar1 = DAT_004be038;
  __termios_p = (termios *)(DAT_004be038 + 0x114);
  local_10 = 0;
  local_8 = *(undefined4 *)(DAT_004be038 + 4);
  local_c = 1;
  local_4 = 1;
  while( true ) {
    iVar2 = tcsetattr(*(int *)(lVar1 + 4),0,__termios_p);
    uVar4 = FUN_00412778(iVar2);
    if ((int)uVar4 == 0) {
      uVar6 = 1;
    }
    else {
      uVar4 = *(ulong *)(lVar1 + 0x28);
      uVar6 = (uint)((long)uVar4 < 1);
    }
    if (-1 < *(int *)(lVar1 + 0xc)) {
      uVar3 = printf("\x1b[%u;%uH",(ulong)(*(int *)(lVar1 + 0x20) + 2),
                     (ulong)(*(int *)(lVar1 + 0xc) + 1));
      uVar4 = (ulong)uVar3;
    }
    FUN_00408efc(uVar4);
    if (*(char *)(lVar1 + 0x150) == '\0') {
      FUN_00484b44(&local_10 + (long)(int)uVar6 * 2,(long)(int)(2 - uVar6),0xffffffff);
    }
    uVar5 = FUN_00483d54(*(undefined4 *)(lVar1 + 4),lVar1 + 0x150,0xfffffffe);
    if ((int)uVar5 != -1) break;
    if (*DAT_004be030 != 0xb) {
                    /* WARNING: Subroutine does not return */
      FUN_004128b4(0);
    }
    FUN_004129d0();
    FUN_00413488();
  }
  FUN_00412874();
  return uVar5;
}

