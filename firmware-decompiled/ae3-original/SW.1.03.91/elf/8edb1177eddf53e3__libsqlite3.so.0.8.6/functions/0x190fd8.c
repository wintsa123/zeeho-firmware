// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_bind_int 的调用。
// rea decompile_all
// name: FUN_00190fd8
// address: 0x190fd8
// body: available
// range: 0x190fd8-0x191223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190fd8(int *param_1,long param_2,long param_3,long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *__s;
  long lVar7;
  uint *puVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *extraout_x8;
  undefined8 local_10;
  undefined1 local_8 [8];
  
  if (*param_1 != 0) {
    return;
  }
  iVar6 = *(int *)(param_2 + 0x30) + 2;
  __s = (uint *)sqlite3_malloc(iVar6 * 0xe);
  if (__s == (uint *)0x0) {
    *param_1 = 7;
  }
  else {
    iVar4 = FUN_00188918(param_2,0x16,&local_10,0);
    if (iVar4 == 0) {
      sqlite3_bind_int(local_10,1,0);
      iVar4 = sqlite3_step(local_10);
      if (iVar4 == 100) {
        lVar7 = sqlite3_column_blob(local_10,0);
        sqlite3_column_bytes(local_10,0);
        puVar10 = local_8;
        iVar4 = 0;
        for (lVar9 = 0; (int)lVar9 < iVar6; lVar9 = lVar9 + 1) {
          iVar5 = FUN_00116ce8(lVar7 + iVar4,puVar10);
          iVar4 = iVar4 + iVar5;
          __s[lVar9] = local_8._0_4_;
          puVar10 = extraout_x8;
        }
      }
      else {
        memset(__s,0,(long)iVar6 * 4);
      }
      iVar4 = sqlite3_reset(local_10);
      if (iVar4 == 0) {
        if ((param_5 < 0) && (*__s < (uint)-param_5)) {
          *__s = 0;
        }
        else {
          *__s = param_5 + *__s;
        }
        lVar9 = 0;
        puVar8 = __s;
        while (puVar8 = puVar8 + 1, (int)lVar9 <= *(int *)(param_2 + 0x30)) {
          lVar7 = lVar9 * 4;
          uVar2 = *(uint *)(param_4 + lVar9 * 4);
          lVar9 = lVar9 + 1;
          uVar1 = *(int *)(param_3 + lVar7) + *puVar8;
          uVar3 = uVar1 - uVar2;
          if (uVar1 < uVar2) {
            uVar3 = 0;
          }
          *puVar8 = uVar3;
        }
        iVar4 = 0;
        for (lVar9 = 0; (int)lVar9 < iVar6; lVar9 = lVar9 + 1) {
          iVar5 = FUN_00116cb4((long)(__s + iVar6) + (long)iVar4,__s[lVar9]);
          iVar4 = iVar4 + iVar5;
        }
        iVar5 = FUN_00188918(param_2,0x17,&local_10,0);
        if (iVar5 == 0) {
          sqlite3_bind_int(local_10,1,0);
          sqlite3_bind_blob(local_10,2,__s + iVar6,iVar4,0);
          sqlite3_step(local_10);
          iVar6 = sqlite3_reset(local_10);
          *param_1 = iVar6;
          sqlite3_bind_null(local_10,2);
          sqlite3_free(__s);
          return;
        }
        sqlite3_free(__s);
        *param_1 = iVar5;
        return;
      }
    }
    sqlite3_free(__s);
    *param_1 = iVar4;
  }
  return;
}

