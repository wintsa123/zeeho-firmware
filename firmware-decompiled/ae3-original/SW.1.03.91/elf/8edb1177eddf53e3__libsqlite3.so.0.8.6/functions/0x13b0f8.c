// 功能：功能未能确认；可见调用方 sqlite3_blob_open。
// rea decompile_all
// name: FUN_0013b0f8
// address: 0x13b0f8
// body: available
// range: 0x13b0f8-0x13b1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0013b0f8(long param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((*(int *)(*(long *)(param_1 + 0x18) + 0x3c) < param_2 + *(int *)(param_1 + 0xb8)) &&
     (iVar4 = FUN_00139f90(), iVar4 != 0)) {
    pbVar5 = (byte *)0x0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb8);
    pbVar5 = (byte *)(*(long *)(param_1 + 0x68) + (long)iVar4 * 0x18);
    pbVar6 = pbVar5;
    do {
      bVar2 = *param_3;
      *pbVar6 = bVar2;
      *(int *)(pbVar6 + 4) = (int)(char)param_3[1];
      bVar2 = (&DAT_001adb35)[(int)(uint)bVar2];
      bVar3 = param_3[2];
      *(int *)(pbVar6 + 8) = (int)(char)bVar3;
      if (((bVar2 & 1) != 0) && (0 < (char)bVar3)) {
        *(int *)(pbVar6 + 8) = iVar4 + (char)bVar3;
      }
      bVar2 = param_3[3];
      pbVar1 = pbVar6 + 0x18;
      pbVar6[1] = 0;
      param_3 = param_3 + 4;
      pbVar6[2] = 0;
      pbVar6[3] = 0;
      *(int *)(pbVar6 + 0xc) = (int)(char)bVar2;
      pbVar6[0x10] = 0;
      pbVar6[0x11] = 0;
      pbVar6[0x12] = 0;
      pbVar6[0x13] = 0;
      pbVar6[0x14] = 0;
      pbVar6[0x15] = 0;
      pbVar6[0x16] = 0;
      pbVar6[0x17] = 0;
      pbVar6 = pbVar1;
    } while (pbVar1 != pbVar5 + (ulong)(param_2 - 1) * 0x18 + 0x18);
    *(int *)(param_1 + 0xb8) = param_2 + iVar4;
  }
  return pbVar5;
}

