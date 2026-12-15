// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_001312d8
// address: 0x1312d8
// body: available
// range: 0x1312d8-0x1313bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001312d8(undefined4 param_1,undefined1 param_2,long param_3,undefined8 param_4,
            undefined8 param_5,void *param_6,int param_7,undefined8 *param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  iVar1 = param_7 + 0x14;
  if (param_3 != 0) {
    iVar1 = 0;
  }
  puVar3 = (undefined4 *)sqlite3_malloc(iVar1 + 0x88);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 7;
  }
  else {
    memset(puVar3 + 1,0,0x84);
    *puVar3 = param_1;
    *(undefined1 *)(puVar3 + 1) = param_2;
    *(long *)(puVar3 + 2) = param_3;
    *(undefined8 *)(puVar3 + 4) = param_4;
    *(undefined8 *)(puVar3 + 6) = param_5;
    if (iVar1 == 0) {
      *(long *)(puVar3 + 8) = param_3 + -1;
    }
    else {
      *(undefined1 *)((long)puVar3 + 5) = 1;
      *(undefined4 **)(puVar3 + 10) = puVar3 + 0x22;
      puVar3[0xc] = param_7;
      pvVar4 = memcpy(puVar3 + 0x22,param_6,(long)param_7);
      puVar2 = (undefined8 *)((long)pvVar4 + (long)param_7);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
    }
    uVar5 = 0;
    *param_8 = puVar3;
  }
  return uVar5;
}

