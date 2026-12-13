// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0048f080
// address: 0x48f080
// body: available
// range: 0x48f080-0x48f09b inclusive
// range: 0x48f0a0-0x48f0cb inclusive
// range: 0x48f0d0-0x48f167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48f130 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48f164 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048f080(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    lVar5 = FUN_00401240(param_2);
    lVar5 = FUN_00437870(lVar5 + 0x19);
    if (lVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("lastp != ((void *)0)","dl-load.c",0x19e,"add_name_to_object");
    }
  }
  else {
    do {
      puVar2 = param_1;
      iVar1 = FUN_00400fc0(param_2,*puVar2);
      if (iVar1 == 0) {
        return;
      }
      param_1 = (undefined8 *)puVar2[1];
    } while ((undefined8 *)puVar2[1] != (undefined8 *)0x0);
    lVar5 = FUN_00401240(param_2);
    puVar3 = (undefined8 *)FUN_00437870(lVar5 + 0x19);
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = FUN_00401d00(puVar3 + 3,param_2,lVar5 + 1);
      *(undefined4 *)(puVar3 + 2) = 0;
      *puVar3 = uVar4;
      puVar3[1] = 0;
      puVar2[1] = puVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00495308(0xc,param_2,0,"cannot allocate name record");
}

