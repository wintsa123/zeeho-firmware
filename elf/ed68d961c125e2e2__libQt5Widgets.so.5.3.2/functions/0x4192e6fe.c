// 功能：实现 sectionSizeFromContents：检查条件或比较数据并返回判断结果；调用 QHeaderView::sectionSizeFromContents、QWidget::ensurePolished、QStyleOptionHeader::QStyleOptionHeader、initStyleOption、QFont::QFont，根据条件分支处理，返回处理结果。
// 名称：sectionSizeFromContents
// 地址：0x4192e6fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionSizeFromContents(int) const */

int QHeaderView::sectionSizeFromContents(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  QWidget *in_r1;
  int iVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  QVariant aQStack_b8 [8];
  uint local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  QStyleOptionHeader aQStack_7c [32];
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_30;

  iVar5 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  (**(code **)(**(int **)(iVar5 + 0x18c) + 0x50))((QVariant *)&local_c8);
  if ((local_c0 & 0x3fffffff) == 0) {
    QStyleOptionHeader::QStyleOptionHeader(aQStack_7c);
    initStyleOption((QHeaderView *)in_r1,aQStack_7c);
    (**(code **)(**(int **)(iVar5 + 0x18c) + 0x50))(aQStack_b8);
    QFont::QFont((QFont *)&local_d0);
    if (((local_b0 & 0x3fffffff) == 0) ||
       (iVar3 = ::QVariant::canConvert((int)aQStack_b8), iVar3 == 0)) {
      QFont::operator=((QFont *)&local_d0,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    }
    else {
      FUN_4192f584((QFont *)&local_98,aQStack_b8);
      uVar2 = local_94;
      uVar1 = local_98;
      local_98 = local_d0;
      local_d0 = uVar1;
      local_94 = local_cc;
      local_cc = uVar2;
      QFont::~QFont((QFont *)&local_98);
    }
    QFont::setWeight((int)&local_d0);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_98,(QFont *)&local_d0);
    uVar1 = local_98;
    local_98 = local_5c;
    local_5c = uVar1;
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_98);
    (**(code **)(**(int **)(iVar5 + 0x18c) + 0x50))((QFontMetrics *)&local_98);
    ::QVariant::toString();
    uVar1 = local_a8;
    local_a8 = local_48;
    local_48 = uVar1;
    FUN_4186e0ca((QVariant *)&local_a8);
    ::QVariant::~QVariant((QVariant *)&local_98);
    (**(code **)(**(int **)(iVar5 + 0x18c) + 0x50))((QVariant *)&local_a8);
    local_98 = local_c8;
    local_94 = uStack_c4;
    local_90 = local_c0;
    local_a8 = local_c8;
    uStack_a4 = uStack_c4;
    uStack_a0 = local_c0;
    ::QVariant::~QVariant((QVariant *)&local_a8);
    FUN_418b6f48((QFontMetrics *)&local_98,(QVariant *)&local_c8);
    uVar1 = local_98;
    local_98 = local_40;
    local_40 = uVar1;
    QIcon::~QIcon((QIcon *)&local_98);
    iVar5 = QIcon::isNull();
    if (iVar5 != 0) {
      FUN_418cdc12((QFontMetrics *)&local_98,(QVariant *)&local_c8);
      QIcon::QIcon((QIcon *)&local_a8,(QPixmap *)&local_98);
      uVar1 = local_a8;
      local_a8 = local_40;
      local_40 = uVar1;
      QIcon::~QIcon((QIcon *)&local_a8);
      QPixmap::~QPixmap((QPixmap *)&local_98);
    }
    iVar5 = isSortIndicatorShown((QHeaderView *)in_r1);
    if (iVar5 != 0) {
      local_30 = 2;
    }
    piVar4 = (int *)QWidget::style(in_r1);
    local_98 = 0xffffffff;
    local_94 = 0xffffffff;
    (**(code **)(*piVar4 + 0x74))(param_1,piVar4,0x13,aQStack_7c,(QFontMetrics *)&local_98);
    QFont::~QFont((QFont *)&local_d0);
    ::QVariant::~QVariant(aQStack_b8);
    FUN_418b5222(aQStack_7c);
  }
  else {
    FUN_4192f534(param_1,(QVariant *)&local_c8);
  }
  ::QVariant::~QVariant((QVariant *)&local_c8);
  return param_1;
}
