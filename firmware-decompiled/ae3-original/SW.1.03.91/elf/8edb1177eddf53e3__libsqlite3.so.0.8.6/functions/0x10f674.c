// 功能：功能未能确认；检查条件 param_9 == 0。
// rea decompile_all
// name: FUN_0010f674
// address: 0x10f674
// body: available
// range: 0x10f674-0x10f873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f7b0 to 0x114b84 FUN_00114b84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f674(long param_1,long param_2,undefined4 param_3,int param_4,int param_5,long param_6,
                 uint param_7,int param_8,int param_9)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  lVar5 = FUN_0013a18c();
  uVar6 = 0x10;
  if (param_9 == 0) {
    uVar6 = 0;
  }
  bVar3 = false;
  lVar8 = 0;
  for (lVar9 = *(long *)(param_2 + 0x10); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x28)) {
    iVar1 = *(int *)(param_6 + lVar8 * 4);
    if (iVar1 != 0) {
      if (*(long *)(lVar9 + 0x48) != 0) {
        FUN_0013a0f4(lVar5,0x32,iVar1,*(int *)(lVar5 + 0xb8) + 2);
      }
      uVar7 = uVar6;
      if ((*(byte *)(lVar9 + 99) & 3) == 2) {
        if ((*(uint *)(param_2 + 0x40) & 0x20) != 0) {
          uVar7 = param_7 & 2 | uVar6 | 1;
        }
      }
      iVar1 = *(int *)(param_6 + lVar8 * 4);
      if ((*(byte *)(lVar9 + 99) >> 3 & 1) == 0) {
        uVar2 = *(undefined2 *)(lVar9 + 0x60);
      }
      else {
        uVar2 = *(undefined2 *)(lVar9 + 0x5e);
      }
      FUN_0013a1cc(lVar5,0x85,param_4 + (int)lVar8,iVar1,iVar1 + 1,uVar2);
      FUN_00114b84(lVar5,uVar7);
      bVar3 = true;
    }
    lVar8 = lVar8 + 1;
  }
  if ((*(uint *)(param_2 + 0x40) >> 5 & 1) != 0) {
    return;
  }
  uVar4 = FUN_001154cc(param_1);
  FUN_0013a098(lVar5,0x66,param_5 + 1,(long)*(short *)(param_2 + 0x46),uVar4);
  if (!bVar3) {
    FUN_0013a344(lVar5,param_2,0);
  }
  if (*(char *)(param_1 + 0x1e) == '\0') {
    if (param_7 == 0) {
      param_7 = 0x20;
    }
    uVar6 = param_7 & 0xff | 1;
  }
  else {
    uVar6 = 0;
  }
  if (param_8 != 0) {
    uVar6 = uVar6 | 8;
  }
  if (param_9 != 0) {
    uVar6 = uVar6 | 0x10;
  }
  FUN_0013a098(lVar5,0x7a,param_3,uVar4,param_5);
  if (*(char *)(param_1 + 0x1e) == '\0') {
    FUN_00128718(lVar5,param_2,0xfffffffa);
  }
  FUN_00114b84(lVar5,uVar6);
  return;
}

