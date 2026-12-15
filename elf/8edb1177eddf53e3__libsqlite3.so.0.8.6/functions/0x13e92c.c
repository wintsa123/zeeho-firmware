// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_0013e92c
// address: 0x13e92c
// body: available
// range: 0x13e92c-0x13eb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ea34 to 0x10e000 sqlite3_result_blob64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13eb5c to 0x10e830 sqlite3_result_text64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013e92c(undefined8 param_1,int param_2,undefined8 *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  iVar3 = sqlite3_value_type(param_3[1]);
  if ((iVar3 == 5) || ((param_2 == 3 && (iVar3 = sqlite3_value_type(param_3[2]), iVar3 == 5)))) {
    return;
  }
  iVar3 = sqlite3_value_type(*param_3);
  iVar4 = sqlite3_value_int(param_3[1]);
  lVar9 = (long)iVar4;
  if (iVar3 == 4) {
    iVar4 = sqlite3_value_bytes(*param_3);
    pbVar6 = (byte *)sqlite3_value_blob(*param_3);
    if (pbVar6 == (byte *)0x0) {
      return;
    }
  }
  else {
    pbVar6 = (byte *)sqlite3_value_text(*param_3);
    if (pbVar6 == (byte *)0x0) {
      return;
    }
    if (lVar9 < 0) {
      iVar4 = 0;
      pbVar7 = pbVar6;
      while (bVar1 = *pbVar7, bVar1 != 0) {
        pbVar7 = pbVar7 + 1;
        if (0xbf < bVar1) {
          for (; (*pbVar7 & 0xc0) == 0x80; pbVar7 = pbVar7 + 1) {
          }
        }
        iVar4 = iVar4 + 1;
      }
    }
    else {
      iVar4 = 0;
    }
  }
  if (param_2 == 3) {
    iVar5 = sqlite3_value_int(param_3[2]);
    lVar8 = (long)iVar5;
    if (-1 < lVar8) goto LAB_0013eac4;
    lVar8 = -lVar8;
    bVar2 = true;
  }
  else {
    lVar8 = sqlite3_context_db_handle(param_1);
    lVar8 = (long)*(int *)(lVar8 + 0x7c);
LAB_0013eac4:
    bVar2 = false;
  }
  if (lVar9 < 0) {
    lVar9 = lVar9 + iVar4;
    if (-1 < lVar9) goto LAB_0013e9e0;
    lVar8 = lVar8 + lVar9;
    if (-1 < lVar8) {
      lVar9 = 0;
      goto LAB_0013e9e0;
    }
    lVar9 = 0;
LAB_0013e9f0:
    lVar10 = 0;
    lVar8 = lVar9;
  }
  else {
    if (lVar9 == 0) {
      lVar8 = lVar8 - (ulong)(0 < lVar8);
      lVar9 = 0;
    }
    else {
      lVar9 = lVar9 + -1;
    }
LAB_0013e9e0:
    lVar10 = lVar9;
    if ((bVar2) && (lVar10 = lVar9 - lVar8, lVar10 < 0)) goto LAB_0013e9f0;
  }
  if (iVar3 == 4) {
    if (((long)iVar4 < lVar10 + lVar8) && (lVar8 = iVar4 - lVar10, lVar8 < 0)) {
      lVar8 = 0;
    }
    sqlite3_result_blob64(param_1,pbVar6 + lVar10,lVar8,0xffffffffffffffff);
    return;
  }
  while( true ) {
    bVar1 = *pbVar6;
    pbVar7 = pbVar6;
    if (bVar1 == 0) break;
    if (lVar10 == 0) goto LAB_0013eb28;
    pbVar6 = pbVar6 + 1;
    if (0xbf < bVar1) {
      for (; (*pbVar6 & 0xc0) == 0x80; pbVar6 = pbVar6 + 1) {
      }
    }
    lVar10 = lVar10 + -1;
  }
LAB_0013eb34:
  sqlite3_result_text64(param_1,pbVar6,(long)pbVar7 - (long)pbVar6,0xffffffffffffffff,1);
  return;
LAB_0013eb28:
  while( true ) {
    bVar1 = *pbVar7;
    if ((bVar1 == 0) || (lVar8 == 0)) break;
    pbVar7 = pbVar7 + 1;
    if (0xbf < bVar1) {
      for (; (*pbVar7 & 0xc0) == 0x80; pbVar7 = pbVar7 + 1) {
      }
    }
    lVar8 = lVar8 + -1;
  }
  goto LAB_0013eb34;
}

