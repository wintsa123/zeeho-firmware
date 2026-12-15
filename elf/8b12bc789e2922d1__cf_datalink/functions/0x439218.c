// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_00439218
// address: 0x439218
// body: available
// range: 0x439218-0x43950b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x439508 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00439218(long param_1)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_78;
  undefined8 uStack_70;
  long local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == 0x16) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
    FUN_00428210(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x100);
    local_30 = CONCAT44(local_30._4_4_,4);
    local_28 = 0xffffffffffffffff;
                    /* try { // try from 004393c8 to 004393cb has its CatchHandler @ 0043954c */
    uVar3 = FUN_0042c5f8(uVar4,&local_30);
  }
  else {
    if (iVar1 != 0x17) {
      if (iVar1 == 0x18) {
        std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
        FUN_00428210(param_1 + 8);
        uVar4 = *(undefined8 *)(param_1 + 0x100);
        local_60[0] = 6;
        local_48 = **(char **)(param_1 + 0x110) == 'n';
        local_58 = 0xffffffffffffffff;
        FUN_00420250(&local_30,local_60);
                    /* try { // try from 004394b4 to 004394b7 has its CatchHandler @ 0043950c */
        uVar3 = FUN_0042c5f8(uVar4,&local_30);
        FUN_004201b0(&local_30);
        FUN_004201b0(local_60);
        local_30 = uVar4;
        local_28 = uVar3;
        local_20 = uVar3;
        FUN_0042cfa8(param_1 + 0x130,&local_30);
        return 1;
      }
      if (iVar1 != 7) {
        return 0;
      }
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
      FUN_00428210(param_1 + 8);
      cVar2 = **(char **)(param_1 + 0x110);
      FUN_004354d0(param_1);
      if (*(int *)(param_1 + 0x98) != 8) {
                    /* WARNING: Subroutine does not return */
        FUN_0040d388(5,"Parenthesis is not closed.");
      }
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
      FUN_00428210(param_1 + 8);
      FUN_0041ff08(&local_78,param_1);
      local_30 = CONCAT44(local_30._4_4_,0xc);
      local_28 = 0xffffffffffffffff;
                    /* try { // try from 004392ec to 004392ef has its CatchHandler @ 00439554 */
      uVar3 = FUN_0042c5f8(*(undefined8 *)(param_1 + 0x100),&local_30);
      FUN_004201b0(&local_30);
      *(undefined8 *)(*(long *)(local_78 + 0x38) + local_68 * 0x30 + 8) = uVar3;
      local_60[0] = 7;
      uVar4 = *(undefined8 *)(param_1 + 0x100);
      local_58 = 0xffffffffffffffff;
      uStack_50 = uStack_70;
      local_48 = cVar2 == 'n';
      FUN_00420250(&local_30,local_60);
                    /* try { // try from 00439340 to 00439343 has its CatchHandler @ 00439550 */
      uVar3 = FUN_0042c5f8(uVar4,&local_30);
      FUN_004201b0(&local_30);
      FUN_004201b0(local_60);
      local_30 = uVar4;
      local_28 = uVar3;
      local_20 = uVar3;
      FUN_0042cfa8(param_1 + 0x130,&local_30);
      return 1;
    }
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)(param_1 + 0xd0));
    FUN_00428210(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x100);
    local_30 = CONCAT44(local_30._4_4_,5);
    local_28 = 0xffffffffffffffff;
                    /* try { // try from 00439448 to 0043944b has its CatchHandler @ 00439530 */
    uVar3 = FUN_0042c5f8(uVar4,&local_30);
  }
  FUN_004201b0(&local_30);
  local_30 = uVar4;
  local_28 = uVar3;
  local_20 = uVar3;
  FUN_0042cfa8(param_1 + 0x130,&local_30);
  return 1;
}

