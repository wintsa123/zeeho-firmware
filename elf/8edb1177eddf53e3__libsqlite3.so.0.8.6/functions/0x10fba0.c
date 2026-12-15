// 功能：功能未能确认；函数体调用了 FUN_0013a18c、FUN_0013a098。
// rea decompile_all
// name: FUN_0010fba0
// address: 0x10fba0
// body: available
// range: 0x10fba0-0x10fd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fd34 to 0x13a0f4 FUN_0013a0f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fba0(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  
  lVar10 = *(long *)(param_2 + 0x70);
  uVar7 = FUN_0013a18c();
  uVar4 = *(undefined4 *)(*(long *)(param_2 + 0x28) + 0x48);
  iVar1 = *(int *)(param_1 + 0x38) + 1;
  sVar5 = *(short *)(*(long *)(*(long *)(param_2 + 0x28) + 0x28) + 0x46);
  iVar3 = sVar5 + iVar1;
  iVar2 = iVar3 + 1;
  *param_6 = iVar2;
  iVar11 = 0;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + sVar5 + 2;
  while( true ) {
    if (sVar5 <= iVar11) break;
    FUN_0013a098(uVar7,0x5a,uVar4,iVar11,iVar1 + iVar11);
    iVar11 = iVar11 + 1;
  }
  FUN_0013a098(uVar7,0x66,iVar1,(int)sVar5,iVar3);
  piVar9 = *(int **)(lVar10 + 8);
  if (piVar9 != (int *)0x0) {
    iVar11 = *piVar9;
    iVar1 = iVar1 + *(int *)(lVar10 + 0x68);
    uVar8 = FUN_00148b24(param_1,piVar9,0,0);
    iVar6 = FUN_0013a098(uVar7,0x57,iVar1,*(undefined4 *)(lVar10 + 0x5c),iVar11);
    FUN_00128718(uVar7,uVar8,0xfffffff7);
    FUN_0013a098(uVar7,0x10,iVar6 + 2,iVar6 + 4);
    FUN_0013a098(uVar7,0x4e,iVar1,*(undefined4 *)(lVar10 + 0x5c),iVar11 + -1);
    FUN_0013a0f4(uVar7,0xc,param_4,param_5);
  }
  FUN_0013a0f4(uVar7,0x79,*(undefined4 *)(lVar10 + 0x48),iVar2);
  FUN_0013a098(uVar7,0x7a,*(undefined4 *)(lVar10 + 0x48),iVar3,iVar2);
  FUN_0013a934(param_3);
  FUN_0013a0f4(uVar7,0xc,param_4,param_5);
  return;
}

