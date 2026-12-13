// 功能：功能未能确认；可见将 1 写入 lVar10 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_0018da74
// address: 0x18da74
// body: available
// range: 0x18da74-0x18dc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018da74(long *param_1,int *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_8;
  
  uVar8 = 0;
  lVar1 = (long)param_1 + 0x34;
  lVar7 = 0;
  while (uVar8 == 0 && *(int *)((long)param_1 + 0x34) == 0) {
    lVar6 = *(long *)(param_2 + 0x16);
    lVar9 = lVar7 * 0x20;
    lVar10 = lVar6 + lVar9;
    if (*(int *)(lVar10 + 0x18) < *(int *)(*param_1 + 0x7c)) {
      uVar8 = 1;
    }
    else {
      **(undefined1 **)(lVar10 + 0x10) = 1;
      FUN_0018d8ec(param_1,((long)*param_2 << 0x25) + 0x1000000000 + lVar7 * 0x80000000 +
                           (long)*(int *)(lVar6 + lVar9),*(undefined8 *)(lVar10 + 0x10),
                   *(undefined4 *)(lVar10 + 0x18));
      FUN_00133bb4(lVar1,param_2,(int)lVar7 + 2);
      lVar6 = *(long *)(param_2 + 0x16);
      lVar10 = lVar6 + lVar9;
      if ((*(int *)((long)param_1 + 0x34) == 0) && (*(int *)(lVar10 + 0x38) == 0)) {
        uVar5 = FUN_00113324(*(long *)(lVar10 + 0x10) + 1,&local_8);
        FUN_00113324(*(long *)(lVar10 + 0x10) + (uVar5 & 0xff) + 1,&local_8);
        uVar4 = local_8;
        lVar2 = lVar10 + 0x30;
        *(undefined4 *)(lVar10 + 0x20) = *(undefined4 *)(lVar6 + lVar9);
        FUN_00133144(lVar1,lVar2,0);
        FUN_00133144(lVar1,lVar2,(long)*(int *)(lVar6 + lVar9));
        FUN_00133144(lVar1,lVar2,uVar4);
        *(undefined4 *)(lVar10 + 0x24) = 1;
        *(undefined8 *)(lVar10 + 0x28) = uVar4;
      }
      *(undefined4 *)(lVar10 + 0x18) = 0;
      *(undefined4 *)(lVar10 + 4) = 0;
      *(int *)(lVar6 + lVar9) = *(int *)(lVar6 + lVar9) + 1;
      uVar8 = 0;
    }
    lVar6 = lVar10 + 0x10;
    if (*(int *)(lVar10 + 4) == 0) {
      if (lVar7 == 0) {
        iVar3 = param_2[2];
      }
      else {
        iVar3 = *(int *)(lVar10 + -0x20);
      }
      FUN_00133144(lVar1,lVar6,uVar8 ^ 1);
      FUN_00133144(lVar1,lVar6,(long)iVar3);
      lVar9 = param_3;
    }
    else {
      lVar9 = param_3 - *(long *)(lVar10 + 8);
    }
    FUN_00133144(lVar1,lVar6,lVar9);
    lVar7 = lVar7 + 1;
    *(undefined4 *)(lVar10 + 4) = 1;
    *(long *)(lVar10 + 8) = param_3;
  }
  return;
}

