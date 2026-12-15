// 功能：调用 ListModel::DataChanged 处理状态变化。
// 名称：SetTitleData
// 地址：0x11a61e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetTitleData(int, QString, bool) */

void __thiscall
FirstBaseWidget::SetTitleData(FirstBaseWidget *this,int param_1,QString *param_3,int param_4)

{
  int iVar1;
  configListItem *pcVar2;
  QList<configListItem> *this_00;
  undefined4 uVar3;
  QList<configListItem> aQStack_50 [4];
  configListItem acStack_4c [12];
  QString aQStack_40 [32];

  this_00 = (QList<configListItem> *)(this + 0x8c);
  iVar1 = QList<configListItem>::size(this_00);
  if (param_1 < iVar1) {
    pcVar2 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
    configListItem::configListItem(acStack_4c,pcVar2);
    QString::operator=(aQStack_40,param_3);
    pcVar2 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
    configListItem::operator=(pcVar2,acStack_4c);
    uVar3 = *(undefined4 *)(this + 0x6c);
    QList<configListItem>::QList(aQStack_50,(QList *)this_00);
    ListModel::setItemList(uVar3,aQStack_50);
    QList<configListItem>::~QList(aQStack_50);
    if (param_4 != 0) {
      ListModel::DataChanged(*(ListModel **)(this + 0x6c),param_1);
    }
    configListItem::~configListItem(acStack_4c);
  }
  return;
}
