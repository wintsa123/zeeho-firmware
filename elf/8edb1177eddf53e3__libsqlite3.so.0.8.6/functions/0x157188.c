// 功能：功能未能确认；可见对 sqlite3_user_data、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00157188
// address: 0x157188
// body: available
// range: 0x157188-0x1572cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00157188(undefined8 param_1,uint param_2,undefined8 *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined8 *puVar8;
  int local_34;
  undefined1 auStack_30 [8];
  long local_28;
  char local_10;
  char local_f;
  
  piVar4 = (int *)sqlite3_user_data();
  if (0 < (int)param_2) {
    iVar2 = *piVar4;
    if ((param_2 & 1) == 0) {
      pcVar1 = "set";
      if (iVar2 == 0) {
        pcVar1 = "insert";
      }
      FUN_0015698c(param_1,pcVar1);
    }
    else {
      uVar5 = sqlite3_value_text(*param_3);
      iVar3 = FUN_0013843c(auStack_30,param_1,uVar5);
      if (iVar3 == 0) {
        puVar8 = param_3 + 1;
        for (uVar7 = 1; uVar7 < param_2; uVar7 = uVar7 + 2) {
          uVar5 = sqlite3_value_text(*puVar8);
          local_34 = 0;
          lVar6 = FUN_00156c4c(auStack_30,uVar5,&local_34,param_1);
          if (local_10 != '\0') {
            sqlite3_result_error_nomem(param_1);
            goto LAB_0015727c;
          }
          if (local_f != '\0') goto LAB_0015727c;
          if ((lVar6 != 0) && (iVar2 != 0 || local_34 != 0)) {
            *(byte *)(lVar6 + 1) = *(byte *)(lVar6 + 1) | 8;
            *(uint *)(lVar6 + 8) = uVar7 + 1;
          }
          puVar8 = puVar8 + 2;
        }
        if ((*(byte *)(local_28 + 1) >> 3 & 1) == 0) {
          FUN_00150b18(local_28,param_1,param_3);
        }
        else {
          sqlite3_result_value(param_1,param_3[*(uint *)(local_28 + 8)]);
        }
LAB_0015727c:
        FUN_0011c1b0(auStack_30);
      }
    }
  }
  return;
}

