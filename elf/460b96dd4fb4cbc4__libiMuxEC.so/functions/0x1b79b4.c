// 功能：功能未能确认；可见对 copy_TM64_to_tm、mktime 的调用。
// rea decompile_all
// name: FUN_001b79b4
// address: 0x1b79b4
// body: available
// range: 0x1b79b4-0x1b79b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


time_t FUN_001b79b4(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  time_t tVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  tm tStack_70;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  pcVar7 = "check_tm";
  iVar2 = FUN_001b7440(param_1,&DAT_002ea030);
  if ((iVar2 != -1) && (iVar2 = FUN_001b7440(param_1,pcVar7 + 0x148), iVar2 != 1)) {
    copy_TM64_to_tm(param_1,&tStack_70);
    tVar3 = mktime(&tStack_70);
    copy_tm_to_TM64(&tStack_70,param_1);
    return tVar3;
  }
  uStack_38 = *param_1;
  uStack_30 = param_1[1];
  iVar2 = *(int *)((long)param_1 + 0x14) + 0x76c;
  uStack_28 = param_1[2];
  uStack_20 = param_1[3];
  uVar9 = (ulong)iVar2;
  uStack_18 = param_1[4];
  uStack_10 = param_1[5];
  uStack_8 = param_1[6];
  if (0x42 < uVar9 - 0x7b3) {
    iVar2 = FUN_001b74e0(uVar9);
  }
  uStack_28 = CONCAT44(iVar2 + -0x76c,(undefined4)uStack_28);
  copy_TM64_to_tm(&uStack_38,&tStack_70);
  tVar3 = mktime(&tStack_70);
  copy_tm_to_TM64(&tStack_70,param_1);
  uVar6 = (ulong)(tStack_70.tm_year + 0x76c);
  lVar1 = -1;
  if ((long)uVar6 < (long)uVar9) {
    lVar1 = 1;
  }
  if ((long)uVar9 < 0x961) {
    lVar8 = 0;
    if ((long)uVar9 < 0x640) {
      lVar5 = (long)(uVar9 - 0x640) / 400;
      lVar8 = lVar5 * 0x2f0605980;
      uVar9 = uVar9 + (long)((int)lVar5 * 400);
    }
  }
  else {
    uVar4 = (uVar9 - 0x960) / 400;
    lVar8 = uVar4 * 0x2f0605980;
    uVar9 = uVar9 - (long)((int)uVar4 * 400);
  }
  for (; uVar6 != uVar9; uVar6 = uVar6 + lVar1) {
    lVar5 = 0x1e28500;
    if (uVar6 != ((long)uVar6 / 400) * 400) {
      lVar5 = 0x1e13380;
      if (((uVar6 & 3) == 0) && (lVar5 = 0x1e13380, uVar6 != ((long)uVar6 / 100) * 100)) {
        lVar5 = 0x1e28500;
      }
    }
    lVar8 = lVar8 + lVar5;
  }
  return tVar3 + lVar8 * lVar1;
}

