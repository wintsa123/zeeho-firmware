// 功能：功能未能确认；可见对 sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_00156500
// address: 0x156500
// body: available
// range: 0x156500-0x156703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00156500(long param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  char local_30 [48];
  
  lVar6 = 0;
  bVar4 = false;
  iVar3 = *param_2;
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  local_30[0x20] = '\0';
  local_30[0x21] = '\0';
  local_30[0x22] = '\0';
  local_30[0x23] = '\0';
  local_30[0x24] = '\0';
  local_30[0x25] = '\0';
  local_30[0x26] = '\0';
  local_30[0x27] = '\0';
  local_30[0x28] = 0;
  while ((int)lVar6 < iVar3) {
    lVar5 = lVar6 * 0xc;
    lVar6 = lVar6 + 1;
    if (*(char *)(*(long *)(param_2 + 2) + lVar5 + 4) == '@') {
      bVar4 = true;
    }
  }
  lVar6 = 0;
  iVar10 = 0;
  do {
    if ((iVar3 <= (int)lVar6) || (0x27 < iVar10)) {
      param_2[10] = 2;
      param_2[0xe] = 1;
      if (iVar10 != 0) {
        lVar6 = sqlite3_mprintf("%s",local_30);
        *(long *)(param_2 + 0xc) = lVar6;
        if (lVar6 == 0) {
          return 7;
        }
      }
      lVar6 = *(long *)(param_1 + 0x48) >> ((ulong)(uint)(iVar10 >> 1) & 0x3f);
      *(long *)(param_2 + 0x12) = lVar6;
      *(double *)(param_2 + 0x10) = (double)lVar6 * 6.0;
      return 0;
    }
    lVar8 = lVar6 * 0xc;
    lVar9 = *(long *)(param_2 + 2);
    lVar5 = lVar9 + lVar8;
    if (bVar4) {
      if (*(char *)(lVar5 + 5) != '\0') goto LAB_00156664;
    }
    else if (*(char *)(lVar5 + 5) != '\0') {
      if ((*(int *)(lVar9 + lVar8) == 0) && (*(char *)(lVar5 + 4) == '\x02')) {
        lVar8 = *(long *)(param_2 + 8);
        lVar5 = 0;
        while( true ) {
          lVar9 = lVar8 + lVar5 * 8;
          if ((int)lVar6 <= (int)lVar5) break;
          *(undefined4 *)(lVar8 + lVar5 * 8) = 0;
          lVar5 = lVar5 + 1;
          *(undefined1 *)(lVar9 + 4) = 0;
        }
        param_2[10] = 1;
        *(undefined4 *)(lVar8 + lVar6 * 8) = 1;
        *(undefined1 *)(lVar9 + 4) = 1;
        param_2[0x12] = 1;
        param_2[0x13] = 0;
        param_2[0x14] = 1;
        param_2[0x10] = 0;
        param_2[0x11] = 0x403e0000;
        return 0;
      }
LAB_00156664:
      if (((0 < *(int *)(lVar9 + lVar8)) &&
          (*(int *)(lVar9 + lVar8) <= (int)(uint)*(byte *)(param_1 + 0x25))) ||
         (*(char *)(lVar5 + 4) == '@')) {
        uVar2 = *(byte *)(lVar5 + 4) - 2 & 0xff;
        if (uVar2 < 0x1f) {
          cVar7 = "AFEFFFBFFFFFFFCFFFFFFFFFFFFFFFDSQLite format 3"[uVar2];
        }
        else {
          cVar7 = 'F';
        }
        local_30[iVar10] = cVar7;
        iVar1 = iVar10 + 1;
        iVar10 = iVar10 + 2;
        lVar5 = *(long *)(param_2 + 8);
        local_30[iVar1] = (char)*(undefined4 *)(lVar9 + lVar8) + '/';
        *(int *)(lVar5 + lVar6 * 8) = iVar10 >> 1;
        *(undefined1 *)(lVar5 + lVar6 * 8 + 4) = 1;
      }
    }
    lVar6 = lVar6 + 1;
  } while( true );
}

