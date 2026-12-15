// 功能：功能未能确认；可见对 fuse_reply_none 的调用。
// rea decompile_all
// name: FUN_00113e7c
// address: 0x113e7c
// body: available
// range: 0x113e7c-0x113f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113ee0 to 0x108630 fuse_reply_none (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113e7c(long *param_1,undefined8 param_2,uint *param_3)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar7;
  
  puVar1 = param_3 + 2;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x160);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00113ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,*param_3,puVar1);
    return;
  }
  if (*(long *)(*param_1 + 0x48) != 0) {
    for (uVar7 = 0; (uint)uVar7 < *param_3; uVar7 = (ulong)((uint)uVar7 + 1)) {
      lVar3 = FUN_001117ec(*param_1);
      if (lVar3 == 0) break;
      lVar4 = *param_1;
      *(long *)(lVar3 + 8) = param_1[1];
      lVar2 = param_1[10];
      *(long *)(lVar3 + 0x48) = param_1[9];
      *(long *)(lVar3 + 0x50) = lVar2;
      uVar6 = *(undefined8 *)(puVar1 + uVar7 * 4 + 2);
      UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x48);
      uVar5 = *(undefined8 *)(puVar1 + uVar7 * 4);
      *(undefined8 *)(lVar3 + 0x58) = 0;
      (*UNRECOVERED_JUMPTABLE)(lVar3,uVar5,uVar6);
    }
  }
  fuse_reply_none(param_1);
  return;
}

