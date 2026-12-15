// 功能：功能未能确认；函数体调用了 FUN_00132650、FUN_00118ffc。
// rea decompile_all
// name: FUN_001331b0
// address: 0x1331b0
// body: available
// range: 0x1331b0-0x13330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001331b0(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long extraout_x11;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  int local_28;
  int iStack_24;
  long local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  local_28 = 0;
  iStack_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_00132650(param_1 + 0x34,&local_10,(int)param_2[1] + (int)param_3[1]);
  if (*(int *)(param_1 + 0x34) != 0) {
    return;
  }
  FUN_00118ffc(param_2,&local_28,&local_20);
  FUN_00118ffc(param_3,&iStack_24,&local_18);
  lVar6 = 0;
  do {
    if (local_28 < 0) {
      if (iStack_24 < 0) {
        lVar6 = *param_2;
        lVar1 = param_2[1];
        *(int *)(param_2 + 1) = (int)local_8;
        *(undefined4 *)((long)param_2 + 0xc) = local_8._4_4_;
        *param_2 = local_10;
        local_10 = lVar6;
        local_8 = lVar1;
        FUN_0011c3dc(&local_10);
        return;
      }
LAB_001332b8:
      iVar2 = FUN_00123d6c(local_10 + (int)local_8,local_18 - lVar6);
      local_8 = CONCAT44(local_8._4_4_,(int)local_8 + iVar2);
      uVar5 = extraout_x14;
      uVar4 = extraout_x15;
      if ((-1 < local_28) && (local_20 == local_18)) {
        FUN_00118ffc(param_2,extraout_x13_00,extraout_x12_00);
        uVar5 = extraout_x14_00;
        uVar4 = extraout_x15_00;
      }
      plVar3 = param_3;
    }
    else {
      if ((-1 < iStack_24) && (local_18 <= local_20)) goto LAB_001332b8;
      iVar2 = FUN_00123d6c(local_10 + (int)local_8,local_20 - lVar6);
      local_8 = CONCAT44(local_8._4_4_,(int)local_8 + iVar2);
      plVar3 = param_2;
      uVar4 = extraout_x13;
      uVar5 = extraout_x12;
    }
    FUN_00118ffc(plVar3,uVar4,uVar5);
    lVar6 = extraout_x11;
  } while( true );
}

