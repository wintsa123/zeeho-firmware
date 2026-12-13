// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00432e50
// address: 0x432e50
// body: available
// range: 0x432e50-0x432eab inclusive
// range: 0x432eb0-0x432fb3 inclusive
// range: 0x432fb8-0x43301b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x433018 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00432e50(uint *param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0xe);
  if (param_2 <= *(long *)(param_1 + 0x10) - lVar1) {
    return 0;
  }
  uVar2 = *param_1;
  if ((uVar2 & 1) == 0) {
    lVar4 = *(long *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0xc);
    lVar3 = (**(code **)(param_1 + 0x38))(param_2 + 100);
    if (lVar3 != 0) {
      if (lVar1 != 0) {
        FUN_00401d00(lVar3,lVar1,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe));
        (**(code **)(param_1 + 0x3a))(lVar1);
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      lVar5 = lVar5 - lVar4;
      FUN_004319c8(param_1,lVar3,lVar3 + param_2 + 100,1);
      if (param_3 == 0) {
        *(long *)(param_1 + 2) = lVar3 + (*(long *)(param_1 + 2) - lVar1);
        *(long *)(param_1 + 4) = lVar3 + (*(long *)(param_1 + 4) - lVar1);
        *(long *)(param_1 + 6) = lVar3 + (*(long *)(param_1 + 6) - lVar1);
        *(long *)(param_1 + 8) = lVar3;
        *(long *)(param_1 + 10) = lVar3 + (*(long *)(param_1 + 10) - lVar1);
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
      }
      else {
        *(long *)(param_1 + 6) = lVar3;
        *(long *)(param_1 + 8) = lVar3 + (*(long *)(param_1 + 8) - lVar1);
        *(long *)(param_1 + 2) = lVar3 + (*(long *)(param_1 + 2) - lVar1);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x10);
        *(long *)(param_1 + 10) = lVar3 + (*(long *)(param_1 + 10) - lVar1);
        *(long *)(param_1 + 0xc) = lVar3 + (*(long *)(param_1 + 0xc) - lVar1);
      }
      if (param_2 < lVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("offset >= oldend","strops.c",0xee,"enlarge_userbuf");
      }
      FUN_00401980(lVar3 + lVar5,0,param_2 - lVar5);
      return uVar2 & 1;
    }
  }
  return 1;
}

