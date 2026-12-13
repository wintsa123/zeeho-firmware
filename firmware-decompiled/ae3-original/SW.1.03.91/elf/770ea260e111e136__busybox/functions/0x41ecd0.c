// 功能：功能未能确认；可见对 signal、alarm 的调用。
// rea decompile_all
// name: FUN_0041ecd0
// address: 0x41ecd0
// body: available
// range: 0x41ecd0-0x41ee27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41ed88 to 0x41ebe4 FUN_0041ebe4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41edbc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41edf0 to 0x407420 <EXTERNAL>::alarm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0041ecd0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
  puVar2 = DAT_004be0d8;
  memset(DAT_004be0d8,(uint)DAT_004be0aa,(ulong)(_DAT_004be080 + 0xc));
  *puVar2 = 8;
  *(undefined2 *)(puVar2 + 2) = 0;
  *(ushort *)(puVar2 + 6) =
       (ushort)(_DAT_004be090 >> 8) & 0xff | (ushort)(((uint)_DAT_004be090 & 0xff00ff) << 8);
  *(undefined2 *)(puVar2 + 4) = DAT_004be0a8;
  DAT_004be0c0 = FUN_0040a264();
  *(int *)(puVar2 + 8) = DAT_004be0c0;
  uVar3 = FUN_0047db68(puVar2,_DAT_004be080 + 8);
  *(undefined2 *)(puVar2 + 2) = uVar3;
  uVar5 = (uint)_DAT_004be090;
  _DAT_004be090 = _DAT_004be090 + 1;
  uVar6 = (ulong)((uVar5 & 0xffff) >> 3) & 0x7f;
  *(byte *)((long)&DAT_004be100 + uVar6) =
       *(byte *)((long)&DAT_004be100 + uVar6) & ((byte)(1 << (ulong)(uVar5 & 7)) ^ 0xff);
  iVar1 = _DAT_004be080 + 8;
  if ((DAT_004be0c4 != 0) && (-1 < DAT_004be0c0 - DAT_004be0c4)) {
                    /* WARNING: Subroutine does not return */
    FUN_0041ebe4(0);
  }
  iVar4 = FUN_00409270(0,DAT_004be0d8,(long)iVar1,&DAT_004be0f0,0x10);
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("write error");
  }
  if ((_DAT_004be084 == 0) || (_DAT_004be090 < _DAT_004be084)) {
    signal(0xe,FUN_0041ecd0);
    uVar5 = 1;
  }
  else {
    uVar5 = DAT_004be0c8;
    if ((_DAT_004be098 != 0) && (uVar5 = DAT_004be0b0 >> 0x13, uVar5 == 0)) {
      uVar5 = 1;
    }
    signal(0xe,FUN_0041ebe4);
  }
  uVar5 = alarm(uVar5);
  return uVar5;
}

