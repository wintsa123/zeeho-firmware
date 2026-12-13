// 功能：功能未能确认；可见对 memcmp、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00134b18
// address: 0x134b18
// body: available
// range: 0x134b18-0x134cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00134b18(char *param_1,undefined4 param_2,long *param_3,void *param_4,int param_5,
                long *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38 [2];
  long local_28;
  void *local_20;
  int local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  cVar1 = *param_1;
  local_48 = 0;
  uStack_40 = 0;
  FUN_00134768(param_3);
  *(undefined4 *)(param_3 + 1) = 0;
  local_4c = FUN_00134964(local_38,param_1,param_2);
  while ((iVar3 = local_18, local_4c == 0 && (local_38[0] != 0))) {
    if ((int)param_3[1] == 0) {
      iVar2 = param_5;
      if (local_18 < param_5) {
        iVar2 = local_18;
      }
      iVar2 = memcmp(local_20,param_4,(long)iVar2);
      if (iVar2 == 0) {
        iVar2 = iVar3 - param_5;
      }
      if ((-1 < iVar2) && (cVar1 == '\0' || iVar2 != 0)) {
        *(char *)*param_3 = *param_1;
        if (local_28 == 0) {
          *(undefined4 *)(param_3 + 1) = 1;
        }
        else {
          iVar3 = FUN_00116cb4(*param_3 + 1);
          *(int *)(param_3 + 1) = iVar3 + 1;
        }
        *param_6 = local_28;
        goto LAB_00134c20;
      }
    }
    else {
LAB_00134c20:
      local_4c = FUN_001349c8(param_3,&local_48,local_20,local_18,local_10,local_8);
      if (local_4c != 0) break;
    }
    local_4c = FUN_001347cc(local_38);
  }
  if ((int)param_3[1] == 0) {
    *(char *)*param_3 = *param_1;
    if (local_28 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_00116cb4(*param_3 + 1);
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_3 + 1) = iVar3;
    *param_6 = local_28;
  }
  sqlite3_free(local_20);
  sqlite3_free(local_48);
  return local_4c;
}

