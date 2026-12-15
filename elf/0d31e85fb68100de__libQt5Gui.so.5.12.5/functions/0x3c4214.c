// 功能：功能未能确认；可见对 QStandardItem::setColumnCount 的调用。
// rea decompile_all
// name: FUN_003c4214
// address: 0x3c4214
// body: available
// range: 0x3c4214-0x3c43ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003c4214(long *param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  QStandardItem *this;
  long lVar8;
  
  if ((-1 < param_2) && (param_2 <= (int)param_1[4])) {
    if (*(int *)(*param_3 + 0xc) != *(int *)(*param_3 + 8)) {
      this = (QStandardItem *)param_1[5];
      iVar1 = FUN_001fa21c(param_3);
      if (*param_1 != 0) {
        FUN_003c1814(*(undefined8 *)(*param_1 + 8),this,param_2,param_2 + iVar1 + -1);
      }
      if ((int)param_1[4] == 0) {
        if (*(int *)((long)param_1 + 0x24) == 0) {
          QStandardItem::setColumnCount(this,1);
        }
        FUN_003c7760(param_1 + 3,iVar1 * *(int *)((long)param_1 + 0x24));
        *(int *)(param_1 + 4) = iVar1;
      }
      else {
        *(int *)(param_1 + 4) = iVar1 + (int)param_1[4];
        iVar2 = FUN_003c6b90(param_1,param_2,0);
        if (iVar2 != -1) {
          FUN_003c7d48(param_1 + 3,iVar2,iVar1 * *(int *)((long)param_1 + 0x24));
        }
      }
      lVar7 = 0;
      while( true ) {
        iVar2 = FUN_001fa21c(param_3);
        lVar5 = *param_1;
        iVar6 = (int)lVar7;
        if (iVar2 <= iVar6) break;
        lVar8 = *(int *)(*param_3 + 8) + lVar7;
        lVar7 = lVar7 + 1;
        lVar8 = *(long *)(*param_3 + lVar8 * 8 + 0x10);
        plVar4 = *(long **)(lVar8 + 8);
        *plVar4 = lVar5;
        plVar4[1] = (long)this;
        uVar3 = FUN_003c6b90(param_1,param_2 + iVar6,0);
        FUN_003c2018(param_1 + 3,uVar3,lVar8);
        *(undefined4 *)(*(long *)(lVar8 + 8) + 0x30) = uVar3;
      }
      if (lVar5 != 0) {
        FUN_003c2ea0(*(undefined8 *)(lVar5 + 8),this,param_2,iVar1);
      }
      return 1;
    }
  }
  return 0;
}

