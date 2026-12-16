// 功能：QAbstractItemView：设置 ItemDelegateForColumn。
// 名称：setItemDelegateForColumn
// 地址：0x419288d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setItemDelegateForColumn(int, QAbstractItemDelegate*) */

void __thiscall
QAbstractItemView::setItemDelegateForColumn
          (QAbstractItemView *this,int param_1,QAbstractItemDelegate *param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this_00;
  int *piVar3;
  int iVar4;
  int local_34 [3];
  undefined4 local_28;
  QAbstractItemDelegate *pQStack_24;

  iVar4 = *(int *)(this + 4);
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[0] = param_1;
  iVar1 = FUN_41929930(*(undefined4 *)(iVar4 + 0x19c),local_34);
  if (iVar1 == 0) {
    piVar3 = local_34 + 1;
  }
  else {
    piVar3 = (int *)(iVar1 + 0x10);
  }
  FUN_41873a42((Connection *)&local_28,piVar3);
  pQVar2 = (QObject *)FUN_4186e0fe((Connection *)&local_28);
  FUN_4186e0e4((Connection *)&local_28);
  FUN_4186e0e4(local_34 + 1);
  if (pQVar2 != (QObject *)0x0) {
    iVar1 = FUN_41929956(iVar4,pQVar2);
    if (iVar1 == 1) {
      QObject::disconnect(pQVar2,"2closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)",
                          (QObject *)this,
                          "1closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)");
      QObject::disconnect(pQVar2,"2commitData(QWidget*)",(QObject *)this,"1commitData(QWidget*)");
    }
    FUN_4192a272(iVar4 + 0x19c,local_34);
  }
  if (param_2 != (QAbstractItemDelegate *)0x0) {
    iVar1 = FUN_41929956(iVar4,param_2);
    if (iVar1 == 0) {
      QObject::connect((Connection *)&local_28,param_2,
                       "2closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)",this,
                       "1closeEditor(QWidget*,QAbstractItemDelegate::EndEditHint)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      QObject::connect((Connection *)&local_28,param_2,"2commitData(QWidget*)",this,
                       "1commitData(QWidget*)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
    }
    local_28 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_2);
    pQStack_24 = param_2;
    FUN_4192a2a8(iVar4 + 0x19c,local_34,(Connection *)&local_28);
    FUN_4186e0e4((Connection *)&local_28);
  }
  this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  QWidget::update(this_00);
  return;
}
