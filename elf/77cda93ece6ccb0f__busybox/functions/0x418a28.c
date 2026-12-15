// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00418a28
// address: 0x418a28
// body: available
// range: 0x418a28-0x418aab inclusive
// range: 0x418ab0-0x418b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418a28(byte *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    puVar5 = (undefined4 *)FUN_00437870(4);
joined_r0x00418b40:
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    pbVar4 = (byte *)((long)puVar5 + 3);
    *puVar5 = 0x6f7369;
    if (param_2 == 0) goto LAB_00418af4;
  }
  else {
    bVar2 = true;
    lVar3 = 0;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (((*(ushort *)(&DAT_004f9b28 + (ulong)bVar1 * 2) >> 3 & 1) != 0) &&
         (lVar3 = lVar3 + 1, 9 < bVar1 - 0x30)) {
        bVar2 = false;
      }
    } while (pbVar4 != param_1 + param_2);
    if (bVar2) {
      puVar5 = (undefined4 *)FUN_00437870(lVar3 + 4);
      goto joined_r0x00418b40;
    }
    pbVar4 = (byte *)FUN_00437870(lVar3 + 1);
    if (pbVar4 == (byte *)0x0) {
      return;
    }
  }
  pbVar6 = param_1 + param_2;
  do {
    while( true ) {
      bVar1 = *param_1;
      if ((*(ushort *)(&DAT_004f9b28 + (ulong)bVar1 * 2) >> 10 & 1) == 0) break;
      *pbVar4 = (byte)*(undefined4 *)(&LAB_004f8c28 + (ulong)bVar1 * 4);
      pbVar4 = pbVar4 + 1;
LAB_00418abc:
      param_1 = param_1 + 1;
      if (pbVar6 == param_1) goto LAB_00418af4;
    }
    if (9 < bVar1 - 0x30) goto LAB_00418abc;
    param_1 = param_1 + 1;
    *pbVar4 = bVar1;
    pbVar4 = pbVar4 + 1;
  } while (pbVar6 != param_1);
LAB_00418af4:
  *pbVar4 = 0;
  return;
}

