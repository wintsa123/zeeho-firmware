// 功能：功能未能确认；可见对 sqlite3_malloc64、sqlite3_result_error_nomem 的调用。
// rea decompile_all
// name: FUN_00138fc8
// address: 0x138fc8
// body: available
// range: 0x138fc8-0x13912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139020 to 0x10ea80 sqlite3_result_error_nomem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x139088 to 0x10e830 sqlite3_result_text64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138fc8(undefined8 param_1,int param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  
  pbVar5 = (byte *)sqlite3_malloc64((long)(param_2 * 4 + 1));
  if (pbVar5 == (byte *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  pbVar8 = pbVar5;
  for (lVar9 = 0; (int)lVar9 < param_2; lVar9 = lVar9 + 1) {
    uVar6 = sqlite3_value_int64(*(undefined8 *)(param_3 + lVar9 * 8));
    if (0x10ffff < uVar6) {
      uVar6 = 0xfffd;
    }
    uVar4 = (uint)uVar6;
    if ((long)uVar6 < 0x80) {
      *pbVar8 = (byte)uVar6;
      pbVar7 = pbVar8 + 1;
    }
    else {
      bVar2 = (byte)(uVar4 >> 6);
      bVar1 = ((byte)uVar6 & 0x3f) + 0x80;
      if (uVar4 < 0x800) {
        pbVar7 = pbVar8 + 2;
        *pbVar8 = bVar2 - 0x40;
        pbVar8[1] = bVar1;
      }
      else {
        bVar3 = (byte)((uVar6 & 0xffffffff) >> 0xc);
        bVar2 = (bVar2 & 0x3f) + 0x80;
        if (uVar4 < 0x10000) {
          pbVar7 = pbVar8 + 3;
          *pbVar8 = bVar3 - 0x20;
          pbVar8[1] = bVar2;
          pbVar8[2] = bVar1;
        }
        else {
          *pbVar8 = (char)((uVar6 & 0xffffffff) >> 0x12) - 0x10;
          pbVar7 = pbVar8 + 4;
          pbVar8[1] = (bVar3 & 0x3f) + 0x80;
          pbVar8[2] = bVar2;
          pbVar8[3] = bVar1;
        }
      }
    }
    pbVar8 = pbVar7;
  }
  sqlite3_result_text64(param_1,pbVar5,(long)pbVar8 - (long)pbVar5,sqlite3_free,1);
  return;
}

