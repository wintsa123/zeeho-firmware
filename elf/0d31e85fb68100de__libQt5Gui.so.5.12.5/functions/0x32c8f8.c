// 功能：QRasterPaintEngine：设置 ClipRectInDeviceCoords。
// rea decompile_all
// name: QRasterPaintEngine::setClipRectInDeviceCoords
// address: 0x32c8f8
// body: available
// range: 0x32c8f8-0x32cad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::setClipRectInDeviceCoords(QRect const&, Qt::ClipOperation) */

undefined8 __thiscall
QRasterPaintEngine::setClipRectInDeviceCoords
          (QRasterPaintEngine *this,undefined8 param_1,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  QRegion aQStack_28 [8];
  QRect local_20 [16];
  QRect local_10 [16];
  
  lVar8 = *(long *)(this + 0x18);
  local_10 = (QRect  [16])FUN_00329324(param_1);
  local_20 = (QRect  [16])QRect::operator&(local_10,(QRect *)(lVar8 + 0x218));
  lVar4 = FUN_003289a0(this);
  if ((param_3 == 1) || (lVar7 = *(long *)(lVar4 + 0x3f0), lVar7 == 0)) {
    QPaintEngine::systemClip();
    uVar1 = *(undefined4 *)(*(long *)(lVar8 + 0x210) + 0x24);
    pvVar5 = operator_new(0x50);
    FUN_0032bb9c(pvVar5,uVar1);
    cVar3 = QRegion::isEmpty(aQStack_28);
    if (cVar3 == '\0') {
      QRegion::operator&(aQStack_28,local_20);
      FUN_0032c4b4(pvVar5,local_10);
      QRegion::~QRegion((QRegion *)local_10);
    }
    else {
      FUN_0032c414(pvVar5);
    }
    if (((*(byte *)(lVar4 + 0x3fc) & 1) != 0) &&
       (pvVar6 = *(void **)(lVar4 + 0x3f0), pvVar6 != (void *)0x0)) {
      FUN_0032bbec(pvVar6);
      operator_delete(pvVar6);
    }
    bVar2 = *(byte *)((long)pvVar5 + 0x48);
    *(void **)(lVar4 + 0x3f0) = pvVar5;
    *(byte *)((long)pvVar5 + 0x48) = bVar2 | 1;
    *(byte *)(lVar4 + 0x3fc) = *(byte *)(lVar4 + 0x3fc) | 1;
    QRegion::~QRegion(aQStack_28);
  }
  else {
    if ((param_3 != 2) || ((*(byte *)(lVar7 + 0x48) & 6) == 0)) {
      return 0;
    }
    if ((*(byte *)(lVar4 + 0x3fc) & 1) == 0) {
      uVar1 = *(undefined4 *)(*(long *)(lVar8 + 0x210) + 0x24);
      pvVar5 = operator_new(0x50);
      FUN_0032bb9c(pvVar5,uVar1);
      *(void **)(lVar4 + 0x3f0) = pvVar5;
      *(byte *)(lVar4 + 0x3fc) = *(byte *)(lVar4 + 0x3fc) | 1;
    }
    uVar9 = *(undefined8 *)(lVar4 + 0x3f0);
    if ((*(byte *)(lVar7 + 0x48) >> 1 & 1) == 0) {
      QRegion::operator&((QRegion *)(lVar7 + 0x40),local_20);
      FUN_0032c4b4(uVar9,local_10);
      QRegion::~QRegion((QRegion *)local_10);
    }
    else {
      auVar10 = QRect::operator&((QRect *)(lVar7 + 0x30),local_20);
      local_10 = (QRect  [16])auVar10;
      FUN_0032c414(uVar9,local_10);
    }
    *(byte *)(*(long *)(lVar4 + 0x3f0) + 0x48) = *(byte *)(*(long *)(lVar4 + 0x3f0) + 0x48) | 1;
  }
  FUN_0032c8ac(lVar8,lVar4);
  return 1;
}

