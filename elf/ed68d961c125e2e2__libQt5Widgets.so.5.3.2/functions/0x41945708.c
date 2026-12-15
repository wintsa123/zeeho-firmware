// 功能：QItemDelegate：设置 Options。
// 名称：setOptions
// 地址：0x41945708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::setOptions(QModelIndex const&, QStyleOptionViewItem const&) const */

QModelIndex * QItemDelegate::setOptions(QModelIndex *param_1,QStyleOptionViewItem *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QFont aQStack_48 [8];
  Private aPStack_40 [8];
  uint local_38;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_418a7b48();
  FUN_418cd8be(aPStack_40);
  if ((local_38 & 0x3fffffff) != 0) {
    FUN_4192f584(aQStack_48,aPStack_40);
    QFont::resolve((QFont *)&local_30);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = local_30;
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = local_2c;
    local_30 = uVar2;
    local_2c = uVar3;
    QFont::~QFont((QFont *)&local_30);
    QFont::~QFont(aQStack_48);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_30,(QFont *)(param_1 + 0x48));
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = local_30;
    local_30 = uVar2;
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_30);
  }
  FUN_418cd8be((QFont *)&local_30);
  std::swap<QVariant::Private>(aPStack_40,(Private *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  if ((local_38 & 0x3fffffff) != 0) {
    uVar2 = ::QVariant::toInt((bool *)aPStack_40);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  FUN_418cd8be((QFont *)&local_30);
  std::swap<QVariant::Private>(aPStack_40,(Private *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  iVar1 = ::QVariant::canConvert((int)aPStack_40);
  if (iVar1 != 0) {
    FUN_418cdbc2((QFont *)&local_30,aPStack_40);
    QPalette::setBrush(param_1 + 0x24,5,6,(QFont *)&local_30);
    QBrush::~QBrush((QBrush *)&local_30);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  ::QVariant::~QVariant((QVariant *)aPStack_40);
  return param_1;
}
