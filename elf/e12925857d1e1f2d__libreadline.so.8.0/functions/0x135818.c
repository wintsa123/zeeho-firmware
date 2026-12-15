// 功能：功能未能确认；可见对 strchr、xrealloc 的调用。
// rea decompile_all
// name: FUN_00135818
// address: 0x135818
// body: available
// range: 0x135818-0x1359c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00135818(long param_1,int param_2,int *param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined *__s;
  ulong uVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  
  bVar3 = param_2 != -1 && param_3 != (int *)0x0;
  if (bVar3) {
    *param_3 = -1;
  }
  lVar9 = 0;
  uVar10 = 0;
  iVar5 = 0;
  lVar12 = 0;
  do {
    uVar4 = (long)iVar5;
    if (*(char *)(param_1 + iVar5) == '\0') {
      return lVar12;
    }
    do {
      uVar7 = uVar4;
      cVar2 = *(char *)(param_1 + uVar7);
      if (cVar2 == '\0') {
        return lVar12;
      }
      uVar4 = uVar7 + 1;
    } while (cVar2 == ' ' || (byte)(cVar2 - 9U) < 2);
    if (history_comment_char == cVar2) {
      return lVar12;
    }
    iVar5 = FUN_00135564(param_1,uVar7 & 0xffffffff);
    __s = history_word_delimiters;
    iVar11 = (int)uVar7;
    if (iVar11 == iVar5) {
      if (history_word_delimiters == (undefined *)0x0) {
        iVar5 = iVar11;
      }
      else {
        lVar8 = (long)(iVar11 + 1);
        do {
          iVar5 = (int)lVar8;
          if (*(byte *)(param_1 + lVar8) == 0) break;
          pcVar6 = strchr(__s,(uint)*(byte *)(param_1 + lVar8));
          lVar8 = lVar8 + 1;
        } while (pcVar6 != (char *)0x0);
      }
    }
    if ((bVar3) && (iVar11 <= param_2 && param_2 < iVar5)) {
      *param_3 = (int)lVar9;
    }
    if ((int)uVar10 <= (int)lVar9 + 2) {
      uVar1 = (int)uVar10 + 10;
      uVar10 = (ulong)uVar1;
      lVar12 = xrealloc(lVar12,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3);
    }
    lVar8 = lVar9 * 8;
    iVar11 = iVar5 - iVar11;
    pcVar6 = (char *)xmalloc((long)(iVar11 + 1));
    lVar9 = lVar9 + 1;
    pcVar6 = strncpy(pcVar6,(char *)(param_1 + uVar7),(long)iVar11);
    pcVar6[iVar11] = '\0';
    *(char **)(lVar12 + lVar8) = pcVar6;
    *(undefined8 *)(lVar12 + lVar8 + 8) = 0;
  } while( true );
}

