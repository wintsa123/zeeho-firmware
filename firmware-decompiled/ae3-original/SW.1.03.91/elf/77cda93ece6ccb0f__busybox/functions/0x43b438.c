// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffffb 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0043b438
// address: 0x43b438
// body: available
// range: 0x43b438-0x43b58b inclusive
// range: 0x43b590-0x43b5a3 inclusive
// range: 0x43b5a8-0x43b5db inclusive
// range: 0x43b5e0-0x43b60b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43b51c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043b438(undefined1 *param_1,int param_2,undefined *param_3)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined **ppuVar4;
  code *pcVar5;
  undefined **ppuVar6;
  int local_54;
  undefined1 auStack_50 [8];
  int *local_48;
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined *local_10;
  
  local_20 = 1;
  uStack_1c = 0;
  local_18 = 1;
  local_10 = param_3;
  if (param_3 == (undefined *)0x0) {
    local_10 = &DAT_00527b60;
  }
  local_54 = param_2;
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_40;
    local_54 = 0;
  }
  lVar1 = tpidr_el0;
  local_28 = param_1 + *(uint *)(**(long **)((undefined *)0x18 + lVar1) + 0xa8);
  ppuVar4 = (undefined **)**(long **)((undefined *)0x18 + lVar1);
  ppuVar6 = (undefined **)ppuVar4[5];
  local_30 = param_1;
  if (ppuVar6 == (undefined **)0x0) {
    if (ppuVar4 == &PTR_LAB_004f81f8) {
      ppuVar6 = &PTR_DAT_004f38e8;
    }
    else {
      FUN_0043ba30(ppuVar4);
      ppuVar6 = (undefined **)ppuVar4[5];
    }
  }
  pcVar5 = *(code **)((long)ppuVar6[2] + 0x28);
  if (*(long *)ppuVar6[2] != 0) {
    pcVar5 = (code *)((ulong)pcVar5 ^ DAT_00525058);
  }
  if (local_54 == 0) {
    FUN_0046fd28(pcVar5);
    uVar3 = (*pcVar5)(ppuVar6[2],&local_30,0,0,0,auStack_50,1);
    if ((uVar3 & 0xfffffffb) == 0) {
      puVar2 = local_30 + 1;
      *local_30 = 0;
      local_30 = puVar2;
    }
  }
  else {
    local_48 = &local_54;
    FUN_0046fd28(pcVar5);
    uVar3 = (*pcVar5)(ppuVar6[2],&local_30,&local_48,local_48 + 1,0,auStack_50,0,1);
  }
  if (uVar3 != 0 && 3 < uVar3 - 4) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                 ,"wcrtomb.c",0x65,"__wcrtomb");
  }
  if (uVar3 == 0 || (uVar3 == 4 || uVar3 - 4 == 1)) {
    return (long)local_30 - (long)param_1;
  }
  *(undefined4 *)((undefined *)0x80 + lVar1) = 0x54;
  return -1;
}

