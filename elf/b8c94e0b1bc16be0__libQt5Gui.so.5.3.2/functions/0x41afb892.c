// 功能：QPixmap：设置 Mask。
// 名称：setMask
// 地址：0x41afb892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::setMask(QBitmap const&) */

void __thiscall QPixmap::setMask(QPixmap *this,QBitmap *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QImage *this_00;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  QImage aQStack_5c [12];
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(short *)(this + 4) != 0) {
    local_38 = 0x263;
    pcVar7 = "QPixmap::setMask: Cannot set mask while pixmap is being painted on";
LAB_41afb8c2:
    local_2c = "default";
    local_30 = "void QPixmap::setMask(const QBitmap&)";
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_3c = 1;
    QMessageLogger::warning((char *)&local_3c,pcVar7);
    return;
  }
  iVar1 = isNull((QPixmap *)param_1);
  if (iVar1 == 0) {
    size();
    size();
    if ((local_4c != local_3c) || (local_48 != local_38)) {
      local_38 = 0x268;
      pcVar7 = "QPixmap::setMask() mask size differs from pixmap size";
      goto LAB_41afb8c2;
    }
  }
  iVar1 = isNull(this);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(this + 0xc)) {
    return;
  }
  detach(this);
  this_00 = (QImage *)&local_3c;
  (**(code **)(**(int **)(this + 0xc) + 0x3c))(aQStack_5c);
  size();
  if ((local_3c < 1) || (local_38 < 1)) {
    iVar1 = QImage::depth(aQStack_5c);
    if (iVar1 == 1) goto LAB_41afb9ee;
    QImage::convertToFormat_helper(this_00,aQStack_5c,4,0);
    pcVar7 = local_30;
    local_30 = (char *)local_50;
    local_50 = pcVar7;
  }
  else {
    iVar1 = QImage::width(aQStack_5c);
    iVar2 = QImage::height(aQStack_5c);
    iVar3 = QImage::depth(aQStack_5c);
    if (iVar3 == 1) {
      toImage();
      uVar4 = QImage::format(aQStack_5c);
      FUN_41ae7260((QImage *)&local_4c,this_00,uVar4,0);
      QImage::~QImage(this_00);
      for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
        iVar3 = QImage::scanLine((QImage *)&local_4c,iVar1);
        iVar5 = QImage::scanLine(aQStack_5c,iVar1);
        iVar6 = QImage::bytesPerLine();
        pbVar8 = (byte *)(iVar5 + -1);
        for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar8 & *(byte *)(iVar3 + iVar5);
        }
      }
    }
    else {
      toImage();
      FUN_41ae7260((QImage *)&local_4c,this_00,2,0);
      QImage::~QImage(this_00);
      QImage::convertToFormat_helper(this_00,aQStack_5c,6,0);
      pcVar7 = local_30;
      local_30 = (char *)local_50;
      local_50 = pcVar7;
      QImage::~QImage(this_00);
      for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
        iVar5 = QImage::scanLine((QImage *)&local_4c,iVar3);
        iVar6 = QImage::scanLine(aQStack_5c,iVar3);
        for (uVar9 = 0; (int)uVar9 < iVar1; uVar9 = uVar9 + 1) {
          if (((int)(uint)*(byte *)(iVar5 + ((int)uVar9 >> 3)) >> (uVar9 & 7) & 1U) == 0) {
            *(undefined4 *)(iVar6 + uVar9 * 4) = 0;
          }
        }
      }
    }
    this_00 = (QImage *)&local_4c;
  }
  QImage::~QImage(this_00);
LAB_41afb9ee:
  (**(code **)(**(int **)(this + 0xc) + 0x10))(*(int **)(this + 0xc),aQStack_5c,0);
  QImage::~QImage(aQStack_5c);
  return;
}
