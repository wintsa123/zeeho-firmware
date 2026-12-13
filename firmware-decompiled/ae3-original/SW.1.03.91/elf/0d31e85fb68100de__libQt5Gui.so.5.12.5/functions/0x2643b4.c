// 功能：功能未能确认；可见对 QImage::QImage、QImage::format 的调用。
// rea decompile_all
// name: FUN_002643b4
// address: 0x2643b4
// body: available
// range: 0x2643b4-0x264633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002643b4(QImageIOHandler *param_1,QImage *param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  QIODevice *pQVar9;
  QDataStream *pQVar10;
  undefined8 uVar11;
  undefined2 local_50 [2];
  int local_4c;
  undefined4 local_48;
  int local_44;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  QImage::QImage(aQStack_40);
  uVar8 = QImage::format(param_2);
  if ((uint)uVar8 < 0x19) {
    uVar11 = 1;
    uVar8 = 1L << (uVar8 & 0x3f);
    if ((uVar8 & 0x3a) == 0) {
      if ((uVar8 & 0x1800000) == 0) {
        if (((uint)uVar8 >> 2 & 1) == 0) goto LAB_0026452c;
      }
      else {
        uVar11 = 3;
      }
      goto LAB_0026441c;
    }
    QImage::operator=(aQStack_40,param_2);
  }
  else {
LAB_0026452c:
    cVar2 = QImage::hasAlphaChannel(param_2);
    if (cVar2 == '\0') {
      uVar11 = 4;
    }
    else {
      uVar11 = 5;
    }
LAB_0026441c:
    QImage::convertToFormat_helper(aQStack_20,param_2,uVar11,0);
    uVar11 = local_28;
    local_28 = local_8;
    local_8 = uVar11;
    QImage::~QImage(aQStack_20);
  }
  iVar3 = QImage::width(aQStack_40);
  iVar4 = QImage::depth(aQStack_40);
  iVar5 = QImage::depth(aQStack_40);
  iVar3 = (iVar3 * iVar4 + 0x1f >> 5) * 4;
  if ((iVar5 == 8) && (iVar4 = QImage::colorCount(aQStack_40), iVar4 < 0x11)) {
    uVar6 = 4;
    iVar4 = ((iVar3 + 1) / 2 + 3) / 4;
  }
  else {
    iVar4 = QImage::depth(aQStack_40);
    if (iVar4 != 0x20) {
      uVar6 = QImage::depth(aQStack_40);
      iVar4 = iVar3;
      goto LAB_002644ac;
    }
    uVar6 = 0x18;
    iVar4 = QImage::width(aQStack_40);
    iVar4 = (iVar4 * 0x18 + 0x1f) / 0x20;
  }
  iVar4 = iVar4 << 2;
LAB_002644ac:
  if (*(int *)(param_1 + 0x10) == 0) {
    pQVar9 = (QIODevice *)QImageIOHandler::device(param_1);
    QDataStream::QDataStream((QDataStream *)aQStack_20,pQVar9);
    QDataStream::setByteOrder(aQStack_20,1);
  }
  else {
    pQVar9 = (QIODevice *)QImageIOHandler::device(param_1);
    QDataStream::QDataStream((QDataStream *)aQStack_20,pQVar9);
    QDataStream::setByteOrder(aQStack_20,1);
    local_48 = 0;
    local_50[0] = 0x4d42;
    iVar5 = QImage::colorCount(aQStack_40);
    iVar5 = iVar5 * 4 + 0x36;
    local_44 = iVar5;
    iVar7 = QImage::height(aQStack_40);
    local_4c = iVar5 + iVar7 * iVar4;
    QDataStream::writeRawData((char *)aQStack_20,(int)local_50);
    pQVar10 = (QDataStream *)QDataStream::operator<<((QDataStream *)aQStack_20,local_4c);
    pQVar10 = (QDataStream *)QDataStream::operator<<(pQVar10,(short)local_48);
    pQVar10 = (QDataStream *)QDataStream::operator<<(pQVar10,local_48._2_2_);
    QDataStream::operator<<(pQVar10,local_44);
    param_2 = aQStack_40;
  }
  uVar1 = FUN_00263110(aQStack_20,param_2,iVar3,iVar4,uVar6);
  QDataStream::~QDataStream((QDataStream *)aQStack_20);
  QImage::~QImage(aQStack_40);
  return uVar1;
}

