// 功能：功能未能确认；检查条件 param_9 == 0。
// rea decompile_all
// name: FUN_00147ba0
// address: 0x147ba0
// body: available
// range: 0x147ba0-0x147f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x147d88 to 0x13a76c FUN_0013a76c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147ba0(long *param_1,undefined4 param_2,long param_3,long param_4,long *param_5,
                 int *param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  
  lVar10 = FUN_0013a18c();
  iVar4 = *(int *)((long)param_1 + 0x34) + -1;
  uVar5 = FUN_00139e74(*(undefined8 *)(lVar10 + 0x18));
  if (param_8 == -1) {
    FUN_0013a0f4(lVar10,0x2e,*(undefined1 *)((long)param_5 + 0x2c),uVar5);
  }
  lVar12 = 0;
  while( true ) {
    iVar2 = (int)param_5[5];
    if (iVar2 <= (int)lVar12) break;
    FUN_0013a0f4(lVar10,0x32,param_7 + param_6[lVar12] + 1,uVar5);
    lVar12 = lVar12 + 1;
  }
  if (param_9 == 0) {
    if (param_4 == 0) {
      uVar6 = FUN_001154cc(param_1);
      FUN_0013a0f4(lVar10,0x4f,*param_6 + 1 + param_7,uVar6);
      uVar7 = FUN_0013a0f4(lVar10,0xf,uVar6,0);
      if ((*param_5 == param_3) && (param_8 == 1)) {
        FUN_0013a098(lVar10,0x35,param_7,uVar5,uVar6);
        FUN_00114b84(lVar10,0x90);
      }
      FUN_00147958(param_1,iVar4,param_2,param_3,0x6d);
      FUN_0013a098(lVar10,0x1f,iVar4,0,uVar6);
      FUN_0013a828(lVar10,uVar5);
      FUN_00124204(lVar10,*(int *)(lVar10 + 0xb8) + -2);
      FUN_00124204(lVar10,uVar7);
      FUN_0011e894(param_1,uVar6);
    }
    else {
      iVar8 = FUN_00115500(param_1,iVar2);
      uVar6 = FUN_001154cc(param_1);
      FUN_0013a098(lVar10,0x6d,iVar4,*(undefined4 *)(param_4 + 0x58),param_2);
      FUN_0014791c(param_1,param_4);
      for (lVar12 = 0; (int)lVar12 < iVar2; lVar12 = lVar12 + 1) {
        FUN_0013a0f4(lVar10,0x4e,param_6[lVar12] + 1 + param_7,iVar8 + (int)lVar12);
      }
      if ((*param_5 == param_3) && (param_8 == 1)) {
        iVar3 = *(int *)(lVar10 + 0xb8);
        for (lVar12 = 0; (int)lVar12 < iVar2; lVar12 = lVar12 + 1) {
          iVar9 = (int)*(short *)(*(long *)(param_4 + 8) + lVar12 * 2);
          iVar1 = iVar9 + 1 + param_7;
          if (*(short *)(param_3 + 0x44) == iVar9) {
            iVar1 = param_7;
          }
          FUN_0013a098(lVar10,0x34,param_6[lVar12] + 1 + param_7,iVar2 + iVar3 + 1,iVar1);
          FUN_00114b84(lVar10,0x10);
        }
        FUN_0013a828(lVar10,uVar5);
      }
      uVar11 = FUN_0012c00c(*param_1,param_4);
      FUN_0013a214(lVar10,0x66,iVar8,iVar2,uVar6,uVar11,iVar2);
      FUN_0013a1cc(lVar10,0x1d,iVar4,uVar5,uVar6,0);
      uVar11 = FUN_0011e894(param_1,uVar6);
      FUN_0011e8b8(uVar11,iVar8,iVar2);
    }
  }
  if (*(char *)((long)param_5 + 0x2c) == '\0') {
    if ((((*(uint *)(*param_1 + 0x30) >> 0x13 & 1) == 0) && (param_1[0x14] == 0)) &&
       ((char)param_1[4] == '\0')) {
      FUN_0013a2bc(param_1,0x313,2,0,0xffffffff,4);
      goto LAB_00147d58;
    }
    if (param_8 == 1) {
      FUN_00115bec(param_1);
    }
  }
  FUN_0013a0f4(lVar10,0x97,*(undefined1 *)((long)param_5 + 0x2c),param_8);
LAB_00147d58:
  FUN_00114b68(lVar10,uVar5);
  FUN_0013a76c(lVar10,0x75,iVar4);
  return;
}

