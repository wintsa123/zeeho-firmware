// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00194fbc
// address: 0x194fbc
// body: available
// range: 0x194fbc-0x1950e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194fbc(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long local_10;
  long local_8;
  
  plVar6 = *(long **)(param_2 + 0x10);
  piVar7 = (int *)param_1[7];
  iVar4 = *(int *)(param_2 + 0x20);
  iVar2 = *(int *)((long)plVar6 + 0xc);
  *param_1 = *(undefined8 *)(param_2 + 0x68);
  if (iVar2 < iVar4 + *(int *)(param_2 + 0x70)) {
    *(undefined4 *)(param_1 + 6) = 0;
    FUN_00194de0(param_1[3],param_2,piVar7,param_1 + 5);
  }
  else {
    lVar1 = *plVar6 + (long)iVar4;
    local_10 = lVar1;
    if (*piVar7 == 1) {
      uVar3 = FUN_0012126c(&local_10,*(int *)(param_2 + 0x70),piVar7[1]);
      *(undefined4 *)(param_1 + 2) = uVar3;
      param_1[1] = local_10;
      return;
    }
    lVar5 = param_1[3];
    *(undefined4 *)(param_1 + 6) = 0;
    if (*(int *)(lVar5 + 0x34) == 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x70);
      for (lVar8 = 0; (int)lVar8 < *piVar7; lVar8 = lVar8 + 1) {
        local_8 = lVar1;
        iVar4 = FUN_0012126c(&local_8,uVar3,piVar7[lVar8 + 1]);
        if (iVar4 != 0) {
          FUN_001326cc(lVar5 + 0x34,param_1 + 5,iVar4,local_8);
        }
      }
    }
  }
  param_1[1] = param_1[5];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 6);
  return;
}

