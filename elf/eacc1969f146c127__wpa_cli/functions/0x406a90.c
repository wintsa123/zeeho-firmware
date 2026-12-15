// 功能：功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00406a90
// address: 0x406a90
// body: available
// range: 0x406a90-0x406beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00406a90(void)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  undefined **ppuVar9;
  
  iVar1 = 0;
  for (ppuVar9 = (undefined **)PTR_LOOP_00425358; ppuVar9 != &PTR_LOOP_00425358;
      ppuVar9 = (undefined **)*ppuVar9) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = 0;
  for (ppuVar9 = (undefined **)PTR_LOOP_004253a8; ppuVar9 != &PTR_LOOP_004253a8;
      ppuVar9 = (undefined **)*ppuVar9) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = (ulong)(iVar2 + iVar1 + 0x94);
  if ((uVar3 >> 0x3d == 0) && (lVar4 = FUN_0040a700(uVar3 << 3), lVar4 != 0)) {
    lVar8 = 0;
    do {
      lVar7 = (long)(int)lVar8;
      if ((&PTR_s_status_00410722_0x26_0040c7f0)[lVar8 * 5] == (char *)0x0) break;
      pcVar5 = strdup((&PTR_s_status_00410722_0x26_0040c7f0)[lVar8 * 5]);
      *(char **)(lVar4 + lVar8 * 8) = pcVar5;
      lVar8 = lVar8 + 1;
    } while (pcVar5 != (char *)0x0);
    for (ppuVar9 = (undefined **)PTR_LOOP_00425358; lVar8 = (long)(int)lVar7,
        ppuVar9 != &PTR_LOOP_00425358; ppuVar9 = (undefined **)*ppuVar9) {
      sVar6 = strlen(ppuVar9[2]);
      pcVar5 = malloc(sVar6 + 8);
      *(char **)(lVar4 + lVar7 * 8) = pcVar5;
      lVar7 = lVar7 + 1;
      if (pcVar5 == (char *)0x0) break;
      snprintf(pcVar5,sVar6 + 8,"ifname=%s",ppuVar9[2]);
    }
    for (ppuVar9 = (undefined **)PTR_LOOP_004253a8; ppuVar9 != &PTR_LOOP_004253a8;
        ppuVar9 = (undefined **)*ppuVar9) {
      pcVar5 = strdup(ppuVar9[2]);
      *(char **)(lVar4 + lVar8 * 8) = pcVar5;
      lVar8 = lVar8 + 1;
      if (pcVar5 == (char *)0x0) {
        return lVar4;
      }
    }
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}

