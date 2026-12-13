// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0011a79c
// address: 0x11a79c
// body: available
// range: 0x11a79c-0x11a8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a79c(byte *param_1,char *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 uStack0000000000000000;
  
  iVar8 = 0;
  iVar3 = -0x30;
  puVar6 = (undefined8 *)register0x00000008;
  while( true ) {
    iVar5 = 0;
    pbVar1 = param_1 + (byte)(*param_2 - 0x30);
    for (; param_1 != pbVar1; param_1 = param_1 + 1) {
      if (((byte)(&DAT_001aa320)[(int)(uint)*param_1] >> 2 & 1) == 0) {
        return iVar8;
      }
      iVar5 = (uint)*param_1 + iVar5 * 10 + -0x30;
    }
    if (iVar5 < (int)((byte)param_2[1] - 0x30 & 0xff)) {
      return iVar8;
    }
    if ((int)(uint)*(ushort *)(&DAT_001aac34 + (long)(int)((byte)param_2[2] - 0x61) * 2) < iVar5) {
      return iVar8;
    }
    bVar2 = param_2[3];
    if ((bVar2 != 0) && (*param_1 != bVar2)) break;
    iVar4 = iVar3;
    if ((iVar3 < 0) && (iVar4 = iVar3 + 8, iVar4 < 1)) {
      puVar9 = (undefined8 *)(&uStack0000000000000000 + iVar3);
      puVar7 = puVar6;
      iVar3 = iVar4;
    }
    else {
      puVar7 = puVar6 + 1;
      puVar9 = puVar6;
      iVar3 = iVar4;
    }
    param_1 = param_1 + 1;
    iVar8 = iVar8 + 1;
    param_2 = param_2 + 4;
    *(int *)*puVar9 = iVar5;
    puVar6 = puVar7;
    if (bVar2 == 0) {
      return iVar8;
    }
  }
  return iVar8;
}

