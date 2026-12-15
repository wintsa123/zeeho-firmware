// 功能：功能未能确认；可见对 QBuffer::pos、QBuffer::seek 的调用。
// rea decompile_all
// name: FUN_0024ac30
// address: 0x24ac30
// body: available
// range: 0x24ac30-0x24aef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ac30(undefined1 param_1 [16],double param_2,double param_3,double param_4,
                 QPaintEngine *param_5,int param_6,double *param_7,char param_8)

{
  QDataStream *this;
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  QPainter *pQVar6;
  QPen *this_00;
  QRectF *pQVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  double local_40;
  double dStack_38;
  double local_30;
  double local_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar14 = *(long *)(param_5 + 0x18);
  iVar5 = QBuffer::pos();
  iVar5 = iVar5 - param_6;
  local_40 = *param_7;
  dStack_38 = param_7[1];
  local_30 = param_7[2];
  local_28 = param_7[3];
  this = (QDataStream *)(lVar14 + 0xa8);
  if (iVar5 < 0xff) {
    QBuffer::seek(*(long *)(lVar14 + 0xd0) + 8);
    QDataStream::operator<<(this,(uchar)iVar5);
  }
  else {
    QDataStream::operator<<(this,0);
    QBuffer::seek(*(long *)(lVar14 + 0xd0) + 8);
    QDataStream::operator<<(this,0xff);
    plVar8 = (long *)QBuffer::buffer();
    cVar4 = FUN_001f4c20(*plVar8);
    lVar9 = *plVar8;
    if ((cVar4 != '\0') || (*(long *)(lVar9 + 0x10) != 0x18)) {
      QByteArray::reallocData
                (plVar8,*(int *)(lVar9 + 4) + 1,(ulong)(long)*(char *)(lVar9 + 0xb) >> 0x1f & 1);
    }
    lVar9 = *plVar8 + *(long *)(*plVar8 + 0x10);
    memmove((void *)(lVar9 + (long)param_6 + 4),(void *)(lVar9 + param_6),(long)iVar5);
    QDataStream::operator<<(this,iVar5);
  }
  QBuffer::seek(*(long *)(lVar14 + 0xd0) + 8);
  if ((0.0 < local_30) || (0.0 < local_28)) {
    if (param_8 != '\0') {
      pQVar6 = (QPainter *)QPaintEngine::painter(param_5);
      this_00 = (QPen *)QPainter::pen(pQVar6);
      iVar5 = QPen::width(this_00);
      param_3 = (double)(iVar5 / 2);
      param_4 = dStack_38 - param_3;
      param_2 = (local_40 + local_30 + param_3) - (local_40 - param_3);
      local_28 = (dStack_38 + local_28 + param_3) - param_4;
      local_40 = local_40 - param_3;
      dStack_38 = param_4;
      local_30 = param_2;
    }
    QPaintEngine::painter(param_5);
    pQVar7 = (QRectF *)QPainter::transform();
    local_40 = (double)QTransform::mapRect(pQVar7);
    dStack_38 = param_2;
    local_30 = param_3;
    local_28 = param_4;
    pQVar6 = (QPainter *)QPaintEngine::painter(param_5);
    cVar4 = QPainter::hasClipping(pQVar6);
    if (cVar4 != '\0') {
      QPaintEngine::painter(param_5);
      local_20 = QPainter::clipBoundingRect();
      dStack_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
      local_40 = (double)QRectF::operator&((QRectF *)&local_40,(QRectF *)&local_20);
      dStack_38 = param_2;
      local_30 = param_3;
      local_28 = param_4;
    }
    if ((0.0 < local_30) || (0.0 < local_28)) {
      lVar14 = *(long *)(lVar14 + 0xd0);
      iVar13 = (int)local_40;
      iVar1 = *(int *)(lVar14 + 0x28);
      iVar5 = *(int *)(lVar14 + 0x2c);
      iVar12 = (int)dStack_38;
      iVar10 = (int)(local_28 + dStack_38);
      iVar2 = *(int *)(lVar14 + 0x30) - iVar1;
      iVar3 = *(int *)(lVar14 + 0x34) - iVar5;
      iVar11 = (int)(local_40 + local_30);
      if ((iVar2 < 0) && (iVar3 < 0)) {
        *(int *)(lVar14 + 0x28) = iVar13;
        *(int *)(lVar14 + 0x2c) = iVar12;
        *(int *)(lVar14 + 0x30) = iVar11 + -1;
        iVar5 = iVar10;
      }
      else {
        iVar2 = iVar2 + 1 + iVar1;
        if (iVar13 < iVar1) {
          iVar1 = iVar13;
        }
        iVar13 = iVar5;
        if (iVar12 < iVar5) {
          iVar13 = iVar12;
        }
        iVar5 = iVar3 + 1 + iVar5;
        if (iVar2 < iVar11) {
          iVar2 = iVar11;
        }
        if (iVar5 < iVar10) {
          iVar5 = iVar10;
        }
        *(int *)(lVar14 + 0x28) = iVar1;
        *(int *)(lVar14 + 0x2c) = iVar13;
        *(int *)(lVar14 + 0x30) = iVar2 + -1;
      }
      *(int *)(lVar14 + 0x34) = iVar5 + -1;
    }
  }
  return;
}

