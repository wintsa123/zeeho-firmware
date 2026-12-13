// 功能：功能未能确认；可见将 1 写入 DAT_001aaa78 的操作。
// rea decompile_all
// name: FUN_0015ec2c
// address: 0x15ec2c
// body: available
// range: 0x15ec2c-0x15ed3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15ec74 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015ec2c(byte *param_1,long param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  
  if (DAT_001aa9dc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34("pool_is_locked","random-csprng.c",0x42e,"add_randomness");
  }
  lVar4 = 0;
  DAT_001aaa60 = DAT_001aaa60 + param_2;
  DAT_001aaa68 = DAT_001aaa68 + 1;
  while (lVar5 = param_2 + -1, param_2 != 0) {
    lVar4 = lVar4 + 1;
    pbVar6 = param_1 + 1;
    uVar3 = DAT_001aaa70 + 1;
    pbVar1 = (byte *)(DAT_001aa9e8 + DAT_001aaa70);
    pbVar2 = (byte *)(DAT_001aa9e8 + DAT_001aaa70);
    DAT_001aaa70 = uVar3;
    *pbVar2 = *param_1 ^ *pbVar1;
    param_2 = lVar5;
    param_1 = pbVar6;
    if (599 < uVar3) {
      if ((2 < param_3) && (DAT_001aaa78 == 0)) {
        DAT_001aaa80 = lVar4 + DAT_001aaa80;
        if (599 < DAT_001aaa80) {
          DAT_001aaa78 = 1;
        }
        lVar4 = 0;
      }
      DAT_001aaa70 = 0;
      FUN_0015e950();
      DAT_001aaa20 = DAT_001aaa20 + 1;
      DAT_001aaa88 = (uint)(lVar5 == 0);
    }
  }
  return;
}

