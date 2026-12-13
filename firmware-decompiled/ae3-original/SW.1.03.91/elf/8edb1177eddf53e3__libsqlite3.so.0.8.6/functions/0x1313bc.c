// 功能：功能未能确认；可见对 sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_001313bc
// address: 0x1313bc
// body: available
// range: 0x1313bc-0x1315a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001313bc(int param_1,long param_2,int param_3,long param_4,int param_5,long *param_6,
            int *param_7)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_34;
  long local_30;
  long local_28 [3];
  long local_10;
  long local_8;
  
  *param_6 = 0;
  *param_7 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = param_2;
  local_10 = param_4;
  lVar3 = sqlite3_malloc(param_3 + param_5 + 9);
  if (lVar3 == 0) {
    uVar4 = 7;
  }
  else {
    param_2 = param_2 + param_3;
    plVar1 = local_28 + 2;
    local_8 = lVar3;
    FUN_00116edc(plVar1,param_2,0,&local_30);
    plVar2 = local_28 + 1;
    FUN_00116edc(&local_10,param_4 + param_5,0,local_28);
    while (local_28[2] != 0) {
      lVar6 = -1;
      if (param_1 == 0) {
        lVar6 = 1;
      }
LAB_001314c0:
      if (local_10 == 0) {
LAB_00131530:
        FUN_00116f40(&local_8,param_1,plVar2,&local_34);
        FUN_00119d44(&local_8,plVar1);
        plVar5 = plVar1;
        lVar6 = param_2;
        plVar7 = &local_30;
      }
      else {
        if (local_28[2] == 0) {
LAB_00131568:
          FUN_00116f40(&local_8,param_1,plVar2,&local_34,local_28[0]);
          FUN_00119d44(&local_8,&local_10);
        }
        else {
          lVar6 = (local_30 - local_28[0]) * lVar6;
          if (lVar6 != 0) {
            if (lVar6 < 0) goto LAB_00131530;
            goto LAB_00131568;
          }
          FUN_00116f40(&local_8,param_1,plVar2,&local_34);
          FUN_00126618(&local_8,plVar1,&local_10);
          FUN_00116edc(plVar1,param_2,param_1,&local_30);
        }
        plVar5 = &local_10;
        lVar6 = param_4 + param_5;
        plVar7 = local_28;
      }
      FUN_00116edc(plVar5,lVar6,param_1,plVar7);
    }
    if (local_10 != 0) {
      if (param_1 == 0) {
        lVar6 = 1;
        goto LAB_001314c0;
      }
      goto LAB_00131568;
    }
    *param_6 = lVar3;
    *param_7 = (int)local_8 - (int)lVar3;
    uVar4 = 0;
  }
  return uVar4;
}

