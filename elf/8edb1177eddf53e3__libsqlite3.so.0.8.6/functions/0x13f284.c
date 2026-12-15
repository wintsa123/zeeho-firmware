// 功能：功能未能确认；可见对 sqlite3_stricmp、sqlite3_value_numeric_type 的调用。
// rea decompile_all
// name: FUN_0013f284
// address: 0x13f284
// body: available
// range: 0x13f284-0x13f49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013f284(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = sqlite3_stricmp(param_2,&DAT_001b182e);
  if (iVar1 == 0) {
    iVar1 = sqlite3_value_numeric_type(param_3);
    if (iVar1 == 1) {
      iVar1 = sqlite3_value_int(param_3);
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 - 1U < 0x20000) {
      *(int *)(param_1 + 0x7c) = iVar1;
      return 0;
    }
  }
  else {
    iVar1 = sqlite3_stricmp(param_2,"hashsize");
    if (iVar1 == 0) {
      iVar1 = sqlite3_value_numeric_type(param_3);
      if ((iVar1 == 1) && (iVar1 = sqlite3_value_int(param_3), 0 < iVar1)) {
        *(int *)(param_1 + 0x8c) = iVar1;
        return 0;
      }
    }
    else {
      iVar1 = sqlite3_stricmp(param_2,"automerge");
      if (iVar1 == 0) {
        iVar1 = sqlite3_value_numeric_type(param_3);
        if ((iVar1 == 1) && (uVar2 = sqlite3_value_int(param_3), uVar2 < 0x41)) {
          if (uVar2 == 1) {
            uVar2 = 4;
          }
          *(uint *)(param_1 + 0x80) = uVar2;
          return 0;
        }
      }
      else {
        iVar1 = sqlite3_stricmp(param_2,"usermerge");
        if (iVar1 == 0) {
          iVar1 = sqlite3_value_numeric_type(param_3);
          if (iVar1 == 1) {
            iVar1 = sqlite3_value_int(param_3);
          }
          else {
            iVar1 = -1;
          }
          if (iVar1 - 2U < 0xf) {
            *(int *)(param_1 + 0x88) = iVar1;
            return 0;
          }
        }
        else {
          iVar1 = sqlite3_stricmp(param_2,"crisismerge");
          if (iVar1 == 0) {
            iVar1 = sqlite3_value_numeric_type(param_3);
            if ((iVar1 == 1) && (iVar1 = sqlite3_value_int(param_3), -1 < iVar1)) {
              if (iVar1 < 2) {
                iVar1 = 0x10;
              }
              *(int *)(param_1 + 0x84) = iVar1;
              return 0;
            }
          }
          else {
            iVar1 = sqlite3_stricmp(param_2,&DAT_001b185c);
            if (iVar1 == 0) {
              uVar3 = sqlite3_value_text(param_3);
              iVar1 = FUN_001302f4(uVar3,&local_10,&local_8);
              if (iVar1 == 0) {
                sqlite3_free(*(undefined8 *)(param_1 + 0x90));
                sqlite3_free(*(undefined8 *)(param_1 + 0x98));
                *(undefined8 *)(param_1 + 0x90) = local_10;
                *(undefined8 *)(param_1 + 0x98) = local_8;
                return 0;
              }
              if (iVar1 == 1) {
                *param_4 = 1;
                return 0;
              }
              return iVar1;
            }
          }
        }
      }
    }
  }
  *param_4 = 1;
  return 0;
}

