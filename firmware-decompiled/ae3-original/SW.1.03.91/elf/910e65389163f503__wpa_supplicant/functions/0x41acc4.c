// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041acc4
// address: 0x41acc4
// body: available
// range: 0x41acc4-0x41ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ad54 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x41adf0 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041acc4(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  void *__src;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  FUN_004161dc(2,"WMM AC: Save last configured tspecs");
  if (*(long *)(param_1 + 0xf60) == 0) {
    return;
  }
  bVar6 = 0;
  plVar2 = (long *)(param_1 + 0xf68);
  do {
    plVar1 = plVar2 + 3;
    if (*plVar2 != 0) {
      bVar6 = bVar6 + 1;
    }
    if (plVar2[1] != 0) {
      bVar6 = bVar6 + 1;
    }
    if (plVar2[2] != 0) {
      bVar6 = bVar6 + 1;
    }
    plVar2 = plVar1;
  } while (plVar1 != (long *)(param_1 + 0xfc8));
  if (bVar6 == 0) {
    pcVar5 = "WMM AC: No configured TSPECs";
    uVar3 = 2;
  }
  else {
    FUN_004161dc(2,"WMM AC: Saving tspecs");
    FUN_0041ac7c(param_1);
    lVar4 = FUN_0041b438((ulong)bVar6 * 0x3f);
    *(long *)(param_1 + 0xfd8) = lVar4;
    if (lVar4 != 0) {
      puVar7 = (undefined8 *)(param_1 + 0xf80);
      do {
        puVar8 = puVar7 + -3;
        do {
          __src = (void *)*puVar8;
          bVar6 = *(byte *)(param_1 + 0xfe0);
          if (__src != (void *)0x0) {
            *(byte *)(param_1 + 0xfe0) = bVar6 + 1;
            memcpy((void *)(lVar4 + (ulong)bVar6 * 0x3f),__src,0x3f);
          }
          puVar8 = puVar8 + 1;
        } while (puVar7 != puVar8);
        puVar7 = puVar7 + 3;
      } while (puVar7 != (undefined8 *)(param_1 + 0xfe0));
      FUN_004161dc(2,"WMM AC: Successfully saved %d TSPECs",*(undefined1 *)(param_1 + 0xfe0));
      return;
    }
    pcVar5 = "WMM AC: Failed to save tspecs!";
    uVar3 = 5;
  }
  FUN_004161dc(uVar3,pcVar5);
  return;
}

