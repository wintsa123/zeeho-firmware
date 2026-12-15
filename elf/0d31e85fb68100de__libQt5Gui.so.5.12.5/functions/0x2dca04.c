// 功能：功能未能确认；可见对 selectorMatches、Selector::specificity 的调用。
// rea decompile_all
// name: QCss::StyleSelector::matchRule
// address: 0x2dca04
// body: available
// range: 0x2dca04-0x2dcc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSelector::matchRule(QCss::StyleSelector::NodePtr, QCss::StyleRule const&,
   QCss::StyleSheetOrigin, int, QMap<unsigned int, QCss::StyleRule>*) */

void __thiscall
QCss::StyleSelector::matchRule
          (StyleSelector *this,undefined8 param_2,long *param_3,int param_4,int param_5,
          long *param_6)

{
  Selector *this_00;
  char cVar1;
  char cVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint local_24;
  undefined8 local_20;
  long local_18 [3];
  
  for (lVar11 = 0; lVar12 = *param_3, (int)lVar11 < *(int *)(lVar12 + 4); lVar11 = lVar11 + 1) {
    lVar10 = *(long *)(lVar12 + 0x10) + lVar11 * 8;
    this_00 = (Selector *)(lVar12 + lVar10);
    cVar1 = selectorMatches(this,this_00,param_2);
    if (cVar1 != '\0') {
      lVar5 = param_3[2];
      iVar3 = Selector::specificity(this_00);
      local_24 = (int)lVar5 + (param_5 + param_4) * 0x100000 + iVar3 * 0x100;
      FUN_002e17b8(local_18,param_3);
      if (1 < *(int *)(*param_3 + 4)) {
        uVar7 = *(uint *)(local_18[0] + 8) & 0x7fffffff;
        if (uVar7 == 0) {
          uVar8 = 8;
          uVar7 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_002e1330(local_18,1,uVar7,uVar8);
        cVar2 = FUN_001f4c20(local_18[0]);
        if (cVar2 != '\0') {
          if ((*(uint *)(local_18[0] + 8) & 0x7fffffff) == 0) {
            local_18[0] = FUN_002e131c(0,2);
          }
          else {
            FUN_002e1330(local_18,*(undefined4 *)(local_18[0] + 4),
                         *(uint *)(local_18[0] + 8) & 0x7fffffff,0);
          }
        }
        lVar5 = local_18[0];
        lVar9 = *(long *)(local_18[0] + 0x10);
        if (*(long *)(lVar12 + lVar10) != *(long *)(local_18[0] + lVar9)) {
          FUN_002aa054(&local_20,this_00);
          uVar8 = *(undefined8 *)(lVar5 + lVar9);
          *(undefined8 *)(lVar5 + lVar9) = local_20;
          local_20 = uVar8;
          FUN_002e0a90(&local_20);
        }
      }
      cVar2 = FUN_001f4c20(*param_6);
      if (cVar2 != '\0') {
        lVar12 = QMapDataBase::createData();
        if (*(long *)(*param_6 + 0x10) != 0) {
          puVar4 = (ulong *)FUN_002e3ef0(*(long *)(*param_6 + 0x10),lVar12);
          uVar6 = *puVar4;
          *(ulong **)(lVar12 + 0x10) = puVar4;
          *puVar4 = uVar6 & 3 | lVar12 + 8U;
        }
        cVar2 = FUN_001f3758(*param_6);
        if (cVar2 == '\0') {
          FUN_002e1660(*param_6);
        }
        *param_6 = lVar12;
        QMapDataBase::recalcMostLeftNode();
      }
      lVar5 = *param_6;
      lVar12 = *(long *)(lVar5 + 0x10);
      lVar10 = lVar5 + 8;
      cVar2 = cVar1;
      while (lVar9 = lVar12, lVar9 != 0) {
        if (*(uint *)(lVar9 + 0x18) < local_24) {
          cVar2 = '\0';
          lVar12 = *(long *)(lVar9 + 0x10);
        }
        else {
          lVar12 = *(long *)(lVar9 + 8);
          cVar2 = cVar1;
        }
        lVar10 = lVar9;
      }
      FUN_002e17f0(lVar5,&local_24,local_18,lVar10,cVar2);
      FUN_002e0acc(local_18);
    }
  }
  return;
}

