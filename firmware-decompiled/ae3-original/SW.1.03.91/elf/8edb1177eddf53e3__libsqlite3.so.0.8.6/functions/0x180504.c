// 功能：功能未能确认；可见对 sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_00180504
// address: 0x180504
// body: available
// range: 0x180504-0x18083b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1807d0 to 0x114b68 FUN_00114b68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180504(long *param_1,undefined8 *param_2,long param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,short param_7,undefined1 param_8,undefined1 param_9,
                 char param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  
  lVar8 = param_1[2];
  uVar1 = FUN_00139e74(*(undefined8 *)(lVar8 + 0x18));
  uVar2 = 0x1f;
  if ((*(uint *)(param_2 + 8) & 0x20) != 0) {
    uVar2 = 0x1c;
  }
  if (param_10 == '\0') {
    FUN_0013a1cc(lVar8,uVar2,param_4,uVar1,param_6,(int)param_7);
  }
  iVar3 = FUN_001244c8(*param_1,param_2,0,0);
  if ((iVar3 != 0) || (iVar3 = 0, param_3 != 0)) {
    uVar4 = FUN_0017fc7c(param_1,param_3,0,0,3,param_2,param_9);
    uVar5 = *(uint *)(*param_1 + 0x30) & 0x4000;
    if ((*(uint *)(*param_1 + 0x30) >> 0xe & 1) != 0) {
      uVar5 = FUN_001472ac(param_1,param_2);
    }
    iVar6 = (int)param_1[7];
    *(int *)(param_1 + 7) = *(short *)((long)param_2 + 0x46) + 1 + iVar6;
    iVar3 = iVar6 + 1;
    FUN_0013a0f4(lVar8,0x4e,param_6,iVar3);
    for (uVar7 = 0; (int)uVar7 < (int)*(short *)((long)param_2 + 0x46); uVar7 = uVar7 + 1) {
      if (((uVar4 | uVar5) == 0xffffffff) ||
         (((int)uVar7 < 0x20 && ((1 << (ulong)(uVar7 & 0x1f) & (uVar4 | uVar5)) != 0)))) {
        FUN_0014dca4(lVar8,param_2,param_4,uVar7,iVar6 + 2 + uVar7);
      }
    }
    iVar6 = *(int *)(lVar8 + 0xb8);
    FUN_00180464(param_1,param_3,0x75,0,1,param_2,iVar3,param_9,uVar1);
    if (iVar6 < *(int *)(lVar8 + 0xb8)) {
      param_11 = -1;
      FUN_0013a1cc(lVar8,uVar2,param_4,uVar1,param_6,(int)param_7);
    }
    FUN_0017c528(param_1,param_2,iVar3,0,0,0);
  }
  if (param_2[3] == 0) {
    FUN_0016c72c(param_1,param_2,param_4,param_5,0,param_11);
    FUN_0013a0f4(lVar8,0x7c,param_4,param_8);
    if ((*(char *)((long)param_1 + 0x1e) == '\0') ||
       (iVar6 = sqlite3_stricmp(*param_2,"sqlite_stat1"), iVar6 == 0)) {
      FUN_00128718(lVar8,param_2,0xfffffffa);
    }
    if (param_10 != '\0') {
      FUN_00114b84(lVar8,4);
    }
    if (-1 < param_11 && param_11 != param_4) {
      FUN_0013a76c(lVar8,0x7c,param_11);
    }
    if (param_10 != '\x02') {
      param_10 = '\0';
    }
    FUN_00114b84(lVar8,param_10);
  }
  if ((*(uint *)(*param_1 + 0x30) >> 0xe & 1) != 0) {
    FUN_0017fe14(param_1,param_2,0,iVar3,0,0);
  }
  FUN_00180464(param_1,param_3,0x75,0,2,param_2,iVar3,param_9,uVar1);
  FUN_00114b68(lVar8,uVar1);
  return;
}

