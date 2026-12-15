// 功能：功能未能确认；检查条件 *param_4 == 0。
// rea decompile_all
// name: FUN_00121b9c
// address: 0x121b9c
// body: available
// range: 0x121b9c-0x121d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121b9c(int param_1,byte *param_2,int param_3,long *param_4,long *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int extraout_w8;
  long lVar7;
  long extraout_x8;
  byte *extraout_x10;
  undefined1 *extraout_x11;
  byte *pbVar8;
  long lVar9;
  byte *local_10;
  long local_8;
  
  if (*param_4 == 0) {
    lVar7 = 1;
    iVar6 = 1;
    if (param_1 != 0) {
      iVar6 = -1;
    }
    pbVar8 = param_2 + param_3;
    lVar9 = 0;
    pbVar5 = (byte *)0x0;
    local_10 = param_2;
    while (local_10 < pbVar8) {
      iVar3 = FUN_00116ce8(lVar7,local_10,&local_8);
      pbVar5 = local_10 + iVar3;
      lVar9 = lVar9 + extraout_x8 * local_8;
      local_10 = pbVar5;
      FUN_00119d44(0,&local_10);
      for (; (local_10 < pbVar8 && (*local_10 == 0)); local_10 = local_10 + 1) {
      }
      lVar7 = (long)iVar6;
    }
    *param_6 = (int)pbVar8 - (int)pbVar5;
    *param_4 = (long)pbVar5;
    *param_5 = lVar9;
  }
  else {
    uVar4 = 0xffffffff;
    if (param_1 == 0) {
      uVar4 = 1;
    }
    for (pbVar8 = (byte *)(*param_4 + -2); (param_2 <= pbVar8 && ((char)*pbVar8 < '\0'));
        pbVar8 = pbVar8 + -1) {
    }
    FUN_00116ce8(uVar4,pbVar8 + 1,&local_8);
    *param_5 = *param_5 - extraout_w8 * local_8;
    if (param_2 == extraout_x10) {
      *extraout_x11 = 1;
    }
    else {
      pbVar8 = pbVar8 + -1;
      do {
        pbVar5 = pbVar8;
        if (pbVar8 <= param_2) goto LAB_00121d30;
        pbVar5 = pbVar8 + -1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar5;
      } while (bVar1 == 0);
      for (; param_2 < pbVar5; pbVar5 = pbVar5 + -1) {
        bVar2 = *pbVar5;
        if (bVar1 == 0 && (bVar2 & 0x80) == 0) goto LAB_00121d18;
        bVar1 = bVar2;
      }
      if (bVar1 == 0) {
LAB_00121d30:
        if (pbVar5 + 2 < extraout_x10) {
LAB_00121d18:
          pbVar5 = pbVar5 + 2;
        }
      }
      do {
        param_2 = pbVar5 + 1;
        bVar1 = *pbVar5;
        pbVar5 = param_2;
      } while ((char)bVar1 < '\0');
      *param_6 = (int)extraout_x10 - (int)param_2;
    }
    *param_4 = (long)param_2;
  }
  return;
}

