// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00497160
// address: 0x497160
// body: available
// range: 0x497160-0x497253 inclusive
// range: 0x497258-0x49728b inclusive
// range: 0x497290-0x49730f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49730c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00497194) */
/* WARNING: Removing unreachable block (ram,0x0049719c) */
/* WARNING: Removing unreachable block (ram,0x004971a8) */
/* WARNING: Removing unreachable block (ram,0x004972f0) */
/* WARNING: Removing unreachable block (ram,0x004971b0) */
/* WARNING: Removing unreachable block (ram,0x004971b8) */
/* WARNING: Removing unreachable block (ram,0x004971cc) */
/* WARNING: Removing unreachable block (ram,0x004971e4) */
/* WARNING: Removing unreachable block (ram,0x004971d0) */
/* WARNING: Removing unreachable block (ram,0x004972b0) */
/* WARNING: Removing unreachable block (ram,0x004972c4) */
/* WARNING: Removing unreachable block (ram,0x004971e0) */
/* WARNING: Removing unreachable block (ram,0x004971ec) */
/* WARNING: Removing unreachable block (ram,0x004971fc) */

long FUN_00497160(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 local_1000 [4096];
  
  lVar1 = DAT_00529df8;
  CallSupervisor(0);
  if (DAT_00529df8 != 0) {
    lVar2 = FUN_00401240(0x4e,DAT_00529df8,"/proc/self/exe",local_1000,0x1000);
    lVar3 = FUN_00437870(lVar2 + 1);
    if (lVar3 != 0) {
      puVar4 = (undefined1 *)FUN_0043b060(lVar3,lVar1,lVar2);
      if ((undefined1 *)(lVar3 + 1) < puVar4) {
        do {
          if (puVar4[-1] != '/') break;
          puVar4 = puVar4 + -1;
        } while ((undefined1 *)(lVar3 + 1) != puVar4);
      }
      *puVar4 = 0;
      return lVar3;
    }
  }
  return -1;
}

