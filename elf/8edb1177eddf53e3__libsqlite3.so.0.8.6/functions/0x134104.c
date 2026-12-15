// 功能：功能未能确认；函数体调用了 FUN_00133cb0、FUN_00118820。
// rea decompile_all
// name: FUN_00134104
// address: 0x134104
// body: available
// range: 0x134104-0x1341e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00134104(long *param_1,ulong param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  if (0x8000 < param_4) {
    param_4 = 0x8000;
  }
  plVar5 = *(long **)(*param_1 + 8);
  if (((param_2 & 1) == 0) || (*(int *)((long)param_1 + 0xc) == 0)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  }
  lVar2 = param_1[1];
  iVar1 = *(int *)((long)param_1 + 0xc) + -1;
  lVar6 = 0;
  lVar7 = *plVar5;
  iVar3 = FUN_00133cb0(plVar5[3],plVar5[5],(int)lVar2,iVar1,0x30,param_3,param_4);
  while (((int)lVar6 < *(int *)(lVar7 + 0x30) && (iVar3 == 0))) {
    iVar4 = FUN_00118820(param_3,param_4,*(undefined4 *)(*(long *)(lVar7 + 0x38) + lVar6 * 4));
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = FUN_00133cb0(plVar5[3],plVar5[5],(int)lVar2,iVar1,(int)lVar6 + 0x31,param_3,iVar4);
    }
    lVar6 = lVar6 + 1;
  }
  return;
}

