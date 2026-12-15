// 功能：功能未能确认；检查条件 *param_3 == 0x22。
// rea decompile_all
// name: FUN_0012431c
// address: 0x12431c
// body: available
// range: 0x12431c-0x12442f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012431c(long param_1,uint *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong extraout_x13;
  long extraout_x14;
  byte *extraout_x15;
  byte *pbVar8;
  byte *extraout_x18;
  int local_4;
  
  uVar6 = *param_2;
  uVar7 = (ulong)uVar6;
  pbVar8 = param_3;
  while( true ) {
    bVar1 = *pbVar8;
    iVar2 = (int)pbVar8 - (int)param_3;
    if ((bVar1 == 0) || ((((&DAT_001aa320)[(int)(uint)bVar1] & 6) == 0 && (bVar1 != 0x5f)))) break;
    pbVar8 = pbVar8 + 1;
  }
  if (((byte)(&DAT_001aa320)[*param_3] >> 2 & 1) == 0) {
    local_4 = 0x3b;
    if (1 < iVar2) {
      FUN_0011f248(param_3,iVar2,&local_4);
      uVar7 = extraout_x13;
      param_1 = extraout_x14;
      pbVar8 = extraout_x15;
      param_3 = extraout_x18;
    }
    uVar6 = (uint)uVar7;
    if (((local_4 == 0x3b) && (*pbVar8 == 0)) && (iVar2 != 0)) {
      bVar3 = false;
      goto LAB_0012437c;
    }
  }
  *(undefined1 *)(param_1 + (int)uVar6) = 0x22;
  uVar7 = (ulong)(uVar6 + 1);
  bVar3 = true;
LAB_0012437c:
  while( true ) {
    uVar6 = (uint)uVar7;
    lVar5 = (long)(int)uVar6;
    if (*param_3 == 0) break;
    *(byte *)(param_1 + lVar5) = *param_3;
    uVar4 = uVar6 + 1;
    if (*param_3 == 0x22) {
      *(undefined1 *)(param_1 + (int)uVar4) = 0x22;
      uVar4 = uVar6 + 2;
    }
    param_3 = param_3 + 1;
    uVar7 = (ulong)uVar4;
  }
  if (bVar3) {
    uVar6 = uVar6 + 1;
    *(undefined1 *)(param_1 + lVar5) = 0x22;
  }
  *(undefined1 *)(param_1 + (int)uVar6) = 0;
  *param_2 = uVar6;
  return;
}

