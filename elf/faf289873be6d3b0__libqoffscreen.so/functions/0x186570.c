// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00186570
// address: 0x186570
// body: available
// range: 0x186570-0x186703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1865a0 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186570(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,char *param_7,long param_8)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 auStack_50 [80];
  
  if (param_5 < 4) {
    iVar1 = FUN_00181a40(param_1,param_2,auStack_50);
    if (iVar1 != 0) {
      sVar2 = strlen(param_7);
      if (param_6 != 0) {
        sVar2 = sVar2 + 1;
      }
      uVar7 = (ulong)(iVar1 + 1) + 10 + sVar2;
      lVar3 = FUN_00173360(param_1,-(ulong)(param_6 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)param_6 << 3);
      for (lVar6 = 0; (int)lVar6 < (int)param_6; lVar6 = lVar6 + 1) {
        sVar4 = strlen(*(char **)(param_8 + lVar6 * 8));
        if (param_6 - 1 != (int)lVar6) {
          sVar4 = sVar4 + 1;
        }
        *(size_t *)(lVar3 + lVar6 * 8) = sVar4;
        uVar7 = uVar7 + sVar4;
      }
      FUN_0018504c(param_1,0x7043414c,uVar7 & 0xffffffff);
      FUN_00185160(param_1,auStack_50,(ulong)(iVar1 + 1));
      thunk_FUN_0018502c(auStack_60,param_3);
      thunk_FUN_0018502c(auStack_5c,param_4);
      local_58 = (undefined1)param_5;
      local_57 = (undefined1)param_6;
      FUN_00185160(param_1,auStack_60,10);
      FUN_00185160(param_1,param_7,sVar2);
      for (lVar6 = 0; (int)lVar6 < (int)param_6; lVar6 = lVar6 + 1) {
        FUN_00185160(param_1,*(undefined8 *)(param_8 + lVar6 * 8),*(undefined8 *)(lVar3 + lVar6 * 8)
                    );
      }
      FUN_0017347c(param_1,lVar3);
      FUN_00185238(param_1);
      return;
    }
    pcVar5 = "pCAL: invalid keyword";
  }
  else {
    pcVar5 = "Unrecognized equation type for pCAL chunk";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00171eec(param_1,pcVar5);
}

