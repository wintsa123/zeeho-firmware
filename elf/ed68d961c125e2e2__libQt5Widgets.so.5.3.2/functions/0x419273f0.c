// 功能：QAbstractItemView：设置 ItemDelegate。
// 名称：setItemDelegate
// 地址：0x419273f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setItemDelegate(QAbstractItemDelegate*) */

void QAbstractItemView::setItemDelegate(QAbstractItemDelegate *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this;
  int in_r1;
  int iVar3;
  int iVar4;
  Connection aCStack_1c [4];

  iVar3 = *(int *)(param_1 + 4);
  iVar4 = iVar3 + 400;
  iVar1 = FUN_4186e0fe(iVar4);
  if (in_r1 != iVar1) {
    if ((iVar1 != 0) && (iVar1 = FUN_41929956(iVar3,iVar1), iVar1 == 1)) {
      pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
      QObject::disconnect(pQVar2,"2closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)",
                          (QObject *)param_1,
                          "1closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)");
      pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
      QObject::disconnect(pQVar2,"2commitData(QWidget*)",(QObject *)param_1,"1commitData(QWidget*)")
      ;
      pQVar2 = (QObject *)FUN_4186e0fe(iVar4);
      QObject::disconnect(pQVar2,"2sizeHintChanged(QModelIndex)",(QObject *)param_1,
                          "1doItemsLayout()");
    }
    if ((in_r1 != 0) && (iVar1 = FUN_41929956(iVar3), iVar1 == 0)) {
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    FUN_4186e10c(iVar4);
    this = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)param_1);
    QWidget::update(this);
  }
  return;
}
