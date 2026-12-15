// 功能：QEglFSCursor：设置 CurrentCursor。
// rea decompile_all
// name: QEglFSCursor::setCurrentCursor
// address: 0x12febc
// body: available
// range: 0x12febc-0x1300e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::setCurrentCursor(QCursor*) */

QEglFSCursor __thiscall QEglFSCursor::setCurrentCursor(QEglFSCursor *this,QCursor *param_1)

{
  QEglFSCursor *pQVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  Data *pDVar7;
  undefined8 uVar8;
  QEglFSCursor QVar9;
  QImage aQStack_40 [32];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  QVar9 = this[0xd0];
  if (QVar9 == (QEglFSCursor)0x0) {
LAB_0012fed8:
    QVar9 = (QEglFSCursor)0x0;
  }
  else {
    if (param_1 == (QCursor *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = QCursor::shape();
    }
    if (*(int *)(this + 0x18) == iVar5) {
      if (iVar5 != 0x18) goto LAB_0012fed8;
LAB_0012ff20:
      QImage::QImage(aQStack_20);
      uVar6 = *(undefined8 *)(this + 0x68);
      *(undefined8 *)(this + 0x68) = local_8;
      local_8 = uVar6;
      QImage::~QImage(aQStack_20);
      this[0x78] = (QEglFSCursor)0x0;
    }
    else if (*(int *)(this + 0x18) == 0x18) goto LAB_0012ff20;
    *(int *)(this + 0x18) = iVar5;
    if (iVar5 == 0x18) {
      QCursor::pixmap();
      QPixmap::toImage();
      QPixmap::~QPixmap((QPixmap *)aQStack_20);
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x38) = 0x3ff0000000000000;
      uVar6 = QCursor::hotSpot();
      *(undefined8 *)(this + 0x48) = uVar6;
      this[0x88] = (QEglFSCursor)0x0;
      uVar6 = QImage::size();
      *(undefined8 *)(this + 0x40) = uVar6;
      QImage::operator=((QImage *)(this + 0x50),aQStack_40);
      this[0x78] = (QEglFSCursor)0x1;
      uVar6 = QImage::cacheKey();
      *(undefined8 *)(this + 0x80) = uVar6;
      QImage::~QImage(aQStack_40);
    }
    else {
      pQVar1 = this + 0xa8;
      iVar2 = *(int *)(this + 0x90);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar5 / iVar2;
      }
      *(double *)(this + 0x30) =
           (double)((float)*(int *)(this + 0x9c) / (float)*(int *)(this + 0x94));
      *(double *)(this + 0x20) =
           (double)((float)(iVar5 - iVar3 * iVar2) *
                   ((float)*(int *)(this + 0x9c) / (float)*(int *)(this + 0x94)));
      *(double *)(this + 0x38) =
           (double)((float)*(int *)(this + 0xa0) / (float)*(int *)(this + 0x98));
      *(double *)(this + 0x28) =
           (double)((float)iVar3 * ((float)*(int *)(this + 0xa0) / (float)*(int *)(this + 0x98)));
      cVar4 = FUN_001304b4(*(undefined8 *)(this + 0xa8));
      if (cVar4 != '\0') {
        uVar6 = FUN_0012c220(pQVar1);
        pDVar7 = (Data *)QListData::detach((int)pQVar1);
        uVar8 = FUN_0012c220(pQVar1);
        FUN_0012ee28(uVar8,*(long *)(this + 0xa8) + 0x10 +
                           (long)*(int *)(*(long *)(this + 0xa8) + 0xc) * 8,uVar6);
        cVar4 = FUN_0012b104(pDVar7);
        if (cVar4 == '\0') {
          QListData::dispose(pDVar7);
        }
      }
      *(undefined8 *)(this + 0x48) =
           *(undefined8 *)
            (*(long *)(this + 0xa8) + ((long)*(int *)(*(long *)(this + 0xa8) + 8) + (long)iVar5) * 8
            + 0x10);
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x9c);
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0xa0);
      this[0x88] = (QEglFSCursor)0x0;
    }
  }
  return QVar9;
}

