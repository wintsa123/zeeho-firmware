// 功能：styleDelegate::paint：按 role 0x102 的位掩码在四角绘制图标或文本，中央绘制带省略号的文本，并在选中时绘制高亮边框与灰色分隔线。
// 名称：paint
// 地址：0x41fe8dc8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* styleDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
styleDelegate::paint
          (styleDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  QString aQStack_88 [4];
  QFontMetrics aQStack_84 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint uStack_3c;
  int local_38;
  int local_34;

  if (this[9] != (styleDelegate)0x0) {
    (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
              ((QVariant *)&local_40,*(int **)(param_3 + 0xc),param_3,0x102);
    uVar1 = QVariant::toInt((bool *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    iVar7 = *(int *)(param_2 + 0x10);
    uVar8 = *(uint *)(param_2 + 0x14);
    iVar5 = *(int *)(param_2 + 0x18);
    iVar6 = *(int *)(param_2 + 0x1c);
    local_70 = iVar7;
    local_6c = uVar8;
    local_68 = iVar5;
    local_64 = iVar6;
    local_60 = iVar7;
    local_5c = uVar8;
    local_58 = iVar5;
    local_54 = iVar6;
    local_50 = iVar7;
    local_4c = uVar8;
    local_48 = iVar5;
    local_44 = iVar6;
    QPainter::save();
    if ((this[8] != (styleDelegate)0x0) && (*(int *)(param_2 + 8) << 0x10 < 0)) {
      QColor::setRgb((int)&local_40,0x41,0xd4,0xeb);
      QPainter::setPen((QColor *)param_1);
    }
    if ((uVar1 & 0xf) == 0) {
      if ((uVar1 & 0xf0) == 0) {
        local_40 = 0x14;
        uStack_3c = uVar1 & 0xf0;
        QRect::setSize((QRect *)&local_70,(QSize *)&local_40);
      }
      else {
        (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                  ((QVariant *)&local_40,*(int **)(param_3 + 0xc),param_3,0x104);
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&local_40);
        local_70 = iVar7 + 0x14;
        local_68 = iVar7 + 0x45;
        iVar2 = QString::toInt((bool *)&local_80,0);
        if (999 < iVar2) {
          local_68 = local_70 + 0x3b;
        }
        QPainter::setFont((QFont *)param_1);
        QPainter::drawText((QRect *)param_1,(int)&local_70,(QString *)0x84,(QRect *)&local_80);
        QString::~QString((QString *)&local_80);
      }
    }
    else {
      (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                ((QVariant *)&local_80,*(int **)(param_3 + 0xc),param_3,0x103);
      QtPrivate::QVariantValueHelper<QPixmap>::metaType
                ((QVariantValueHelper<QPixmap> *)&local_40,(QVariant *)&local_80);
      QVariant::~QVariant((QVariant *)&local_80);
      local_70 = iVar7 + 0x14;
      iVar2 = QPixmap::height();
      local_6c = uVar8 + ((int)(((iVar6 - uVar8) + 1) - iVar2) >> 1);
      uVar3 = QPixmap::width();
      uStack_7c = QPixmap::height();
      local_80 = uVar3;
      QRect::setSize((QRect *)&local_70,(QSize *)&local_80);
      QPainter::drawPixmap(param_1,(QRect *)&local_70,(QPixmap *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    if ((uVar1 & 0xf0000) == 0) {
      uVar4 = uVar1 & 0xf00000;
      if (uVar4 == 0) {
        local_50 = (iVar5 - iVar7) + 1 + iVar7;
        local_40 = uVar4;
        uStack_3c = uVar4;
        QRect::setSize((QRect *)&local_50,(QSize *)&local_40);
      }
      else {
        (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                  ((QVariantValueHelper<QPixmap> *)&local_40,*(int **)(param_3 + 0xc),param_3,0x106)
        ;
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&local_40);
        local_48 = (iVar5 - iVar7) + 1 + iVar7;
        local_50 = local_48 + -100;
        local_48 = local_48 + -1;
        QPainter::setFont((QFont *)param_1);
        QPainter::drawText((QRect *)param_1,(int)&local_50,(QString *)0x81,(QRect *)&local_80);
        QString::~QString((QString *)&local_80);
      }
    }
    else {
      (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                ((QVariant *)&local_80,*(int **)(param_3 + 0xc),param_3,0x107);
      QtPrivate::QVariantValueHelper<QPixmap>::metaType
                ((QVariantValueHelper<QPixmap> *)&local_40,(QVariant *)&local_80);
      QVariant::~QVariant((QVariant *)&local_80);
      iVar2 = QPixmap::width();
      local_50 = (iVar5 - iVar2) + -0x2e;
      iVar2 = QPixmap::height();
      local_4c = uVar8 + ((int)(((iVar6 - uVar8) + 1) - iVar2) >> 1);
      uVar3 = QPixmap::width();
      uStack_7c = QPixmap::height();
      local_80 = uVar3;
      QRect::setSize((QRect *)&local_50,(QSize *)&local_80);
      QPainter::drawPixmap(param_1,(QRect *)&local_50,(QPixmap *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    uVar1 = uVar1 & 0xf000;
    if (uVar1 == 0) {
      local_40 = uVar1;
      uStack_3c = uVar1;
      QRect::setSize((QRect *)&local_60,(QSize *)&local_40);
    }
    else {
      (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                ((QVariant *)&local_40,*(int **)(param_3 + 0xc),param_3,0x105);
      QVariant::toString();
      QVariant::~QVariant((QVariant *)&local_40);
      (**(code **)(**(int **)(param_3 + 0xc) + 0x48))
                ((QVariant *)&local_40,*(int **)(param_3 + 0xc),param_3,0x108);
      iVar2 = QVariant::toBool();
      QVariant::~QVariant((QVariant *)&local_40);
      local_60 = local_68 + 0x10;
      local_58 = local_50 + -0x15;
      QApplication::font();
      QFont::pointSize();
      QFont::setPointSize((int)&local_40);
      QFontMetrics::QFontMetrics(aQStack_84,(QFont *)&local_40);
      QAbstractItemDelegate::elidedText
                ((QRect *)&local_80,aQStack_84,(local_58 - local_60) + 1,1,aQStack_88);
      if (iVar2 != 0) {
        QPainter::setPen((QColor *)param_1);
      }
      QPainter::setFont((QFont *)param_1);
      QPainter::drawText((QRect *)param_1,(int)&local_60,(QString *)0x81,(QRect *)&local_80);
      QString::~QString((QString *)&local_80);
      QFontMetrics::~QFontMetrics(aQStack_84);
      QFont::~QFont((QFont *)&local_40);
      QString::~QString(aQStack_88);
    }
    uVar1 = iVar7 + 0x14;
    if ((this[8] != (styleDelegate)0x0) && (*(int *)(param_2 + 8) << 0x10 < 0)) {
      QPen::QPen((QPen *)&local_40,0);
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen((QPen *)&local_40);
      QColor::setRgb((int)&local_40,100,100,100);
      QBrush::QBrush((QBrush *)&local_80,(QVariant *)&local_40,1);
      QPainter::setBrush((QBrush *)param_1);
      QBrush::~QBrush((QBrush *)&local_80);
      local_38 = uVar1 + (iVar5 - iVar7);
      local_34 = iVar6 + -1;
      local_40 = uVar1;
      uStack_3c = uVar8;
      QPainter::drawRects((QRect *)param_1,(int)&local_40);
    }
    QColor::setRgb((int)&local_40,100,100,100);
    QPainter::setPen((QColor *)param_1);
    local_38 = iVar7 + (iVar5 - iVar7) + 1;
    local_40 = uVar1;
    uStack_3c = iVar6;
    local_34 = iVar6;
    QPainter::drawLines((QLine *)param_1,(int)&local_40);
    QPainter::restore();
  }
  return;
}
