// 功能：ComListView：初始化 模型。
// 名称：initModel
// 地址：0x41ea71d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::initModel(QMap<QString, int>&) */

void __thiscall ComListView::initModel(ComListView *this,QMap *param_1)

{
  int iVar1;
  QStandardItemModel *this_00;
  QStandardItem *this_01;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  QList *pQVar8;
  int local_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 *local_38 [5];

  if (*(int *)(this + 0x2c) == 0) {
    this_00 = operator_new(8);
    QStandardItemModel::QStandardItemModel(this_00,(QObject *)this);
    *(QStandardItemModel **)(this + 0x2c) = this_00;
  }
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    iVar3 = *(int *)(this + 0x14);
    iVar5 = *(int *)(iVar3 + 0x10);
    iVar6 = *(int *)(iVar3 + 0x14);
    iVar4 = *(int *)(iVar3 + 0x18);
    iVar3 = *(int *)(iVar3 + 0x1c);
    QMap<QString,int>::QMap((QMap<QString,int> *)&local_44,param_1);
    local_3c = local_44 + 8;
    if (*(int *)(local_44 + 0xc) == 0) {
      local_40 = local_3c;
    }
    else {
      local_40 = *(int *)(local_44 + 0x14);
    }
    while (iVar1 = local_40, local_40 != local_44 + 8) {
      local_40 = QMapNodeBase::nextNode();
      local_3c = iVar1;
      this_01 = operator_new(8);
      QStandardItem::QStandardItem(this_01);
      QVariant::QVariant((QVariant *)local_38,(QString *)(local_3c + 0xc));
      QStandardItem::setData((QVariant *)this_01,(int)local_38);
      QVariant::~QVariant((QVariant *)local_38);
      pcVar7 = *(code **)(*(int *)this_01 + 0xc);
      QVariant::QVariant((QVariant *)local_38,*(int *)(local_3c + 0x10));
      (*pcVar7)(this_01,(QVariant *)local_38,0x104);
      QVariant::~QVariant((QVariant *)local_38);
      pcVar7 = *(code **)(*(int *)this_01 + 0xc);
      QVariant::QVariant((QVariant *)local_38,0x12);
      (*pcVar7)(this_01,(QVariant *)local_38,0x103);
      QVariant::~QVariant((QVariant *)local_38);
      pcVar7 = *(code **)(*(int *)this_01 + 0xc);
      local_4c = (iVar4 - iVar5) + 1;
      iStack_48 = ((iVar3 + 1) - iVar6) / 3;
      QVariant::QVariant((QVariant *)local_38,(QSize *)&local_4c);
      (*pcVar7)(this_01,(QVariant *)local_38,0xd);
      QVariant::~QVariant((QVariant *)local_38);
      QStandardItem::setEnabled(SUB41(this_01,0));
      pQVar8 = *(QList **)(this + 0x2c);
      local_38[0] = &QListData::shared_null;
      if (QListData::shared_null < 2) {
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = this_01;
      }
      else {
        puVar2 = (undefined4 *)
                 QList<QStandardItem*>::detach_helper_grow
                           ((QList<QStandardItem*> *)local_38,0x7fffffff,1);
        *puVar2 = this_01;
      }
      QStandardItemModel::appendRow(pQVar8);
      QList<QStandardItem*>::~QList((QList<QStandardItem*> *)local_38);
    }
    QMap<QString,int>::~QMap((QMap<QString,int> *)&local_44);
  }
  return;
}
