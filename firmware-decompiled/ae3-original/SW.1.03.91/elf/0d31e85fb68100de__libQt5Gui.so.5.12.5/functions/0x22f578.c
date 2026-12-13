// 功能：QDrag：设置 DragCursor。
// rea decompile_all
// name: QDrag::setDragCursor
// address: 0x22f578
// body: available
// range: 0x22f578-0x22f6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDrag::setDragCursor(QPixmap const&, Qt::DropAction) */

void __thiscall QDrag::setDragCursor(QDrag *this,QPixmap *param_1,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  QMapNodeBase *pQVar8;
  long lVar9;
  int local_24;
  QPixmap aQStack_20 [32];
  
  lVar9 = *(long *)(this + 8);
  puVar1 = (undefined8 *)(lVar9 + 0xc0);
  local_24 = param_3;
  cVar2 = QPixmap::isNull(param_1);
  if (cVar2 == '\0') {
    FUN_0022f908(puVar1);
    lVar3 = FUN_0022f6c8(*(undefined8 *)(lVar9 + 0xc0),&local_24);
    if (lVar3 == 0) {
      QPixmap::QPixmap(aQStack_20);
      FUN_0022f908(puVar1);
      lVar4 = *(long *)(lVar9 + 0xc0);
      bVar7 = true;
      lVar9 = *(long *)(lVar4 + 0x10);
      lVar6 = lVar4 + 8;
      while (lVar5 = lVar9, lVar5 != 0) {
        bVar7 = *(int *)(lVar5 + 0x18) < local_24;
        if (bVar7) {
          lVar9 = *(long *)(lVar5 + 0x10);
        }
        else {
          lVar9 = *(long *)(lVar5 + 8);
          lVar3 = lVar5;
        }
        bVar7 = !bVar7;
        lVar6 = lVar5;
      }
      if ((lVar3 == 0) || (local_24 < *(int *)(lVar3 + 0x18))) {
        lVar3 = FUN_0022f70c(lVar4,&local_24,aQStack_20,lVar6,bVar7);
      }
      else {
        QPixmap::operator=((QPixmap *)(lVar3 + 0x20),aQStack_20);
      }
      QPixmap::~QPixmap(aQStack_20);
    }
    QPixmap::operator=((QPixmap *)(lVar3 + 0x20),param_1);
  }
  else {
    FUN_0022f908(puVar1);
    while( true ) {
      pQVar8 = (QMapNodeBase *)*puVar1;
      lVar9 = FUN_0022f6c8(pQVar8,&local_24);
      if (lVar9 == 0) break;
      (*(code *)**(undefined8 **)(lVar9 + 0x20))(lVar9 + 0x20);
      QMapDataBase::freeNodeAndRebalance(pQVar8);
    }
  }
  return;
}

