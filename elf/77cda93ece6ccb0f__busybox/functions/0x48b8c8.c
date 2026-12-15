// 功能：功能未能确认；函数体调用了 FUN_0043ba30、FUN_0046fd28。
// rea decompile_all
// name: FUN_0048b8c8
// address: 0x48b8c8
// body: available
// range: 0x48b8c8-0x48b9db inclusive
// range: 0x48b9e0-0x48ba53 inclusive
// range: 0x48ba58-0x48ba73 inclusive
// range: 0x48ba78-0x48baab inclusive
// range: 0x48bab0-0x48badb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48ba34 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48bad8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0048b8c8(int *param_1,char *param_2,long param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined **ppuVar4;
  char *pcVar5;
  code *pcVar6;
  undefined **ppuVar7;
  int local_48 [2];
  undefined1 auStack_40 [8];
  char *local_38;
  int *local_30;
  int *piStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int *local_10;
  
  local_20 = 1;
  uStack_1c = 0;
  local_18 = 1;
  if (param_1 == (int *)0x0) {
    param_1 = local_48;
  }
  if (param_4 == (int *)0x0) {
    param_4 = (int *)&DAT_00528ec8;
  }
  if (param_2 == (char *)0x0) {
    param_1 = local_48;
    param_2 = "";
    param_3 = 1;
  }
  lVar3 = tpidr_el0;
  piStack_28 = param_1 + 1;
  ppuVar4 = (undefined **)**(undefined8 **)((undefined *)0x18 + lVar3);
  ppuVar7 = (undefined **)ppuVar4[5];
  local_30 = param_1;
  local_10 = param_4;
  if (ppuVar7 == (undefined **)0x0) {
    if (ppuVar4 == &PTR_LAB_004f81f8) {
      ppuVar7 = &PTR_DAT_004f38e8;
    }
    else {
      FUN_0043ba30(ppuVar4);
      ppuVar7 = (undefined **)ppuVar4[5];
    }
  }
  pcVar5 = param_2 + param_3;
  if ((pcVar5 < param_2) &&
     (pcVar5 = (char *)0xffffffffffffffff, param_2 == (char *)0xffffffffffffffff)) {
LAB_0048b9b4:
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x54;
    return -1;
  }
  pcVar6 = *(code **)((long)*ppuVar7 + 0x28);
  if (*(long *)*ppuVar7 != 0) {
    pcVar6 = (code *)((ulong)pcVar6 ^ DAT_00525058);
  }
  local_38 = param_2;
  FUN_0046fd28(pcVar6);
  iVar2 = (*pcVar6)(*ppuVar7,&local_30,&local_38,pcVar5,0,auStack_40,0,1);
  uVar1 = iVar2 - 4;
  if ((iVar2 != 0 && 2 < uVar1) && (iVar2 == 0 || uVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                 ,"mbrtowc.c",0x5d,"__mbrtowc");
  }
  if (iVar2 == 0 || (iVar2 == 4 || uVar1 == 1)) {
    if ((param_1 == local_30) || (*param_1 != 0)) {
      return (long)local_38 - (long)param_2;
    }
    lVar3 = 0;
    if (*local_10 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("((data.__statep)->__count == 0)","mbrtowc.c",0x66,"__mbrtowc");
    }
  }
  else {
    if (iVar2 != 7) goto LAB_0048b9b4;
    lVar3 = -2;
  }
  return lVar3;
}

