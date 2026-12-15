// 功能：功能未能确认；可见对 AudioOGG_sync_create、AudioOGG_sync_bufferin 的调用。
// rea decompile_all
// name: FUN_001052a8
// address: 0x1052a8
// body: available
// range: 0x1052a8-0x10531b inclusive
// range: 0x105320-0x1053df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001052a8(long param_1,void *param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  void *__dest;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar1 = param_4[1];
    uVar4 = param_4[2];
    uVar2 = param_4[3];
    *(undefined8 *)(param_1 + 0x2a0) = *param_4;
    *(undefined8 *)(param_1 + 0x2a8) = uVar1;
    *(undefined8 *)(param_1 + 0x2b0) = uVar4;
    *(undefined8 *)(param_1 + 0x2b8) = uVar2;
    uVar4 = AudioOGG_sync_create();
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    if (param_2 != (void *)0x0) {
      __dest = (void *)AudioOGG_sync_bufferin(uVar4,param_3);
      memcpy(__dest,param_2,(long)param_3);
      AudioOGG_sync_wrote(*(undefined8 *)(param_1 + 0x20),param_3);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
    uVar4 = alib_calloc(1,0x28);
    *(undefined8 *)(param_1 + 0x50) = uVar4;
    uVar4 = alib_calloc(*(undefined4 *)(param_1 + 0x28),0x20);
    *(undefined8 *)(param_1 + 0x58) = uVar4;
    uVar4 = AudioOGG_stream_create(0xffffffff);
    *(undefined8 *)(param_1 + 0x88) = uVar4;
    iVar3 = FUN_00104b10(param_1,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),
                         param_1 + 0x6c,0);
  }
  else {
    iVar3 = FUN_00104b10(param_1,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),
                         param_1 + 0x6c,0);
  }
  if (iVar3 < 0) {
    if (iVar3 != -2) {
      AudioOGGov_clear(param_1);
      return iVar3;
    }
  }
  else if (*(int *)(param_1 + 0x68) < 1) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    return iVar3;
  }
  return iVar3;
}

