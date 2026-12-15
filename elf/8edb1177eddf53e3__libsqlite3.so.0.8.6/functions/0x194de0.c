// 功能：功能未能确认；函数体调用了 FUN_00132650、FUN_00194ce4。
// rea decompile_all
// name: FUN_00194de0
// address: 0x194de0
// body: available
// range: 0x194de0-0x194eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194de0(long *param_1,long param_2,int *param_3,undefined8 ***param_4)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 ***pppuVar4;
  undefined1 *puVar5;
  undefined8 ***local_18;
  int *piStack_10;
  undefined8 local_8;
  
  if (((uint)(*(int *)(param_4 + 1) + *(int *)(param_2 + 0x70)) <= *(uint *)((long)param_4 + 0xc))
     || (iVar1 = FUN_00132650((long)param_1 + 0x34,param_4), iVar1 == 0)) {
    if (param_3 == (int *)0x0) {
      puVar5 = &LAB_00121b4c;
      pppuVar4 = param_4;
    }
    else {
      if (*(int *)(*param_1 + 0x5c) == 0) {
        lVar2 = 0;
        do {
          uVar3 = 0;
          if (*param_3 <= (int)lVar2) goto LAB_00194e78;
          lVar2 = lVar2 + 1;
        } while (param_3[lVar2] != 0);
        uVar3 = 1;
LAB_00194e78:
        puVar5 = &LAB_00128cd4;
        local_8 = CONCAT44(local_8._4_4_,uVar3);
      }
      else {
        puVar5 = &UNK_00124224;
        local_8 = 0;
      }
      pppuVar4 = &local_18;
      local_18 = param_4;
      piStack_10 = param_3;
    }
    FUN_00194ce4(param_1,param_2,pppuVar4,puVar5);
  }
  return;
}

