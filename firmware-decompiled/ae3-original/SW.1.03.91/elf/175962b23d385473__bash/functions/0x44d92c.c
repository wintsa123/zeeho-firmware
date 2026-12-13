// 功能：功能未能确认；可见对 xfree 的调用。
// rea decompile_all
// name: FUN_0044d92c
// address: 0x44d92c
// body: available
// range: 0x44d92c-0x44d9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44d9a8 to 0x462220 xfree (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d92c(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = DAT_004b2388;
  if (DAT_004b2388 != (undefined8 *)0x0) {
    if (DAT_004b2380 <= DAT_004b2384) {
      DAT_004b2388 = (undefined8 *)*DAT_004b2388;
      xfree();
      return;
    }
    puVar2 = DAT_004b2388 + 4;
    puVar5 = DAT_004b2388;
    DAT_004b2388 = (undefined8 *)*DAT_004b2388;
    do {
      *(undefined1 *)puVar5 = 0xdf;
      puVar3 = puVar5 + 1;
      *(undefined1 *)((long)puVar5 + 1) = 0xdf;
      *(undefined1 *)((long)puVar5 + 2) = 0xdf;
      *(undefined1 *)((long)puVar5 + 3) = 0xdf;
      *(undefined1 *)((long)puVar5 + 4) = 0xdf;
      *(undefined1 *)((long)puVar5 + 5) = 0xdf;
      *(undefined1 *)((long)puVar5 + 6) = 0xdf;
      *(undefined1 *)((long)puVar5 + 7) = 0xdf;
      puVar5 = puVar3;
    } while (puVar2 != puVar3);
    lVar1 = (long)DAT_004b2384;
    DAT_004b2384 = DAT_004b2384 + 1;
    *(undefined8 **)(uwcache + lVar1 * 8) = puVar4;
  }
  return;
}

