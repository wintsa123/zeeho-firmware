// 功能：功能未能确认；可见对 internal_warning、strcmp 的调用。
// rea decompile_all
// name: FUN_0044d9f0
// address: 0x44d9f0
// body: available
// range: 0x44d9f0-0x44db5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44da3c to 0x436624 internal_warning (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44daf4 to 0x462220 xfree (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d9f0(char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  while( true ) {
    puVar3 = DAT_004b2388;
    if (DAT_004b2388 == (undefined8 *)0x0) {
      internal_warning("unwind_frame_discard: %s: frame not found",param_1);
      return;
    }
    puVar5 = (undefined8 *)*DAT_004b2388;
    if (((DAT_004b2388[1] == 0) && (puVar2 = DAT_004b2388 + 2, *(char *)*puVar2 == *param_1)) &&
       (DAT_004b2388 = puVar5, iVar4 = strcmp((char *)*puVar2,param_1), puVar5 = DAT_004b2388,
       iVar4 == 0)) break;
    DAT_004b2388 = puVar5;
    if (DAT_004b2384 < DAT_004b2380) {
      puVar5 = puVar3;
      do {
        *(undefined1 *)puVar5 = 0xdf;
        puVar2 = puVar5 + 1;
        *(undefined1 *)((long)puVar5 + 1) = 0xdf;
        *(undefined1 *)((long)puVar5 + 2) = 0xdf;
        *(undefined1 *)((long)puVar5 + 3) = 0xdf;
        *(undefined1 *)((long)puVar5 + 4) = 0xdf;
        *(undefined1 *)((long)puVar5 + 5) = 0xdf;
        *(undefined1 *)((long)puVar5 + 6) = 0xdf;
        *(undefined1 *)((long)puVar5 + 7) = 0xdf;
        puVar5 = puVar2;
      } while (puVar3 + 4 != puVar2);
      lVar1 = (long)DAT_004b2384;
      DAT_004b2384 = DAT_004b2384 + 1;
      *(undefined8 **)(uwcache + lVar1 * 8) = puVar3;
    }
    else {
      xfree(puVar3);
    }
  }
  if (DAT_004b2380 <= DAT_004b2384) {
    xfree(puVar3);
    return;
  }
  puVar5 = puVar3;
  do {
    *(undefined1 *)puVar5 = 0xdf;
    puVar2 = puVar5 + 1;
    *(undefined1 *)((long)puVar5 + 1) = 0xdf;
    *(undefined1 *)((long)puVar5 + 2) = 0xdf;
    *(undefined1 *)((long)puVar5 + 3) = 0xdf;
    *(undefined1 *)((long)puVar5 + 4) = 0xdf;
    *(undefined1 *)((long)puVar5 + 5) = 0xdf;
    *(undefined1 *)((long)puVar5 + 6) = 0xdf;
    *(undefined1 *)((long)puVar5 + 7) = 0xdf;
    puVar5 = puVar2;
  } while (puVar3 + 4 != puVar2);
  lVar1 = (long)DAT_004b2384;
  DAT_004b2384 = DAT_004b2384 + 1;
  *(undefined8 **)(uwcache + lVar1 * 8) = puVar3;
  return;
}

