// 功能：构造 QTreeView 对象。
// 名称：QTreeView
// 地址：0x4193db60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::QTreeView(QWidget*) */

QTreeView * __thiscall QTreeView::QTreeView(QTreeView *this,QWidget *param_1)

{
  QAbstractItemViewPrivate *pQVar1;
  QWidget *pQStack_24;

  pQStack_24 = param_1;
  pQVar1 = operator_new(0x338);
  FUN_41923e6a();
  *(undefined ***)pQVar1 = &PTR_FUN_4194399c_1_41a2d904;
  QVariantAnimation::QVariantAnimation((QVariantAnimation *)(pQVar1 + 0x29c),(QObject *)0x0);
  *(undefined4 *)(pQVar1 + 0x2a4) = 0;
  *(undefined ***)(pQVar1 + 0x29c) = &PTR_metaObject_41a2d6f4;
  QPixmap::QPixmap((QPixmap *)(pQVar1 + 0x2a8));
  QPixmap::QPixmap((QPixmap *)(pQVar1 + 0x2c0));
  QEasingCurve::QEasingCurve((QEasingCurve *)&pQStack_24,3);
  QVariantAnimation::setEasingCurve((QEasingCurve *)(pQVar1 + 0x29c));
  QEasingCurve::~QEasingCurve((QEasingCurve *)&pQStack_24);
  *(undefined4 *)(pQVar1 + 0x2e0) = 0x14;
  *(undefined4 *)(pQVar1 + 0x2dc) = 0;
  *(undefined4 *)(pQVar1 + 0x2ec) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2f0) = 0x10100;
  *(undefined2 *)(pQVar1 + 0x2f4) = 1;
  *(undefined4 *)(pQVar1 + 0x300) = 0;
  pQVar1[0x304] = (QAbstractItemViewPrivate)0x0;
  *(undefined4 **)(pQVar1 + 0x2e4) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar1 + 0x2e8) = 0;
  *(undefined4 *)(pQVar1 + 0x2f8) = 0;
  *(undefined4 *)(pQVar1 + 0x2fc) = 0;
  pQVar1[0x30c] = (QAbstractItemViewPrivate)0x0;
  *(undefined4 *)(pQVar1 + 0x318) = 0;
  *(undefined4 **)(pQVar1 + 0x310) = &QHashData::shared_null;
  *(undefined4 **)(pQVar1 + 0x314) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x308) = &QHashData::shared_null;
  *(undefined4 *)(pQVar1 + 0x324) = 0;
  *(undefined4 *)(pQVar1 + 0x328) = 0xffffffff;
  *(undefined2 *)(pQVar1 + 0x32c) = 0;
  *(undefined4 **)(pQVar1 + 0x31c) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 800) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x330) = 0;
  QAbstractItemView::QAbstractItemView((QAbstractItemView *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2d75c;
  *(undefined ***)(this + 8) = &PTR__QTreeView_41a2d8dc;
  QTreeViewPrivate::initialize(*(QTreeViewPrivate **)(this + 4));
  return this;
}
