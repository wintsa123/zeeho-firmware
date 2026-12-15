// 功能：功能未能确认；函数体调用了 FUN_00484290、FUN_0040de88。
// rea decompile_all
// name: FUN_0040efb4
// address: 0x40efb4
// body: available
// range: 0x40efb4-0x40f03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40f03c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040efb4(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort uVar5;
  long lVar6;
  ulong uVar7;
  short local_700 [256];
  byte abStack_500 [1280];
  
  FUN_00484290(0,abStack_500,0x500);
  pbVar4 = abStack_500;
  lVar6 = 0;
  do {
    pbVar1 = pbVar4 + 4;
    pbVar3 = pbVar4;
    do {
      pbVar4 = pbVar3 + 1;
      bVar2 = *pbVar3;
      uVar7 = (ulong)bVar2;
      uVar5 = bVar2 - 0x30;
      if (9 < (uVar5 & 0xff)) {
        if (5 < (bVar2 - 0x61 & 0xff)) goto LAB_0040f02c;
        uVar5 = bVar2 - 0x57;
      }
      local_700[lVar6] = local_700[lVar6] * 0x10 + uVar5;
      pbVar3 = pbVar4;
    } while (pbVar1 != pbVar4);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x100);
  FUN_0040de88();
LAB_0040f02c:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("bad char: \'%c\' 0x%02x",uVar7 & 0xffffffff,uVar7 & 0xffffffff);
}

