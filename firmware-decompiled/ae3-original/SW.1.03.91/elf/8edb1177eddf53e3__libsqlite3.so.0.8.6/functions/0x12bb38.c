// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0012bb38
// address: 0x12bb38
// body: available
// range: 0x12bb38-0x12bc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012bb38(undefined8 param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_2 + 0x5b);
  lVar2 = (long)(int)(bVar1 - 1);
  for (puVar3 = (undefined8 *)(param_2 + lVar2 * 0x68 + 0x60);
      puVar3 != (undefined8 *)(param_2 + 0x60) + (ulong)(uint)bVar1 * -0xd + lVar2 * 0xd;
      puVar3 = puVar3 + -0xd) {
    FUN_00123b3c(puVar3);
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    FUN_00123bfc();
    FUN_001269e8(param_1,*(undefined8 *)(param_2 + 0x10));
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  FUN_00123c58(*(undefined8 *)(param_2 + 0x18));
  *(undefined8 *)(param_2 + 0x18) = 0;
  puVar3 = (undefined8 *)(param_2 + 0x60);
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_2 + 0x5b); iVar4 = iVar4 + 1) {
    FUN_001269e8(param_1,puVar3[3]);
    if (puVar3[5] == 0) {
      lVar2 = puVar3[4];
      while (lVar2 != 0) {
        lVar2 = *(long *)(lVar2 + 8);
        FUN_001269e8(0);
      }
    }
    else {
      sqlite3_free();
    }
    if (puVar3[9] != 0) {
      FUN_0011bb2c();
    }
    if (puVar3[0xb] != 0) {
      FUN_0011bb2c();
    }
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = param_2;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3 = puVar3 + 0xd;
  }
  if (*(long *)(param_2 + 0x40) == 0) {
    lVar2 = *(long *)(param_2 + 0x38);
    while (lVar2 != 0) {
      lVar2 = *(long *)(lVar2 + 8);
      FUN_001269e8(0);
    }
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x58) = 0;
  FUN_001269e8(param_1,*(undefined8 *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

