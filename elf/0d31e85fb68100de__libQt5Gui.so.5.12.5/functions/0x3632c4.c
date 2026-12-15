// 功能：构造 QRegion 对象。
// rea decompile_all
// name: QRegion::QRegion
// address: 0x3632c4
// body: available
// range: 0x3632c4-0x36347b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::QRegion(QRect const&, QRegion::RegionType) */

void __thiscall QRegion::QRegion(QRegion *this,int *param_1,int param_3)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  Data *pDVar5;
  long lVar6;
  undefined8 *puVar7;
  QPainterPath aQStack_48 [8];
  long local_40;
  Data *local_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  
  cVar2 = FUN_003642ac(param_1);
  if (cVar2 == '\0') {
    pvVar3 = operator_new(0x10);
    *(void **)this = pvVar3;
    FUN_003642a0();
    if (param_3 == 0) {
      pvVar3 = operator_new(0x30);
      FUN_00364350(pvVar3,param_1);
      *(void **)(*(long *)this + 8) = pvVar3;
    }
    else if (param_3 == 1) {
      QPainterPath::QPainterPath(aQStack_48);
      local_30 = (double)*param_1;
      local_20 = (double)((param_1[2] - *param_1) + 1);
      local_28 = (double)param_1[1];
      dStack_18 = (double)((param_1[3] - param_1[1]) + 1);
      QPainterPath::addEllipse(aQStack_48,(QRectF *)&local_30);
      QMatrix::QMatrix((QMatrix *)&local_30);
      QPainterPath::toSubpathPolygons((QMatrix *)aQStack_48);
      QPolygonF::toPolygon();
      cVar2 = FUN_001f3758(local_38);
      if (cVar2 == '\0') {
        iVar1 = *(int *)(local_38 + 8);
        pDVar5 = local_38 + (long)*(int *)(local_38 + 0xc) * 8 + 0x10;
        while (local_38 + (long)iVar1 * 8 + 0x10 != pDVar5) {
          pDVar5 = pDVar5 + -8;
          puVar7 = *(undefined8 **)pDVar5;
          if (puVar7 != (undefined8 *)0x0) {
            cVar2 = FUN_001f3758(*puVar7);
            if (cVar2 == '\0') {
              QArrayData::deallocate((QArrayData *)*puVar7,0x10,8);
            }
            operator_delete(puVar7);
          }
        }
        QListData::dispose(local_38);
      }
      lVar6 = *(long *)this;
      uVar4 = FUN_00362788(local_40 + *(long *)(local_40 + 0x10),*(undefined4 *)(local_40 + 4),0);
      *(undefined8 *)(lVar6 + 8) = uVar4;
      FUN_002254a0(&local_40);
      QPainterPath::~QPainterPath(aQStack_48);
    }
  }
  else {
    *(undefined1 **)this = shared_empty;
  }
  return;
}

