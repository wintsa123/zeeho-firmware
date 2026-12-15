// 功能：功能未能确认；可见对 sqlite3_result_text、sqlite3_result_int 的调用。
// rea decompile_all
// name: FUN_00138c00
// address: 0x138c00
// body: available
// range: 0x138c00-0x138d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138c00(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_3 == 0) {
    uVar4 = (undefined4)param_1[0xd];
    uVar5 = 0xffffffffffffffff;
    lVar2 = param_1[0xc];
LAB_00138c20:
    sqlite3_result_text(param_2,lVar2,uVar4,uVar5);
  }
  else {
    lVar2 = param_1[7];
    iVar1 = *(int *)(lVar2 + 0x5c);
    if (*(int *)(*param_1 + 0x38) == 0) {
      if (param_3 == 1) {
        if (iVar1 == 1) {
          return 0;
        }
        uVar4 = 0xffffffff;
        uVar5 = 0;
        lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + (long)(int)param_1[8] * 8);
        goto LAB_00138c20;
      }
      if (param_3 == 2) {
        lVar2 = param_1[10];
      }
      else {
        lVar2 = param_1[9];
      }
      lVar2 = *(long *)(lVar2 + (long)(int)param_1[8] * 8);
LAB_00138c84:
      if (lVar2 < 1) {
        return 0;
      }
    }
    else {
      if (*(int *)(*param_1 + 0x38) == 1) {
        if (param_3 == 1) {
          plVar3 = (long *)param_1[10];
        }
        else {
          plVar3 = (long *)param_1[9];
        }
        lVar2 = *plVar3;
        goto LAB_00138c84;
      }
      if (param_3 != 1) {
        if (param_3 != 2) {
          if (iVar1 == 0) {
            sqlite3_result_int(param_2,(int)param_1[0xe]);
            return 0;
          }
          return 0;
        }
        if (iVar1 == 0) {
          iVar1 = *(int *)((long)param_1 + 0x74);
        }
        else {
          if (iVar1 != 2) {
            return 0;
          }
          iVar1 = (int)param_1[0xe];
        }
        if (iVar1 < 0) {
          return 0;
        }
        if (*(int *)(lVar2 + 0x18) <= iVar1) {
          return 0;
        }
        uVar4 = 0xffffffff;
        uVar5 = 0;
        lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + (long)iVar1 * 8);
        goto LAB_00138c20;
      }
      lVar2 = *(long *)param_1[4];
    }
    sqlite3_result_int64(param_2,lVar2);
  }
  return 0;
}

