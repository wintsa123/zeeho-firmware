// 功能：功能未能确认；函数体调用了 FUN_004154f0、FUN_00437870。
// rea decompile_all
// name: FUN_00497070
// address: 0x497070
// body: available
// range: 0x497070-0x497093 inclusive
// range: 0x497098-0x49715b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49712c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x497158 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00497070(ulong param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  
  uVar2 = *(ulong *)(param_1 + 0x440);
  puVar3 = DAT_00529ba8;
  do {
    puVar1 = puVar3;
    if (uVar2 < *puVar3) {
LAB_004970b4:
      puVar1[uVar2 * 2 + 2] = DAT_00529bb0 + 1;
      puVar1[uVar2 * 2 + 3] = param_1;
      return;
    }
    uVar2 = uVar2 - *puVar3;
    if ((ulong *)puVar3[1] == (ulong *)0x0) {
      if (uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("idx == 0","dl-tls.c",0x394,"_dl_add_to_slotinfo");
      }
      puVar1 = (ulong *)FUN_00437870(0x3f0);
      puVar3[1] = (ulong)puVar1;
      if (puVar1 == (ulong *)0x0) {
        DAT_00529bb0 = DAT_00529bb0 + 1;
                    /* WARNING: Subroutine does not return */
        FUN_00495308(0xc,"dlopen",0,"cannot create TLS data structures");
      }
      *puVar1 = 0x3e;
      puVar1[1] = 0;
      FUN_00401980(puVar1 + 2,0,0x3e0);
      goto LAB_004970b4;
    }
    puVar3 = (ulong *)puVar3[1];
  } while( true );
}

