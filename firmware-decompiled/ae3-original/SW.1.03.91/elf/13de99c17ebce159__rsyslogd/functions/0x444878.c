// 功能：功能未能确认；可见对 calloc、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00444878
// address: 0x444878
// body: available
// range: 0x444878-0x444997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00444878(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  plVar2 = calloc(1,0x40b8);
  if (plVar2 == (long *)0x0) {
    uVar3 = 0xfffffffa;
    *param_1 = 0;
  }
  else {
    *plVar2 = param_2;
    dbgprintf("DDDD: createWrkrInstance: pWrkrData %p\n",plVar2);
    uVar1 = *(undefined4 *)(param_2 + 0x6c);
    *(undefined4 *)(plVar2 + 0x816) = 0;
    *(undefined4 *)((long)plVar2 + 0x40b4) = uVar1;
    lVar4 = *plVar2;
    if (*(int *)(lVar4 + 0x40) == 1) {
      uVar3 = (*DAT_00489510)(plVar2 + 6);
      if (((((int)uVar3 == 0) &&
           (uVar3 = (*DAT_00489538)(plVar2[6],*(undefined4 *)(lVar4 + 100)), (int)uVar3 == 0)) &&
          (uVar3 = (*DAT_00489540)(plVar2[6],FUN_00442f78), (int)uVar3 == 0)) &&
         (((uVar3 = (*DAT_00489548)(plVar2[6],FUN_0044336c), (int)uVar3 == 0 &&
           (uVar3 = (*DAT_00489550)(plVar2[6],FUN_00442f60), (int)uVar3 == 0)) &&
          (uVar3 = (*DAT_00489558)(plVar2[6],*(undefined4 *)(lVar4 + 0x60)), (int)uVar3 == 0)))) {
        uVar3 = (*DAT_00489560)(plVar2[6],*(undefined4 *)(lVar4 + 0x44));
      }
    }
    else {
      uVar3 = 0;
    }
    *param_1 = plVar2;
  }
  return uVar3;
}

