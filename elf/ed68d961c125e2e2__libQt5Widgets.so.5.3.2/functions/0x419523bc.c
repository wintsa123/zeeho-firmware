// 功能：QStyledItemDelegate：设置 ModelData。
// 名称：setModelData
// 地址：0x419523bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::setModelData(QWidget*, QAbstractItemModel*, QModelIndex const&) const */

void __thiscall
QStyledItemDelegate::setModelData
          (QStyledItemDelegate *this,QWidget *param_1,QAbstractItemModel *param_2,
          QModelIndex *param_3)

{
  char *pcVar1;
  QItemEditorFactory *this_00;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int local_48;
  int iStack_44;
  QVariant aQStack_40 [28];

  iVar3 = *(int *)(this + 4);
  (*(code *)**(undefined4 **)param_1)(param_1);
  QMetaObject::userProperty();
  pcVar1 = (char *)QMetaProperty::name();
  this_00 = (QItemEditorFactory *)QByteArray::QByteArray((QByteArray *)&local_48,pcVar1,-1);
  if (*(int *)(local_48 + 4) == 0) {
    piVar4 = *(int **)(iVar3 + 0x40);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)QItemEditorFactory::defaultFactory(this_00);
    }
    pcVar5 = *(code **)(*piVar4 + 0xc);
    (**(code **)(*(int *)param_2 + 0x48))(aQStack_40,param_2,param_3,2);
    uVar2 = ::QVariant::userType();
    (*pcVar5)(&iStack_44,piVar4,uVar2);
    iVar3 = local_48;
    local_48 = iStack_44;
    iStack_44 = iVar3;
    FUN_41873c34(&iStack_44);
    ::QVariant::~QVariant(aQStack_40);
  }
  if (*(int *)(local_48 + 4) != 0) {
    pcVar5 = *(code **)(*(int *)param_2 + 0x4c);
    QObject::property((char *)aQStack_40);
    (*pcVar5)(param_2,param_3,aQStack_40,2);
    ::QVariant::~QVariant(aQStack_40);
  }
  FUN_41873c34(&local_48);
  return;
}
