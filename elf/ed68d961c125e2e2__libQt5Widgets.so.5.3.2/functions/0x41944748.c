// 功能：实现 selected：处理相关业务逻辑；调用 QItemDelegate::selected、QPixmap::cacheKey、QString::QString、QPixmapCache::find、QPixmap::toImage，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：selected
// 地址：0x41944748
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::selected(QPixmap const&, QPalette const&, bool) const */

int __thiscall
QItemDelegate::selected(QItemDelegate *this,QPixmap *param_1,QPalette *param_2,bool param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  ulonglong uVar5;
  QString aQStack_6c [4];
  QPainter aQStack_68 [4];
  code *local_64 [3];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined2 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  short local_24;
  undefined2 local_22;

  uVar5 = QPixmap::cacheKey();
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0x2d;
  local_22 = param_3 + 0x30;
  psVar4 = &local_24;
  for (; uVar5 != 0; uVar5 = uVar5 >> 4) {
    psVar4 = psVar4 + -1;
    *psVar4 = ((ushort)uVar5 & 0xf) + 0x30;
  }
  uStack_30 = uStack_40;
  uStack_28 = uStack_40;
  QString::QString(aQStack_6c,(QChar *)psVar4,(int)local_64 + (0x44 - (int)psVar4) >> 1);
  iVar1 = QPixmapCache::find(aQStack_6c);
  if (iVar1 == 0) {
    QPixmap::toImage();
    iVar1 = QImage::convertToFormat_inplace((QImage *)&local_44,6,0);
    if (iVar1 == 0) {
      QImage::convertToFormat_helper((QPaintDevice *)local_64,(QImage *)&local_44,6,0);
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)local_64);
      local_64[0] = QFontMetrics::width;
      local_58 = local_38;
      local_38 = 0;
    }
    QImage::~QImage((QImage *)&local_44);
    piVar2 = (int *)QPalette::brush(param_2,!param_3,0xc);
    iVar1 = *piVar2;
    local_54 = *(undefined4 *)(iVar1 + 8);
    local_50 = *(undefined4 *)(iVar1 + 0xc);
    uStack_4c = *(undefined4 *)(iVar1 + 0x10);
    local_48 = (undefined2)*(undefined4 *)(iVar1 + 0x14);
    QColor::setAlphaF(0.3);
    QPainter::QPainter(aQStack_68,(QPaintDevice *)local_64);
    QPainter::setCompositionMode(aQStack_68,9);
    iVar1 = QImage::width();
    local_38 = QImage::height();
    local_3c = iVar1 + -1;
    local_44 = 0;
    uStack_40 = 0;
    local_38 = local_38 + -1;
    QPainter::fillRect((QRect *)aQStack_68,(QColor *)&local_44);
    QPainter::end();
    QPixmap::fromImage((QImage *)&local_44,(QPaintDevice *)local_64,0);
    iVar1 = QImage::byteCount();
    iVar3 = QPixmapCache::cacheLimit();
    iVar1 = (iVar1 >> 10) + 1;
    if (iVar3 < iVar1) {
      QPixmapCache::setCacheLimit(iVar1);
    }
    QPixmapCache::insert(aQStack_6c,(QPixmap *)&local_44);
    iVar1 = QPixmapCache::find(aQStack_6c);
    QPixmap::~QPixmap((QPixmap *)&local_44);
    QPainter::~QPainter(aQStack_68);
    QImage::~QImage((QImage *)local_64);
  }
  FUN_4186e0ca(aQStack_6c);
  return iVar1;
}
